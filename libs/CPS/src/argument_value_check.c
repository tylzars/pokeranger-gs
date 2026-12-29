#include "argument_value_check.h"
#include "https_record_processing.h"

u32 IsFirstArgumentThree(int value, int unusedArgument) {
    if (value == SSL_VERSION_MAJOR) {
        return 1;
    }
    return 0;
}
