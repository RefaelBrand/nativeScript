// Refael Brand (c), refael.b@reflectiz.com
// 7/12/2026

#include <iostream>
#include <string>

#include "Compiler.hpp"
#include "Utils.hpp"

const std::string RELATIVE_TS_SCRIPT_LOCATION = "\\..\\ts";

int main () {
    Core::UtilsSingleton* utils = &Core::UtilsSingleton::getInstance();
    std::string cwd = utils->getCwd();
    std::string defaultInputDir = cwd + RELATIVE_TS_SCRIPT_LOCATION;
    auto compiler = ts2bin::Compiler(defaultInputDir);
    compiler.start();
    return 0;
}