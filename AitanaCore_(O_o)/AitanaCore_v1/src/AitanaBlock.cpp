#include "AitanaBlock.h"
#include "AitanaSecurity.h"
#include <sstream>
#include <fstream>
#include <iomanip>

namespace Aitana {

    std::string Block::calculateHash() const {
        std::stringstream ss;
        ss << index << timestamp << prevHash << data << nonce;
        return SecurityHBV::hashSHA512(ss.str());
    }

    BlockStorage::BlockStorage(const std::string& path) : storagePath(path), count(0) {
        // En un sistema real, aquí escanearíamos el directorio
    }

    bool BlockStorage::saveBlock(const Block& b) {
        std::string fileName = storagePath + "/block_" + std::to_string(b.index) + ".aitana";
        std::ofstream out(fileName, std::ios::binary);
        if (!out) return false;
        
        out.write(reinterpret_cast<const char*>(&b.index), sizeof(b.index));
        out.write(reinterpret_cast<const char*>(&b.timestamp), sizeof(b.timestamp));
        // ... simplificado para el ejemplo
        out.close();
        count++;
        return true;
    }

}
