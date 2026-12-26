#include "code_02090b3c.h"

char *strstr(const char *haystack, const char *needle) {
    const u8 *cursor;
    u32 needleFirst;
    u32 haystackChar;
    u32 scanChar;
    const u8 *haystackScan;
    const u8 *needleScan;
    u32 needleChar;

    if (needle == 0 || (needleFirst = *(const u8 *) needle) == 0) {
        return (char *) haystack;
    }
    cursor = (const u8 *) haystack + 1;
    haystackChar = *(const u8 *) haystack;
    for (; haystackChar != 0; haystackChar = *cursor++) {
        if (haystackChar == needleFirst) {
            haystackScan = cursor;
            needleScan = (const u8 *) needle + 1;
            do {
                needleChar = *needleScan++;
                scanChar = *haystackScan++;
            } while (scanChar == needleChar && scanChar != 0);
            if (needleChar == 0) {
                return (char *) (cursor - 1);
            }
        }
    }
    return 0;
}
