#include "types.h"
#include "code_0207233c.h"

extern s16 data_020a0b44[];

s32 func_02072b8c(s32 a0) {
    if (a0 >= 0) {
        if (a0 > 0x1000) {
            return (s16) (0x1922 - data_020a0b44[func_0207234c(a0) >> 5]);
        }
        if (a0 >= 0x1000) {
            return 0xc91;
        }
        return data_020a0b44[a0 >> 5];
    }
    if (a0 < -0x1000) {
        return (s16) (data_020a0b44[func_0207234c(-a0) >> 5] + 0xffffe6de);
    }
    if (a0 <= -0x1000) {
        return -0xc91;
    }
    return (s16) -data_020a0b44[-a0 >> 5];
}

s32 func_02072c5c(s32 a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    if (a0 > 0) {
        if (a1 > 0) {
            if (a1 > a0) {
                v3 = a0;
                v2 = 0;
                v4 = 1;
            } else if (a1 < a0) {
                v3 = a1;
                a1 = a0;
                v2 = 0x1922;
                v4 = 0;
            } else {
                return 0xc91;
            }
        } else if (a1 < 0) {
            a1 = -a1;
            if (a1 < a0) {
                v3 = a1;
                a1 = a0;
                v2 = 0x1922;
                v4 = 1;
            } else if (a1 > a0) {
                v3 = a0;
                v2 = 0x3244;
                v4 = 0;
            } else {
                return 0x25b3;
            }
        } else {
            return 0x1922;
        }
    } else if (a0 < 0) {
        v1 = -a0;
        if (a1 < 0) {
            a1 = -a1;
            if (a1 > v1) {
                v3 = v1;
                v2 = 0xffffcdbc;
                v4 = 1;
            } else if (a1 < v1) {
                v3 = a1;
                a1 = v1;
                v2 = 0xffffe6de;
                v4 = 0;
            } else {
                return 0xffffda4d;
            }
        } else if (a1 > 0) {
            if (a1 < v1) {
                v3 = a1;
                a1 = v1;
                v2 = 0xffffe6de;
                v4 = 1;
            } else if (a1 > v1) {
                v2 = 0;
                v3 = v1;
                v4 = 0;
            } else {
                return -0xc91;
            }
        } else {
            return 0xffffe6de;
        }
    } else {
        return a1 >= 0 ? 0 : 0x3244;
    }
    if (a1 == 0) {
        return 0;
    }
    v5 = v3;
    if (v4 != 0) {
        return (s16) (v2 + data_020a0b44[func_0207233c(v5, a1) >> 5]);
    }
    return (s16) (v2 - data_020a0b44[func_0207233c(v5, a1) >> 5]);
}
