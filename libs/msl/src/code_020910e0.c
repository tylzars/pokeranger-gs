#include "code_020910e0.h"

// Number of u16 elements before the 0 terminator.
int wcslen(const u16 *string) {
    int length = -1;
    u16 character;

    do {
        character = *string++;
        length++;
    } while (character != 0);
    return length;
}

// magnitude with the sign bit of sign.
double copysign(double magnitude, double sign) {
    __HI(magnitude) = (__HI(magnitude) & 0x7fffffff) | (__HI(sign) & 0x80000000);
    return magnitude;
}

// Clears the sign bit of value.
double fabs(double value) {
    __HI(value) &= 0x7fffffff;
    return value;
}
