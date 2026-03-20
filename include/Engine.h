#ifndef ENGINE_H
#define ENGINE_H

#include <string>

namespace SAMP_NEW {

    class Engine {
    public:
        static inline const std::string GTA_PATH = "assets/gta/";
        static inline const std::string MODELS_PATH   = "assets/models/";
        static inline const std::string TEXTURES_PATH = "assets/textures/";

        Engine() = default;
        ~Engine() = default;

        bool Initialize();
        void Run();
        void StartWindow(); 

    private:
        bool _isInitialized = false;
    };

}

#endif