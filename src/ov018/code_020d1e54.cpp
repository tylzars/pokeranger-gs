#include "ov018/code_020d1e54.h"
#include "main/code_0200da64.h"
#include "main/code_0203e6e4.h"
#include "ov018/code_020d1420_ov018.h"
#include "ov018/code_020d2a0c.h"
#include "ov016/code_020d0b0c.h"
#include "main/code_02001000.h"
#include "main/code_02016d6c.h"
#include "main/code_02016094.h"
#include "main/code_020218b4.h"
#include "main/code_0200148c.h"

struct Unkov018_020d1e54Z {
    /* 00 */ s32 mUnk_00[4];
};

extern u8 data_ov018_020d5220[];
s32 func_02001d9c(...);
s32 func_ov018_020d2a0c(...);
s32 func_ov018_020d2cd4(...);
s32 func_0202208c(...);

// non-matching: size: 192 bytes larger (0x39c vs 0x2dc); 127 words differ (first +0x8)
s32 func_ov018_020d1e54(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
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
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    u8 sp0[256];

    v1 = func_02001d9c((s32) ((u8 *) &data_020aa19c));
    if (*(s32 *) ((u8 *) a0 + 0x2428) == 0) {
        v2 = *(u16 *) ((u8 *) ((u8 *) &data_020aa0f4) + 6);
        if ((u16) (v2 & 1) != 0) {
            if (*(s32 *) ((u8 *) a0 + 0x18) < 7) {
                func_ov018_020d2a0c(a0);
                return 1;
            }
            func_ov018_020d2cd4(a0);
            return 1;
        }
        if ((u16) (v2 & 2) != 0 && ((s32(*)(...)) func_02016db0)((s32) a0 + 0x30, 0, 0) == 1) {
            func_0202208c(*(s32 *) ((u8 *) a0 + 0x23b8), 0xe7);
            ((s32(*)(...)) func_02016c84)((s32) a0 + 0x30, 0, 0, 1);
            ((s32(*)(...)) func_02022538)((s32) ((u8 *) &data_020b61b0), 0, 0x1e, 1);
            ((s32(*)(...)) func_02022538)((s32) ((u8 *) &data_020b61b0), 1, 0x1e, 1);
            *(s32 *) ((u8 *) a0 + 0x10) = 5;
            return 1;
        }
        if (((s32(*)(...)) func_0201692c)((s32) a0 + 0x30, 1) == 0) {
            func_0202208c(*(s32 *) ((u8 *) a0 + 0x23b8), 0xe7);
            ((s32(*)(...)) func_02016c84)((s32) a0 + 0x30, 0, 0, 1);
            ((s32(*)(...)) func_02022538)((s32) ((u8 *) &data_020b61b0), 0, 0x1e, 1);
            ((s32(*)(...)) func_02022538)((s32) ((u8 *) &data_020b61b0), 1, 0x1e, 1);
            *(s32 *) ((u8 *) a0 + 0x10) = 5;
            return 1;
        }
    }
    v3 = a0;
    if (*(s32 *) ((u8 *) v3 + 0x2428) != 0) {
        v4 = *(s32 *) ((u8 *) v3 + 0x2458);
        v5 = *(s32 *) ((u8 *) v3 + 0x245c);
        v6 = *(s32 *) ((u8 *) v3 + 0x2460);
    } else {
        v4 = *(u8 *) ((u8 *) v1 + 0xc);
        v5 = *(u16 *) ((u8 *) v1 + 4);
        v6 = *(u16 *) ((u8 *) v1 + 6);
    }
    if (v4 != 0) {
        v7 = (s32) sp0;
        for (v8 = 0x10; v8 != 0; v8--) {
            *(struct Unkov018_020d1e54Z *) ((u8 *) v7) = *(struct Unkov018_020d1e54Z *) ((u8 *) data_ov018_020d5220);
        }
        v9 = 0;
        v10 = v9;
        v11 = (s32) sp0;
        v12 = v9;
        while (TRUE) {
            v13 = v12;
            v14 = v11 + (v9 << 5);
            do {
                v15 = *(s32 *) ((u8 *) v14 + (v13 << 4));
                if (v5 >= v15) {
                    v16 = v14 + (v13 << 4);
                    if (v5 < v15 + *(s32 *) ((u8 *) v16 + 8)) {
                        v17 = *(s32 *) ((u8 *) v16 + 4);
                        v18 = v10;
                        if ((v6 >= v17 && v6 < v17 + *(s32 *) ((u8 *) v16 + 0xc))) {
                            v18 = 1;
                        }
                    } else {
                        v18 = v10;
                    }
                } else {
                    v18 = v10;
                }
                if (v18 != 0) {
                l137:;
                    if (*(s32 *) ((u8 *) a0 + 0x24) == 0 && v9 > 2 && v9 < 7) {
                        return 0;
                    }
                    if (*(s32 *) ((u8 *) a0 + 0x28) == 0 && v9 == 7) {
                        return 0;
                    }
                    v19 = *(s32 *) ((u8 *) a0 + 0x14);
                    if (v19 == v13) {
                        if (v19 != v13 || (v20 = *(s32 *) ((u8 *) a0 + 0x18)) != v9) {
                            ((s32(*)(...)) func_ov018_020d190c)(a0, v13, v9);
                            v21 = a0;
                            if (*(s32 *) ((u8 *) a0 + 0x18) < 7) {
                                func_ov018_020d2a0c(v21);
                                return 1;
                            }
                            func_ov018_020d2cd4(v21);
                            return 1;
                        }
                        v21 = a0;
                        if (*(s32 *) ((u8 *) a0 + 0x18) < 7) {
                            func_ov018_020d2a0c(v21);
                            return 1;
                        }
                        func_ov018_020d2cd4(v21);
                        return 1;
                    }
                    if (v19 != v13 || v20 != v9) {
                        ((s32(*)(...)) func_ov018_020d190c)(a0, v13, v9);
                        v21 = a0;
                        if (*(s32 *) ((u8 *) a0 + 0x18) < 7) {
                            func_ov018_020d2a0c(v21);
                            return 1;
                        }
                        func_ov018_020d2cd4(v21);
                        return 1;
                    }
                    v21 = a0;
                    if (*(s32 *) ((u8 *) a0 + 0x18) < 7) {
                        func_ov018_020d2a0c(v21);
                        return 1;
                    }
                    func_ov018_020d2cd4(v21);
                    return 1;
                }
                v13++;
            } while (v13 < 2);
            v9++;
            if (v9 < 8) {
                continue;
            }
            return 0;
        }
        goto l137;
    }
    return 0;
}

