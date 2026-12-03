#pragma once

namespace Types
{
class Number
{
private:
    double _val;

public:
    Number() = delete;
    Number(double val);
    ~Number() = default;
};
} // namespace Typesclass 