// Refael Brand (c), refael.b@reflectiz.com
// 7/12/2026

#include <stdio.h>

#include <ts2js.h>

int main () {
    printf("hello from main\n");
    OUTPUT_FILE output_file = ts2js("path to input file");
    printf("hello from main again: %s\n", output_file);
    return 0;
}