struct Unk02013730_35 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unkov026_020d9b04B_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov026_020d1d9c_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov026_020d9b04B_6 mUnk_04[1];
    /* 14 */ u8 pad_14[0xc];
    /* 20 */ s32 mUnk_20;
};

struct Unkov026_020e0330C_4 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02016900_4 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02016d6c_3 {
    /* 00 */ struct Unk0201a5f8 *mUnk_00;
    /* 04 */ u8 pad_04[0x1070];
};

struct Unkov026_020d7bb8_8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_0210bb3cB *mUnk_04[1];
};

struct Unk0200d3f4_9 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 **mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov026_020defc4 **mUnk_0c;
    /* 10 */ struct Unkov026_020defc4C **mUnk_10;
    /* 14 */ struct Unkov026_020defc4C **mUnk_14;
    /* 18 */ struct Unk0200d3f4B *mUnk_18;
};

struct Unkov026_020ded50_7 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov026_020d7bb8_8 mUnk_04;
    /* 0c */ struct Unk0200d3f4_9 mUnk_0c;
};

struct Unk0200a988_6 {
    /* 00 */ struct Unk020b617c *mUnk_00;
    /* 04 */ struct Unk020b617c *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk02016900_4 *mUnk_2c;
    /* 30 */ struct Unkov026_020ded50_7 mUnk_30;
};

