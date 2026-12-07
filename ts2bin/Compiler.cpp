#include "Compiler.hpp"

using namespace ts2bin;

#include <iostream>

#include "TypeCheck.hpp"

Compiler::Compiler(std::string inputDir)
    : _inputDir(inputDir), _isDone(false)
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
    std::string result = TypeCheck(_inputDir).execute();
    std::cout << "TypeCheck Result: " << result << std::endl;
}

/**
 * Return false while the compilation is in process.
 * true if it's not.
 * If the compiler hasn't been started yet, it will return true.
 */
bool ts2bin::Compiler::isDone()
{
    return _isDone;
}

/**
 * Returns the output dir of the executable compiled
 */
std::string ts2bin::Compiler::output()
{
    return std::string();
}
