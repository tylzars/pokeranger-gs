#include "ov004/code_0229bd28.h"
#include "code_02076f0c.h"
#include "code_02274288.h"
#include "ov004/code_0226c000.h"
#include "ov004/code_02275b70.h"
#include "ov004/code_02276410.h"
#include "ov004/code_0229b970.h"
#include "ov004/code_0229c9f4.h"
#include "ov004/code_0229d6c8.h"
#include "wifi_settings_nvram_backup.h"
#include "ov004/code_02298698.h"

u8 data_ov004_022f2a28[0x34];

char data_ov004_022f29fc[0x24];

u8 data_ov004_022f29e0[0x1c];

u8 data_ov004_022f29a8[0xc];

struct Unkov004_022f2a20 data_ov004_022f2a20;

const s8 data_ov004_022affcc[68] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789.-";
u8 data_ov004_022b2f18[24] = "Nitro WiFi SDK/%d.%d";
u8 data_ov004_022b2f34[16] = "HTTPSTATUSCODE";
u8 data_ov004_022b2f44[12] = "returncd";

s32 func_ov004_0229bd28(char *a0, s32 a1) {
    s32 v4;
    s32 v1;

    v1 = 0;
    s32 v2 = 0;
    while (a1--) {
        v4 = *a0;
        if (v4 != 0x20 && v4 >= 0x30 && v4 <= 0x39) {
            v1++;
            v2 = v4 + v2 * 0xa - 0x30;
            if (v1 > 9) {
                return -1;
            }
        }
        a0++;
    }
    if (v1 == 0) {
        v2 = -1;
    }
    return v2;
}

s32 func_ov004_0229bd98(s8 *a0, s32 a1, char *a2, s32 a3) {
    s32 v2;
    s32 v4;
    s8 *v5;
    s32 v3;

    if (a1 < a3) {
        return -1;
    }
    s32 v1 __attribute__((aligned(4))) = a1 - a3 + 1;
    v2 = 0;
    if (v1 > 0) {
        v3 = *a2;
        do {
            if (v3 == a0[v2]) {
                v4 = 1;
                v5 = &a0[v2];
                if (a3 > 1) {
                    do {
                        if (v5[v4] != a2[v4]) {
                            break;
                        }
                    } while (++v4 < a3);
                }
                if (v4 == a3) {
                    return 0;
                }
            }
        } while (++v2 < v1);
    }
    return -1;
}

s32 func_ov004_0229be1c(void) {
    s32 v1;
    s32 v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = (s32) data_ov004_022f299c[v1];
        if (v2 != 0) {
            v2 = data_ov004_022f2994(v2);
            data_ov004_022f299c[v1] = 0;
        }
    }
    return v2;
}

s32 func_ov004_0229be60(s32 a0, s8 *a1) {
    s32 v1;
    u8 *v2;

    if (*a1 != 0) {
        if (func_ov004_0229d768(a1) > 0xa) {
            data_ov004_022f2990 = 7;
            return 0;
        }
        v1 = func_ov004_0229d768(a1);
        if (v1 > 0xa) {
            data_ov004_022f2990 = 7;
            return 0;
        }
        v2 = (u8 *) data_ov004_022f2980(func_ov004_0229c04c(v1) + 1, 4);
        data_ov004_022f299c[a0] = v2;
        if (!v2) {
            data_ov004_022f2990 = 1;
            return 0;
        }
        data_ov004_022f299c[a0][func_ov004_0229c068((struct Unkov004_022f29a8 *) v2, a1, v1)] = 0;
    }
    return 1;
}

s32 func_ov004_0229bf30(s8 *a0, s8 *a1, s8 *a2) {
    func_ov004_0229d62c();
    func_ov004_0229be1c();
    if (func_ov004_0229be60(0, a0) != 0 && func_ov004_0229be60(1, a1) != 0 && func_ov004_0229be60(2, a2) != 0) {
        func_ov004_0229d640();
        return 1;
    }
    func_ov004_0229be1c();
    func_ov004_0229d640();
    return 0;
}

