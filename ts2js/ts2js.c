#include "ts2js.h"

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

OUTPUT_FILE ts2js(INPUT_FILE input_file) {
    printf("ts2js lib is running with input file: %s\n", input_file);
    //char* message = typeCheckTs(input_file);
    char** message = (char**)malloc(sizeof(char*));
    bool result = typeCheckTs(input_file, message);
    printf("Type Check Message: %s\n", *message);
    return "path to output file";
}

bool typeCheckTs(INPUT_FILE input_file, char** message) {
    printf("typeCheckTs is running with input file: %s\n", input_file);
    bool result = false;
    *message = (char*)malloc(sizeof(char) * 100);
    if (result) {
        strcpy(*message, "this is great");
        return true;
    }
    strcpy(*message, "error message from compiling TS");
    return false;
}