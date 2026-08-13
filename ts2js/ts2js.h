#define _ts2js

#define INPUT_FILE const char*
#define OUTPUT_FILE const char*

OUTPUT_FILE ts2js(INPUT_FILE);

bool typeCheckTs(INPUT_FILE, char**);