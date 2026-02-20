/*
 * PROYECTO AITANA O_o
 * Autor: Agustin Adolfo Garcia Rivera (O_o)
 * Fecha: 09/02/2026
 * * ESTATUS: GENESIS - DIA 1
 * FILOSOFIA: Minería Mesh, Recompensa Colectiva y Moneda Infinita.
 * "Aitana no viene a competir, viene a completar".
 */

#ifndef AITANA_CORE_H
#define AITANA_CORE_H

#include <string>
#include "json.hpp" // Vinculamos la librería que acabas de descargar

namespace Aitana {
    // --- Identidad del Proyecto ---
    const std::string PROJECT_NAME = "Aitana";
    const std::string VERSION = "0.0.1-Alpha-Genesis";
    const std::string SYMBOL = "AIT O_o";

    // --- Reglas de Emisión ---
    const bool IS_INFINITE_EMISSION = true;
    const double REWARD_PER_BLOCK = 50.0;
    
    // --- Seguridad y Consenso ---
    const int MIN_NODES_FOR_GENESIS = 5; 
    const int MAX_DATA_SIZE_BYTES = 256; // Filtro de pureza para el SSD
}

#endif