#include "code_02090f90.h"
#include "code_022705fc.h"

int gLibErrorCode;

int func_020906a0(void *context, int character, int operation);
u32 func_02090ba8(int base, int maxChars, ScanReadCharFunc readChar, ScanStringSource *source, int *usedCount,
                  int *negative, int *overflow);

long strtol(const char *string, const char **end, int base) {
    int usedCount;
    int neg;
    int ovf;
    ScanStringSource st;
    u32 value;

    st.mNextChar = string;
    st.mAtEnd = 0;
    value = func_02090ba8(base, 0x7fffffff, func_020906a0, &st, &usedCount, &neg, &ovf);
    if (end != 0) {
        *end = string + usedCount;
    }
    if (ovf != 0 || (neg == 0 && value > 0x7fffffff) || (neg != 0 && value > 0x80000000)) {
        value = neg != 0 ? 0x80000000 : 0x7fffffff;
        gLibErrorCode = 0x22;
        return value;
    }
    if (neg != 0) {
        value = -value;
    }
    return value;
}

long StrtolBase10(const char *string) {
    return strtol(string, 0, 10);
}
