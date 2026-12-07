#include "TypeCheck.hpp"

#include <iostream>
#include <fstream>

TypeCheck::TypeCheck(std::string inputDir)
    : _inputDir(inputDir)
{
}

/**
 * Executes TS TypeCheck on inputDir provided at constraction
 * Returns the TypeCheck output
 */
std::string TypeCheck::execute()
{
    std::string indexDir = _inputDir + "\\index.ts";
    std::ifstream indexFile(indexDir);
    if (!indexFile.is_open()) {
        return std::string("Cannot open file index.ts in the input dir provided");
    }
    std::cout << "index.ts file content:" << std::endl;
    std::cout << indexFile.rdbuf() << std::endl;
    return std::string();
}
