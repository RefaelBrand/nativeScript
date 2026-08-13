// Refael Brand (c), refael.b@reflectiz.com
// 7/15/2026

#include "./types/basic_types.h"

/**
 * Represents a TS var, it's type and ?
 */

typedef struct {
    TS_TYPE type;
} ts_var;

typedef struct {
    char* val;
} ts_val;

bool assign(ts_var var, ts_val val);