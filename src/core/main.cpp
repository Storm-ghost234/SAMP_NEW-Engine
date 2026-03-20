#include "../../include/Engine.h"
#include <iostream>

using namespace SAMP_NEW; 

int main(int argc, char* argv[]) {
    Engine engine;

    if (!engine.Initialize()) {
        std::cerr << "Critical: Engine initialization failed." << std::endl;
        return EXIT_FAILURE;
    }

    engine.Run();

    return EXIT_SUCCESS;
}