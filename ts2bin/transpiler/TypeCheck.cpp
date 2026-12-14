#include "TypeCheck.hpp"

#include <iostream>
#include <fstream>

void TypeCheck::convertToTokens(std::string inputDir)
{
    std::ifstream file(inputDir);
    if (!file.is_open()) {
        std::cout << "Error oppening input file " << inputDir;
        return;
    }
    std::string word;
    while (file >> word) {
        processNextWord(word);
    }
}

void TypeCheck::processNextWord(std::string word)
{
    _lexer.processNextToken(word);
}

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
    // std::ifstream indexFile(indexDir);
    // if (!indexFile.is_open()) {
    //     return std::string("Cannot open file index.ts in the input dir provided");
    // }
    std::cout << "Reading index.ts file content:" << std::endl;
    convertToTokens(indexDir);
    // std::cout << indexFile.rdbuf() << std::endl;
    return std::string();
}
