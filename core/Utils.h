#pragma once

#include <string>

namespace Core
{
    class UtilsSingleton
    {
    private:
        // private contractor
        UtilsSingleton() {};
    public:
        UtilsSingleton(const UtilsSingleton&) = delete;
        UtilsSingleton& operator=(const UtilsSingleton&) = delete;
        ~UtilsSingleton() = default;

        static UtilsSingleton& getInstance();

        std::string getCwd();
    };
    
} // namespace Utils
