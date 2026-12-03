#include "Compiler.hpp"

using namespace ts2bin;

#include <iostream>

Compiler::Compiler(std::string inputDir)
    : _inputDir(inputDir)
{
    std::cout << "hello from ts2bin constractor" << std::endl;
    std::cout << "compiling: " << inputDir << std::endl;
    system(std::string("ls " + inputDir).c_str());
}

/**
 * Starts the compiler on the inputDir given in the ctor
 */
void ts2bin::Compiler::start()
{
}

/**
 * Return false while the compilation is still in process.
 * true if it's done
 */
bool ts2bin::Compiler::status()
{
    return false;
}

/**
 * Returns the output dir of the executable compiled
 */
std::string ts2bin::Compiler::output()
{
    return std::string();
}
