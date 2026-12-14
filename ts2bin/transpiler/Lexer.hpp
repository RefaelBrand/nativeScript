#pragma once

#include <string>

class Lexer
{
private:
    /*
    Create a Type factory.
    it will recive a keyword and return an object represeting this type.
    */

    /*
    Hold a TREE of what we recived so far. Statements, Keywords, Names, Values, etc.
    */
    
public:
    Lexer() = default;
    ~Lexer() = default;

    bool processNextToken(std::string word);
};