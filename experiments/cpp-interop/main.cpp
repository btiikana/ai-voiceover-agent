#include <pybind11/embed.h>
#include <iostream>

namespace py = pybind11;

int wmain(int argc, wchar_t* argv[]) {
    if (argc != 2) {
        std::cerr << "Python executable path required.\n";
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
            std::cout << "Hello from C++!" << std::endl;

            py::print("Hello from Python!");

            py::module_ sys = py::module_::import("sys");

            py::print("Python version:", sys.attr("version"));
            py::print("Python environment:", sys.attr("prefix"));

            int result = py::eval("10 + 20").cast<int>();

            std::cout << "Python calculation: "
                      << result << std::endl;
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