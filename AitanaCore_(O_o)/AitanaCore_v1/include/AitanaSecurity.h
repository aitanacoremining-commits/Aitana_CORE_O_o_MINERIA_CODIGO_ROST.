/*
 * Aitana O_o - Seguridad Blindada y Ofuscación Avanzada
 * Autor: Agustin Adolfo Garcia Rivera (O_o)
 */

#ifndef AITANA_SECURITY_H
#define AITANA_SECURITY_H

#include <string>
#include <vector>
#include <openssl/evp.h>
#include <openssl/sha.h>

namespace Aitana {

    // Clase para ofuscación de constantes en tiempo de ejecución
    class Obfuscator {
    public:
        // Cifra/Descifra strings usando una operación XOR dinámica
        static std::string decrypt(const std::string& encrypted);
    };

    class SecurityHBV {
    public:
        SecurityHBV(const std::string& masterKey);
        ~SecurityHBV();

        // Cifrado AES-256-GCM (Grado Industrial)
        std::string encrypt(const std::string& plainText);
        std::string decrypt(const std::string& cipherText);

        // Hashing Robusto (SHA-512)
        static std::string hashSHA512(const std::string& input);

        // --- SEGURIDAD POST-CUÁNTICA (PQC) ---
        std::string generateQuantumResistantKey();
        
        // --- BILLETERA DE ULTRA-SEGURIDAD (4X Dificultad) ---
        std::string generateUltraSecureWalletKey();

        // Verificación de integridad del sistema (Anti-Tamper)
        bool verifySystemIntegrity();

        bool performHandshake(const std::string& nodeId);

    private:
        std::string key;
        unsigned char aes_key[32];
        unsigned char aes_iv[12];

        void deriveKey();
    };

} // namespace Aitana

#endif // AITANA_SECURITY_H