s32 func_ov004_0229bfa0(u8 *a0, s8 *a1, s32 a2) {
    s32 v2;
    s32 v1;

    v1 = 0;
    for (v2 = 0; v2 < a2; v2++) {
        if (*a1 != 0) {
            v1++;
            *a0++ = *a1++;
        } else {
            *a0++ = 0;
        }
    }
    return v1;
}

s32 func_ov004_0229bfe8(u32 a0) {
    if (a0 >= 0x41 && a0 <= 0x5a) {
        return a0 - 0x41;
    }
    if (a0 >= 0x61 && a0 <= 0x7a) {
        return a0 - 0x47;
    }
    if (a0 >= 0x30 && a0 <= 0x39) {
        return a0 + 4;
    }
    if (a0 == 0x2e) {
        return 0x3e;
    }
    return a0 == 0x2d ? 0x3f : -1;
}

s32 func_ov004_0229c040(s32 a0) {
    s32 v1;

    v1 = a0 >> 2;
    return v1 + (v1 << 1);
}

s32 func_ov004_0229c04c(s32 a0) {
    s32 v1;

    v1 = a0 + 2;
    return v1 / 3 << 2;
}

// non-matching: regs, order
s32 func_ov004_0229c068(struct Unkov004_022f29a8 *a0, void *a1, s32 a2) {
    s32 v1;
    s8 *v2;
    s32 v4;
    s32 v5;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    u8 b0[3];

    v2 = (s8 *) a1;
    v4 = 0;
    v1 = a2;
    if (v1 > 3) {
        a2 = 3;
    }
    for (v5 = func_ov004_0229bfa0(b0, v2, a2); v5 > 0; v5 = func_ov004_0229bfa0(b0, v2, v1 > 3 ? 3 : v1)) {
        if (v1 < 3) {
            b0[2] = 0;
        }
        if (v1 < 2) {
            b0[1] = 0;
        }
        v7 = b0[2];
        v8 = b0[0];
        v9 = b0[1];
        v10 = data_ov004_022affcc[((v9 >> 4) | (v8 << 4)) & 0x3f];
        a0->mUnk_00 = data_ov004_022affcc[(v8 >> 2) & 0xff];
        v11 = ((v7 >> 6) | (v9 << 2)) & 0x3f;
        a0->mUnk_01 = v10;
        v12 = v7 & 0x3f;
        v2 += v5;
        if (v5 > 1) {
            v10 = data_ov004_022affcc[v11];
        } else {
            v10 = 0x2a;
        }
        if (v5 > 2) {
            v12 = data_ov004_022affcc[v12];
        } else {
            v12 = 0x2a;
        }
        a0->mUnk_02 = v10;
        v4 += 4;
        a0->mUnk_03 = v12;
        a0++;
        v1 -= v5;
        if (v1 == 0) {
            break;
        }
    }
    a0->mUnk_00 = 0;
    return v4;
}

s32 func_ov004_0229c160(u8 *a0, s8 *a1, s32 a2) {
    s32 v6;
    s32 v5;
    s32 v3;
    s32 i;
    u8 b3[4];
    s8 b0[3];

    v3 = 0;
    v5 = func_ov004_0229bfa0(b3, a1, 4);
    v6 = 0;
    while (v5 > 0 && v6 >= 0) {
        b0[0] = 0;
        b0[1] = 0;
        b0[2] = 0;
        v6 = func_ov004_0229bfe8(b3[0]);
        if (v6 >= 0) {
            b0[0] = v6 << 2;
            v6 = func_ov004_0229bfe8(b3[1]);
            if (v6 >= 0) {
                b0[0] |= v6 >> 4;
                b0[1] = v6 << 4;
                v6 = func_ov004_0229bfe8(b3[2]);
                if (v6 >= 0) {
                    b0[1] |= v6 >> 2;
                    b0[2] = v6 << 6;
                    v6 = func_ov004_0229bfe8(b3[3]);
                    if (v6 >= 0) {
                        b0[2] |= v6;
                    }
                }
            }
        }
        for (i = 0; i < v5 - 1; i++) {
            *a0++ = b0[i];
        }
        a1 += v5;
        v3 += v5 - 1;
        a2 -= 4;
        if (a2 <= 0) {
            break;
        }
        v5 = func_ov004_0229bfa0(b3, a1, 4);
    }
    return v3;
}

