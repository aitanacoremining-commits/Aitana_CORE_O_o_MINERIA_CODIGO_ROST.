#ifndef AITANA_BLOCK_H
#define AITANA_BLOCK_H

#include <string>
#include <cstdint>

namespace Aitana {

    struct Block {
        uint32_t index;
        uint64_t timestamp;
        std::string prevHash;
        std::string hash;
        std::string data;
        uint32_t nonce;

        std::string calculateHash() const;
    };

    class BlockStorage {
    public:
        BlockStorage(const std::string& path);
        bool saveBlock(const Block& b);
        uint32_t getCount() const { return count; }
    private:
        std::string storagePath;
        uint32_t count;
    };

}

#endif
