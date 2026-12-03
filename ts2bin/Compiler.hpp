#pragma once

#include <string>

namespace ts2bin
{
    class Compiler
    {
    private:
        std::string _inputDir;
        std::string _cwd;

    public:
        Compiler() = delete;
        Compiler(std::string inputDir);
        ~Compiler() = default;

        void start();
        bool status();
        std::string output();
    };
} // namespace ts2bin