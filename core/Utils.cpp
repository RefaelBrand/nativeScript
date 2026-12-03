#include "Utils.hpp"

#include <string>

using namespace Core;

UtilsSingleton &UtilsSingleton::getInstance()
{
    static UtilsSingleton utils;
    return utils;
}

std::string Core::UtilsSingleton::getCwd()
{
    const size_t size = 1024;
    char buffer[size];
    getcwd(buffer, size);
    return std::string(buffer);
}
