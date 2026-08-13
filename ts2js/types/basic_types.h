#define _basic_types

typedef enum { 
    NUMBER,
    STRING,
    BIGINT 
} TS_TYPE;

TS_TYPE get_type(TS_TYPE); // TEST, remove later