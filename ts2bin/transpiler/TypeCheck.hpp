#pragma once

#include <string>

class TypeCheck
{
private:
    std::string _inputDir;
public:
    TypeCheck() = delete;
    TypeCheck(std::string inputDir);
    ~TypeCheck() = default;

    std::string execute();
};