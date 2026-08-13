#include "basic_types.h"

#include <stdio.h>

TS_TYPE get_type(TS_TYPE type) {
    printf("get_type: %d\n", type);
    return type;
}