u8 *func_ov004_0229c288(void *a0) {
    s32 v1;
    u8 *v2;

    v1 = func_ov004_0229d768((s8 *) a0);
    v2 = (u8 *) data_ov004_022f2974.mUnk_0c(v1 + 1, 4);
    if (v2) {
        func_ov004_0229d794(v2, (u8 *) a0, v1);
        v2[v1] = 0;
    }
    return v2;
}

struct Unkov004_0229c2d4Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 (*mUnk_20)(...);
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
};

extern u8 data_ov004_022f29b4[];
extern u8 data_ov004_022f29c8[];

s32 func_ov004_0229c2d4(s32 a0, s32 (*a1)(), s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    (*(struct Unkov004_0229c2d4Z *) &data_ov004_022f2974).mUnk_0c = a0;
    (*(struct Unkov004_0229c2d4Z *) &data_ov004_022f2974).mUnk_20 = (int (*)(...))(a1);
    (*(struct Unkov004_0229c2d4Z *) &data_ov004_022f2974).mUnk_18 = a6;
    (*(struct Unkov004_0229c2d4Z *) &data_ov004_022f2974).mUnk_1c = 0;
    (*(struct Unkov004_0229c2d4Z *) &data_ov004_022f2974).mUnk_28 = 0;
    (*(struct Unkov004_0229c2d4Z *) &data_ov004_022f2974).mUnk_2c = 0;
    (*(struct Unkov004_0229c2d4Z *) &data_ov004_022f2974).mUnk_30 = 0;
    (*(struct Unkov004_0229c2d4Z *) &data_ov004_022f2974).mUnk_04 = 0;
    (*(struct Unkov004_0229c2d4Z *) &data_ov004_022f2974).mUnk_24 = -1;
    (*(struct Unkov004_0229c2d4Z *) &data_ov004_022f2974).mUnk_08 = 0;
    (*(struct Unkov004_0229c2d4Z *) &data_ov004_022f2974).mUnk_10 = 0;
    func_ov004_0229d708((struct Unkov004_022f29a8 *) data_ov004_022f29b4);
    func_ov004_0229c674(((u8 *) data_ov004_022f29fc));
    v1 = (s32) func_ov004_0229c288((void *) a2);
    (*(struct Unkov004_0229c2d4Z *) &data_ov004_022f2974).mUnk_10 = v1;
    if (v1 != 0) {
        v2 = (s32) func_ov004_0229c288((void *) a3);
        (*(struct Unkov004_0229c2d4Z *) &data_ov004_022f2974).mUnk_08 = v2;
        if (v2 != 0) {
            data_ov004_022f29a8[func_ov004_0229c068((struct Unkov004_022f29a8 *) data_ov004_022f29a8, (void *) a4, 4)] =
                0;
            data_ov004_022f29e0[func_ov004_0229c068((struct Unkov004_022f29a8 *) data_ov004_022f29e0, (void *) a5,
                                                    0x10)] = 0;
            if (func_ov004_0229d654() != 0 && func_ov004_0229d610() != 0) {
                v3 = func_ov004_02298a48((s32(*)()) a0, (s32(*)()) a1, 0xa);
                if (v3 != 0) {
                    (*(struct Unkov004_0229c2d4Z *) &data_ov004_022f2974).mUnk_04 =
                        func_ov004_0229c4e8((struct Unkov004_022f29a8 *) data_ov004_022f29c8);
                    (*(struct Unkov004_0229c2d4Z *) &data_ov004_022f2974).mUnk_14 = 1;
                    return 1;
                }
                func_ov004_0229d628(v3);
            }
            (*(struct Unkov004_0229c2d4Z *) &data_ov004_022f2974)
                .mUnk_20((*(struct Unkov004_0229c2d4Z *) &data_ov004_022f2974).mUnk_08);
            (*(struct Unkov004_0229c2d4Z *) &data_ov004_022f2974)
                .mUnk_20((*(struct Unkov004_0229c2d4Z *) &data_ov004_022f2974).mUnk_10);
            (*(struct Unkov004_0229c2d4Z *) &data_ov004_022f2974).mUnk_1c = 8;
            return 0;
        }
    }
    v4 = (*(struct Unkov004_0229c2d4Z *) &data_ov004_022f2974).mUnk_08;
    if (v4 != 0) {
        (*(struct Unkov004_0229c2d4Z *) &data_ov004_022f2974).mUnk_20(v4);
    }
    v5 = (*(struct Unkov004_0229c2d4Z *) &data_ov004_022f2974).mUnk_10;
    if (v5 != 0) {
        (*(struct Unkov004_0229c2d4Z *) &data_ov004_022f2974).mUnk_20(v5);
    }
    (*(struct Unkov004_0229c2d4Z *) &data_ov004_022f2974).mUnk_1c = 1;
    return 0;
}

