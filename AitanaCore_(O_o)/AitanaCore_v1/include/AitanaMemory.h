#ifndef AITANA_MEMORY_H
#define AITANA_MEMORY_H

#include <vector>
#include <mutex>
#include <cstddef>

namespace Aitana {

    // Asignador de piscina para objetos pequeños y frecuentes (ej. transacciones)
    template<typename T, size_t BlockSize = 1024>
    class PoolAllocator {
    public:
        PoolAllocator() {
            expand();
        }

        ~PoolAllocator() {
            for (void* p : blocks) free(p);
        }

        T* allocate() {
            std::lock_guard<std::mutex> lock(mtx);
            if (freeList.empty()) expand();
            T* ptr = freeList.back();
            freeList.pop_back();
            return ptr;
        }

        void deallocate(T* ptr) {
            std::lock_guard<std::mutex> lock(mtx);
            freeList.push_back(ptr);
        }

    private:
        void expand() {
            void* block = malloc(sizeof(T) * BlockSize);
            blocks.push_back(block);
            for (size_t i = 0; i < BlockSize; ++i) {
                freeList.push_back(static_cast<T*>(block) + i);
            }
        }

        std::vector<void*> blocks;
        std::vector<T*> freeList;
        std::mutex mtx;
    };

    class MemoryManager {
    public:
        static MemoryManager& getInstance();
        void* allocate(size_t size);
        void deallocate(void* ptr);
        size_t getUsage() const { return currentUsage; }

    private:
        MemoryManager() : currentUsage(0) {}
        size_t currentUsage;
        std::mutex mtx;
    };

} // namespace Aitana

#endif
