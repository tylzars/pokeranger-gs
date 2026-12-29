#include "cps.h"
#include "https.h"

u32 IsFirstArgumentThree(int value, int unusedArgument) {
    if (value == SSL_VERSION_MAJOR) {
        return 1;
    }
    return 0;
}