void func_ov004_0229c47c(void) {
    func_ov004_0229d628(func_ov004_0229be1c());
    func_ov004_0229d67c();
    data_ov004_022f2974.mUnk_20(data_ov004_022f2974.mUnk_08);
    data_ov004_022f2974.mUnk_20(data_ov004_022f2974.mUnk_10);
    data_ov004_022f2974.mUnk_00();
}

void func_ov004_0229c4c0(s32 (*a0)()) {
    data_ov004_022f2974.mUnk_14 = 0;
    data_ov004_022f2974.mUnk_00 = (int (*)(...))(a0);
    func_ov004_02298b10(func_ov004_0229c47c);
}

s32 func_ov004_0229c4e8(struct Unkov004_022f29a8 *a0) {
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unkov004_022b0010 b0 = {{'0', '0', ':', '0', '0', '0', '0', '0', '0', '0', '-', '0', '0'}};

    if (func_ov004_022761a0(&data_ov004_022f2a20) != 0) {
        v6 = data_ov004_022f2a20.mUnk_00;
        if (v6 >= 0 && v6 < 0xa) {
            b0.mUnk_00[1] = v6 + 0x30;
        } else if (v6 >= 0xa && v6 < 0x64) {
            func_ov004_0229d7b8((struct Unkov004_0229c4e8Z *) &b0, v6);
        }
        v7 = data_ov004_022f2a20.mUnk_00;
        if (v7 == 4 || v7 == 8) {
            v8 = data_ov004_022f2a20.mUnk_04;
            if (v8 >= 0 && v8 < 0xa) {
                b0.mUnk_00[3] = v8 + 0x30;
            }
            func_ov004_0229d794((u8 *) &b0.mUnk_00[4], data_ov004_022f2a28, 9);
        }
        func_ov004_0229c068(a0, &b0, 0xd);
        return 1;
    }
    return 0;
}

s32 func_ov004_0229c5e8(struct Unkov004_022f29a8 *a0, struct Unkov004_022f29a8 *a1) {
    u64 v1;
    DWCWiFiInfo b16;
    u8 b0[16];

    func_ov004_0229d780((struct Unkov004_0229c5e8Z *) &b16, sizeof(DWCWiFiInfo));
    DWCi_BM_GetWiFiInfo(&b16);
    v1 = b16.mAttestedUserId;
    if (v1 == 0) {
        return 0;
    }
    if (func_ov004_0229d7c4(b0, v1, 0xd) < 0) {
        return 0;
    }
    func_ov004_0229c068(a1, b0, 0xd);
    func_ov004_0229c068(a0, (void *) 0x27ffe0c, 4);
    return 1;
}

void func_ov004_0229c674(u8 *a0) {
    func_02076f0c(a0, 0x21, data_ov004_022b2f18, 3, 1);
}

struct Unkov004_0229c698_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

extern u8 data_ov004_022b2f34[];
extern u8 data_ov004_022b2f44[];
extern s32 data_ov004_022f2998;

