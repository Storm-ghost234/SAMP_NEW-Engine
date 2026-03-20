#include "../../include/Engine.h"
#include <iostream>
#include <filesystem>
#include <thread>
#include <chrono>

namespace SAMP_NEW {

    
    bool Engine::Initialize() { 
        std::cout << "[Система]: Ініціалізація..." << std::endl;
        _isInitialized = true;
        return true;
    

    if (!std::filesystem::exists(GTA_PATH)) {
        std::cerr << "[Помилка]: GTA не знайдено за шляхом: " << GTA_PATH << std::endl;
        return false;
    }
    _isInitialized = true;
    return true;

    }
    
    void Engine::Run() {
        if (!_isInitialized) return;

        std::cout << "[Система]: Двигун працює!" << std::endl;

        StartWindow();
    
        
        while (_isInitialized) {
            // Статус
            std::cout << "\r[SAMP 2.0]: Працює... Частота оновлення: 60Hz" << std::flush;

            // Частота в мілісекундах 
            std::this_thread::sleep_for(std::chrono::milliseconds(16));
        }
    }
}