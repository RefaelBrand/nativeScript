#pragma once

#include <string>

#include "Lexer.hpp"

class TypeCheck
{
private:
    std::string _inputDir;
    Lexer _lexer;

    void convertToTokens(std::string inputDir);
    void processNextWord(std::string word);
public:
    TypeCheck() = delete;
    TypeCheck(std::string inputDir);
    ~TypeCheck() = default;

    std::string execute();
};