void func_ov004_0229c698(s32 a0, struct Unkov004_0229946c *a1, struct Unkov004_0229c698_2 *a2) {
    s32 (*v1)(...);
    s32 v2;
    s32 v5;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v10;
    s32 v11;
    s32 v9;
    char *v13;
    char *v12;
    u8 b0[4];

    v1 = a2->mUnk_08;
    v2 = a2->mUnk_0c;
    v3 = a2->mUnk_04;
    v4 = -1;
    switch (a0) {
        case 0:
            if (func_ov004_02299f58((struct Unkov004_0229946c *) a1, (char *) data_ov004_022b2f34, (char **) &v13) !=
                3) {
                v5 = 3;
                break;
            }
            v6 = func_ov004_0229d7ac((s8 *) v13, 3);
            if (v6 == 0x12e) {
                v8 = 0;
                v7 = func_ov004_0229a05c(a1, &v12);
                if (v7 < 0) {
                    v5 = 3;
                    break;
                }
                for (v9 = 0; v9 < v7;) {
                    v10 = v9;
                    while (v12[v9] != '=' && v9 < v7) {
                        v9++;
                    }
                    v11 = v9 - v10;
                    v9++;
                    if (v11 == 8) {
                        v8 = !func_ov004_0229d774((u8 *) (v12 + v10), (u8 *) data_ov004_022b2f44, 8);
                    }
                    v10 = v9;
                    while (v12[v9] != '&' && v12[v9] != '\r' && v12[v9] != 0 && v9 < v7) {
                        v9++;
                    }
                    v11 = v9 - v10;
                    v9++;
                    if (v8) {
                        if (v11 == 4) {
                            v11 = func_ov004_0229c160((u8 *) b0, (s8 *) (v12 + v10), v11);
                            b0[v11] = 0;
                            v4 = func_ov004_0229d7ac((s8 *) b0, v11);
                        }
                        break;
                    }
                }
                if (v4 < 0) {
                    v5 = 3;
                } else {
                    v5 = 5;
                }
            } else if (v6 <= 0 || v6 != 200) {
                v5 = 3;
            } else {
                switch (v3) {
                    case 1:
                        v5 = func_ov004_0229d30c((s32) a1, (struct Unkov004_0229c698 *) a2) ? 0 : 3;
                        break;
                    case 2:
                        v5 = func_ov004_0229d38c((s32) a1, (struct Unkov004_0229d38cY *) a2) ? 0 : 3;
                        break;
                    case 3:
                        v5 = func_ov004_0229d360((s32) a1, (struct Unkov004_0229c698 *) a2) ? 0 : 3;
                        break;
                }
            }
            break;
        case 8:
            v5 = 6;
            break;
        case 6:
            v5 = 4;
            break;
        default:
            v5 = 3;
            break;
    }
    switch (v3) {
        case 1:
            break;
        case 2:
            if (a2->mUnk_20) {
                data_ov004_022f2994(a2->mUnk_20);
            }
            if (a2->mUnk_1c) {
                data_ov004_022f2994(a2->mUnk_1c);
            }
            data_ov004_022f2994(a2->mUnk_18);
            break;
        case 3:
            data_ov004_022f2994(a2->mUnk_10);
            break;
    }
    func_ov004_0229d62c();
    data_ov004_022f2998 = -1;
    func_ov004_0229d640();
    func_ov004_02299dd4(a1);
    data_ov004_022f2994(a2);
    func_ov004_0229d6c8();
    if (v5) {
        data_ov004_022f2990 = v5;
    }
    if (v1) {
        v1(v3, v5, v4);
    }
    if (v2) {
        func_ov004_0229d6f4((OSMessageQueue *) v2);
    }
}

void func_ov004_0229c9c8(s32 a0, s32 a1) {
    func_ov004_02299b68((struct Unkov004_02298de8 *) a1);
    func_ov004_0229d6c8();
    (*(s32(**)(...)) & data_ov004_022f2994)(a0);
}
