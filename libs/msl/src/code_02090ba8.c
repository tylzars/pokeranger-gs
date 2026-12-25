#include "types.h"

extern u8 data_020a19ec[];
extern u16 data_020a1a6c[];

// non-matching: size, frame: 72 bytes larger (0x430 vs 0x3e8); 126 words differ (first +0x0)
s32 func_02090ba8(s32 a0, s32 a1, s32 (*a2)(), s32 a3, s32 *a4, s32 *a5, s32 *a6) {
    s32 v1;
    s32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    u32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;

    v1 = a0;
    a6 = a6;
    a5 = a5;
    v2 = a1;
    *a6 = 0;
    v3 = 0;
    *a5 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    a4 = a4;
    v7 = 1;
    if (v1 >= 0 && v1 != 1 && v1 <= 0x24 && v2 >= 1) {
        v5 = 0 + 1;
        v8 = a2(a3, 0, 0, 0);
    } else {
        v7 = 0x40;
    }
    if (v1 != 0) {
        v3 = 0xffffffff / (u32) v1;
    }
    while (v5 <= v2 && v8 != -1 && (v7 & 0x60) == 0) {
        switch (v7) {
            case 1:
                v9 = v8 < 0 || v8 >= 0x80 ? 0 : data_020a1a6c[v8] & 0x100;
                if (v9 != 0) {
                    v8 = a2(a3, 0, 0);
                    v4++;
                } else {
                    if (v8 == 0x2b) {
                        v5++;
                        v8 = a2(a3, 0, 0);
                    } else if (v8 == 0x2d) {
                        v5++;
                        v8 = a2(a3, 0, 0);
                        *a5 = 1;
                    }
                    v7 = 2;
                }
                break;
            case 2:
                if ((v1 == 0 || v1 == 0x10) && v8 == 0x30) {
                    v7 = 4;
                    v5++;
                    v8 = a2(a3, 0, 0);
                } else {
                    v7 = 8;
                }
                break;
            case 4:
                if (v8 == 0x58 || v8 == 0x78) {
                    v1 = 0x10;
                    v7 = 8;
                    v5++;
                    v8 = a2(a3, 0, 0);
                } else {
                    if (v1 == 0) {
                        v1 = 8;
                    }
                    v7 = 0x10;
                }
                break;
            case 8:
            case 0x10:
                v10 = v3;
                if (v1 == 0) {
                    v1 = 0xa;
                }
                if (v10 == 0) {
                    v3 = 0xffffffff / (u32) v1;
                }
                v11 = v8 < 0 || v8 >= 0x80 ? 0 : data_020a1a6c[v8] & 8;
                if (v11 != 0) {
                    v12 = v8 - 0x30;
                    if (v12 >= v1) {
                        v7 = v7 != 0x10 ? 0x40 : 0x20;
                        v8 = v12 + 0x30;
                    } else {
                        v7 = 0x10;
                        if (v6 > v3) {
                            *a6 = 1;
                        }
                        v13 = v6 * v1;
                        v14 = v13;
                        if ((u32) v12 > (u32) (-1 - v13)) {
                            *a6 = 1;
                        }
                        v6 = v14 + v12;
                        v5++;
                        v8 = a2(a3, 0, 0);
                    }
                } else {
                    v15 = v8 < 0 || v8 >= 0x80 ? 0 : data_020a1a6c[v8] & 1;
                    if (v15 != 0) {
                        v16 = v8 < 0 || v8 >= 0x80 ? v8 : data_020a19ec[v8];
                        if (v16 - 0x37 >= v1) {
                            v7 = v7 != 0x10 ? 0x40 : 0x20;
                        } else {
                            if (v8 >= 0 && v8 < 0x80) {
                                v8 = data_020a19ec[v8];
                            }
                            v12 = v8 - 0x37;
                            v7 = 0x10;
                            if (v6 > v3) {
                                *a6 = 1;
                            }
                            v13 = v6 * v1;
                            v14 = v13;
                            if ((u32) v12 > (u32) (-1 - v13)) {
                                *a6 = 1;
                            }
                            v6 = v14 + v12;
                            v5++;
                            v8 = a2(a3, 0, 0);
                        }
                    } else {
                        v7 = v7 != 0x10 ? 0x40 : 0x20;
                    }
                }
                break;
        }
    }
    if ((v7 & 0x34) == 0) {
        v6 = 0;
        *a4 = v6;
    } else {
        *a4 = v5 - 1 + v4;
    }
    a2(a3, v8, 1);
    return v6;
}
