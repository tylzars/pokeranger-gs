#include "types.h"
#include "code_02090f90.h"
#include "code_0208e438.h"

extern const u8 data_020a19ec[];
const u16 data_020a1a6c[128] = {
    4,     4,     4,     4,     4,     4,     4,     4,     4,     0x106, 0x104, 0x104, 0x104, 0x104, 4,     4,
    4,     4,     4,     4,     4,     4,     4,     4,     4,     4,     4,     4,     4,     4,     4,     4,
    0x142, 0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,
    0x458, 0x458, 0x458, 0x458, 0x458, 0x458, 0x458, 0x458, 0x458, 0x458, 0xd0,  0xd0,  0xd0,  0xd0,  0xd0,  0xd0,
    0xd0,  0x651, 0x651, 0x651, 0x651, 0x651, 0x651, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251,
    0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0x251, 0xd0,  0xd0,  0xd0,  0xd0,  0xd0,
    0xd0,  0x471, 0x471, 0x471, 0x471, 0x471, 0x471, 0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,
    0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0x71,  0xd0,  0xd0,  0xd0,  0xd0,  4};

const u8 data_020a19ec[128] = {
    0,    1,    2,    3,    4,    5,    6,    7,    8,    9,    0xa,  0xb,  0xc,  0xd,  0xe,  0xf,  0x10, 0x11, 0x12,
    0x13, 0x14, 0x15, 0x16, 0x17, 0x18, 0x19, 0x1a, 0x1b, 0x1c, 0x1d, 0x1e, 0x1f, 0x20, 0x21, 0x22, 0x23, 0x24, 0x25,
    0x26, 0x27, 0x28, 0x29, 0x2a, 0x2b, 0x2c, 0x2d, 0x2e, 0x2f, 0x30, 0x31, 0x32, 0x33, 0x34, 0x35, 0x36, 0x37, 0x38,
    0x39, 0x3a, 0x3b, 0x3c, 0x3d, 0x3e, 0x3f, 0x40, 0x41, 0x42, 0x43, 0x44, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4a, 0x4b,
    0x4c, 0x4d, 0x4e, 0x4f, 0x50, 0x51, 0x52, 0x53, 0x54, 0x55, 0x56, 0x57, 0x58, 0x59, 0x5a, 0x5b, 0x5c, 0x5d, 0x5e,
    0x5f, 0x60, 0x41, 0x42, 0x43, 0x44, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4a, 0x4b, 0x4c, 0x4d, 0x4e, 0x4f, 0x50, 0x51,
    0x52, 0x53, 0x54, 0x55, 0x56, 0x57, 0x58, 0x59, 0x5a, 0x7b, 0x7c, 0x7d, 0x7e, 0x7f};

u32 func_02090ba8(int base, int maxChars, ScanReadCharFunc readChar, ScanStringSource *source, int *usedCount,
                  int *negative, int *overflow) {
    int v1;
    int v2;
    int v3;
    int c;
    u32 v4;
    u32 v5;

    v3 = 0;
    *negative = *overflow = 0;
    v2 = v3;
    v4 = v3;
    v1 = 1;
    v5 = v3;
    if (base < 0 || base == 1 || base > 36 || maxChars < 1) {
        v1 = 0x40;
    } else {
        v2++;
        c = readChar(source, 0, 0);
    }
    if (base != 0) {
        v5 = 0xffffffffU / base;
    }
    while (v2 <= maxChars && c != -1 && !(v1 & 0x60)) {
        switch (v1) {
            case 1:
                if (((c < 0 || c >= 128) ? 0 : (data_020a1a6c[c] & 0x100))) {
                    c = readChar(source, 0, 0);
                    v3++;
                } else {
                    if (c == '+') {
                        v2++;
                        c = readChar(source, 0, 0);
                    } else if (c == '-') {
                        v2++;
                        c = readChar(source, 0, 0);
                        *negative = 1;
                    }
                    v1 = 2;
                }
                break;
            case 2:
                if ((base == 0 || base == 16) && c == '0') {
                    v1 = 4;
                    v2++;
                    c = readChar(source, 0, 0);
                } else {
                    v1 = 8;
                }
                break;
            case 4:
                if (c == 'X' || c == 'x') {
                    base = 16;
                    v1 = 8;
                    v2++;
                    c = readChar(source, 0, 0);
                } else {
                    if (base == 0) {
                        base = 8;
                    }
                    v1 = 0x10;
                }
                break;
            case 8:
            case 0x10:
                if (base == 0) {
                    base = 10;
                }
                if (v5 == 0) {
                    v5 = 0xffffffffU / base;
                }
                if (((c < 0 || c >= 128) ? 0 : (data_020a1a6c[c] & 8))) {
                    c -= '0';
                    if (c >= base) {
                        if (v1 == 0x10) {
                            v1 = 0x20;
                        } else {
                            v1 = 0x40;
                        }
                        c += '0';
                        break;
                    }
                } else {
                    if (!(((c < 0 || c >= 128) ? 0 : (data_020a1a6c[c] & 1)) &&
                          ((c < 0 || c >= 128) ? c : data_020a19ec[c]) - 0x37 < base)) {
                        if (v1 == 0x10) {
                            v1 = 0x20;
                        } else {
                            v1 = 0x40;
                        }
                        break;
                    }
                    c = (c < 0 || c >= 128) ? c : data_020a19ec[c];
                    c -= 0x37;
                }
                if (v4 > v5) {
                    *overflow = 1;
                }
                v4 *= base;
                if (c > 0xffffffffU - v4) {
                    *overflow = 1;
                }
                v4 += c;
                v1 = 0x10;
                v2++;
                c = readChar(source, 0, 0);
                break;
        }
    }
    if (!(v1 & 0x34)) {
        *usedCount = v4 = 0;
    } else {
        *usedCount = v2 - 1 + v3;
    }
    readChar(source, c, 1);
    return v4;
}
