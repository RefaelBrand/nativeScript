target_sources(ts2bin
    PRIVATE
        TypeCheck.cpp
        Lexer.cpp

    PUBLIC
    FILE_SET HEADERS
    FILES
      TypeCheck.hpp
      Lexer.hpp
)