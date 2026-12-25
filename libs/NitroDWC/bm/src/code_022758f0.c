#include "types.h"
#include "code_022758f0.h"

struct Unkov004_022ef460 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

extern struct Unkov004_022ef460 data_ov004_022ef460;

s32 func_ov004_022758f0(s32 *a0, s32 *a1) {
    s32 v1;

    if (a0) {
        *a0 = data_ov004_022ef460.mUnk_04;
    }
    if (a1) {
        v1 = data_ov004_022ef460.mUnk_00;
        switch (v1) {
            case 2:
            case 3:
            case 4:
            case 5:
            case 8:
                *a1 = 6;
                break;
            case 6:
                *a1 = 3;
                break;
            case 7:
                *a1 = 4;
                break;
            case 0xa:
            case 0xb:
            case 0xc:
            case 0xd:
                *a1 = 1;
                break;
            case 1:
            case 9:
                *a1 = 7;
                break;
            case 0xe:
                *a1 = 5;
                break;
            case 0xf:
            case 0x11:
            case 0x13:
                *a1 = 6;
                break;
            case 0x10:
            case 0x12:
            case 0x14:
            case 0x15:
                *a1 = 2;
                break;
            case 0:
            default:
                *a1 = 0;
                break;
        }
    }
    return data_ov004_022ef460.mUnk_00;
}
