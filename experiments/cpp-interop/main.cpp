#include <pybind11/embed.h>
#include <stdexcept>
#include <iostream>
#include <string>

namespace py = pybind11;

int wmain(int argc, wchar_t* argv[]) {
    if (argc < 2 || argc > 4) {
        std::cerr << "Usage: cpp_interop.exe "
                  << "<python_executable> [output_file] [seed]\n";
        return 1;
    }

    PyConfig config;
    PyConfig_InitPythonConfig(&config);
    config.parse_argv = 0;

    PyStatus status = PyConfig_SetString(
        &config,
        &config.executable,
        argv[1]
    );

    if (PyStatus_Exception(status)) {
        PyConfig_Clear(&config);
        std::cerr << "Python configuration failed.\n";
        return 1;
    }

    try {
        py::scoped_interpreter interpreter(&config);

        try {
            py::module_ sys = py::module_::import("sys");

            sys.attr("path").attr("insert")(0, ".");

            py::module_ module =
                py::module_::import("test_voiceover");

            py::object generator =
                module.attr("VoiceoverGenerator")();

            std::string text =
                "Hello! This is my first AI-generated voiceover.";

            std::string voice = "af_heart";

            double speed = 1.0;

            // -->>> Configure output filename
            std::wstring outputFile = L"test_voiceover_cpp.wav";

            if (argc >= 3) {
                outputFile = argv[2];
            }

            // -->>> Configure optional random seed
            if (argc == 4) {
                std::wstring seedArgument = argv[3];
                size_t position = 0;

                int seed = std::stoi(seedArgument, &position);

                if (position != seedArgument.size() || seed < 0) {
                    throw std::invalid_argument("Invalid random seed.");
                }

                py::module_::import("torch").attr("manual_seed")(seed);
            }

            py::object audio = generator.attr("generate")(
                text, voice, speed
            );

            // -->>> Save using configurable filename
            generator.attr("save")(
                audio, py::cast(outputFile)
            );

            std::cout << "C++ voiceover test completed!\n";
        }
        catch (const std::exception& e) {
            std::cerr << e.what() << std::endl;
            return 1;
        }
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
        return 1;
    }

    return 0;
}