struct Unkov026_020e4520C_3 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ struct Unk02013730_35 mUnk_08;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ s32 mUnk_50;
    /* 0054 */ u8 pad_54[0x24];
    /* 0078 */ s32 mUnk_78;
    /* 007c */ u16 mUnk_7c;
    /* 007e */ u8 pad_7e[0x2];
    /* 0080 */ s32 mUnk_80;
    /* 0084 */ s32 mUnk_84;
    /* 0088 */ s32 mUnk_88;
    /* 008c */ u8 pad_8c[0x8];
    /* 0094 */ s32 mUnk_94;
    /* 0098 */ u8 pad_98[0x4];
    /* 009c */ s32 mUnk_9c;
    /* 00a0 */ struct Unkov026_020e0330C_4 mUnk_a0;
    /* 012c */ u8 pad_12c[0xa0];
    /* 01cc */ s32 mUnk_1cc;
    /* 01d0 */ u8 pad_1d0[0xfe4];
    /* 11b4 */ struct Unk02016d6c_3 mUnk_11b4[1];
    /* 2228 */ struct Unk0201a5f8 *mUnk_2228;
    /* 222c */ u8 pad_222c[0x90];
    /* 22bc */ struct Unk0201b7f8 *mUnk_22bc;
    /* 22c0 */ u8 pad_22c0[0x20];
    /* 22e0 */ struct Unk0200a988_6 mUnk_22e0;
    /* 2338 */ struct Unkov026_020defc4C **mUnk_2338;
    /* 233c */ s32 mUnk_233c;
    /* 2340 */ s32 mUnk_2340;
    /* 2344 */ struct Unkov026_020defc4C **mUnk_2344;
    /* 2348 */ s32 mUnk_2348;
    /* 234c */ s32 mUnk_234c;
    /* 2350 */ s32 mUnk_2350;
    /* 2354 */ s32 mUnk_2354;
    /* 2358 */ s32 mUnk_2358;
    /* 235c */ s32 mUnk_235c;
    /* 2360 */ s32 mUnk_2360;
    /* 2364 */ s32 mUnk_2364;
    /* 2368 */ u8 mUnk_2368;
    /* 2369 */ u8 pad_2369[0x1];
    /* 236a */ u16 mUnk_236a;
    /* 236c */ u16 mUnk_236c;
    /* 236e */ u8 pad_236e[0x2];
    /* 2370 */ struct Unkov028_020dd188 *mUnk_2370;
    /* 2374 */ struct Unkov026_020e1f38C **mUnk_2374;
    /* 2378 */ s32 mUnk_2378;
    /* 237c */ s32 mUnk_237c;
    /* 2380 */ s32 mUnk_2380;
    /* 2384 */ s32 mUnk_2384;
    /* 2388 */ u8 mUnk_2388[0x58];
    /* 23e0 */ s32 mUnk_23e0;
    /* 23e4 */ s32 mUnk_23e4;
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ s32 mUnk_23f0;
    /* 23f4 */ s32 mUnk_23f4;
    /* 23f8 */ s32 mUnk_23f8;
    /* 23fc */ s32 mUnk_23fc;
    /* 2400 */ struct Unkov026_020d1d9c_7 mUnk_2400;
    /* 2424 */ u8 pad_2424[0x150];
};

struct Unkov026_020e4520B_3 {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ struct Unkov026_020e4520C_3 mUnk_20;
};

struct Unkov026_020e1f38_4 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ struct Unkov026_020e4520B_3 mUnk_14;
};

struct Unk02016900_4 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20[0x54];
    /* 74 */ struct Unkov026_020e1f38_4 mUnk_74;
};

struct Unkov018_020d2130 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ struct Unk02016900_4 mUnk_30;
};

void func_ov018_020d2130(struct Unkov018_020d2130 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_2c - 1;
    a0->mUnk_2c = v1;
    if (v1 > 0) {
        return;
    }
    v2 = a0->mUnk_14;
    v4 = a0->mUnk_18 + 1;
    v3 = (v2 << 3) - v2;
    if (v2 == 0) {
        func_02016c84((struct Unk02016c84Y *) &a0->mUnk_30, 0, v4 + v3, 0);
    } else {
        func_02016c84((struct Unk02016c84Y *) &a0->mUnk_30, 0, v4 + v3, 2);
    }
    a0->mUnk_10 = 0;
}

void UnkStruct_ov018_020d00c0::func_ov018_020d2198() {
    s32 v1;

    v1 = mUnk_2c - 1;
    mUnk_2c = v1;
    if (v1 > 0) {
        return;
    }
    func_ov018_020d190c(this, 0, 0);
    func_ov018_020d2b80(this);
    mUnk_10 = 0;
}
