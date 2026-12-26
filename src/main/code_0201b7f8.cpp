#include "main/code_0201b7f8.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_02022000.h"
#include "ov016/code_020d0b0c.h"
#include "main/code_0200148c.h"

struct Unk0201b7f8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0201b7f8Y_2 {
    /* 00 */ struct Unk0201b7f8Z mUnk_00[1];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[1];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 pad_18[2];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 pad_28[1];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 pad_3c[2];
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 pad_54[1];
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 pad_60[1];
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 pad_6c[2];
    /* 74 */ s32 mUnk_74;
};

struct Unk0201b7f8W {
    u8 pad_00[0x7c];
    struct Unk0201b7f8Z mUnk_7c[0x10];
};
void func_0201b7f8(struct Unk0201b7f8Y_2 *a0, s32 a1) {
    s32 v1;
    s32 v4;
    struct Unk0201b7f8Z *v5;

    a0->mUnk_00[0].mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_24 = a1;
    a0->mUnk_30 = a0->mUnk_38;
    ((UnkStruct_02016094 *) a0->mUnk_00[0].mUnk_00)
        ->func_0201734c(0, a0->mUnk_4c, ((UnkStruct_02016094 *) a0->mUnk_00[0].mUnk_00)->func_02017408(0, a0->mUnk_4c),
                        a0->mUnk_30 >> 0xc);
    v1 = a0->mUnk_20;
    a0->mUnk_34 = (v1 - 3 << 0x10) / (a0->mUnk_24 - v1);
    if (a0->mUnk_24 <= a0->mUnk_20) {
        ((UnkStruct_02016094 *) a0->mUnk_00[0].mUnk_00)->func_02016d6c(0, a0->mUnk_4c, 0);
        ((UnkStruct_02016094 *) a0->mUnk_00[0].mUnk_00)->func_02016c84(0, a0->mUnk_44, a0->mUnk_5c);
        ((UnkStruct_02016094 *) a0->mUnk_00[0].mUnk_00)->func_02016c84(0, a0->mUnk_48, a0->mUnk_68);
    } else {
        ((UnkStruct_02016094 *) a0->mUnk_00[0].mUnk_00)->func_02016d6c(0, a0->mUnk_4c, 1);
        ((UnkStruct_02016094 *) a0->mUnk_00[0].mUnk_00)->func_02016c84(0, a0->mUnk_44, a0->mUnk_58);
        ((UnkStruct_02016094 *) a0->mUnk_00[0].mUnk_00)->func_02016c84(0, a0->mUnk_48, a0->mUnk_64);
    }
    if (a0->mUnk_24 == 0) {
        ((UnkStruct_02016094 *) a0->mUnk_00[0].mUnk_00)->func_02016d6c(0, a0->mUnk_50, 0);
    } else {
        ((UnkStruct_02016094 *) a0->mUnk_00[0].mUnk_00)->func_02016d6c(0, a0->mUnk_50, 1);
    }
    ((UnkStruct_02016094 *) a0->mUnk_00[0].mUnk_00)
        ->func_0201734c(0, a0->mUnk_50, ((UnkStruct_02016094 *) a0->mUnk_00[0].mUnk_00)->func_02017408(0, a0->mUnk_50),
                        a0->mUnk_0c);
    for (v4 = 0; v4 < 0x10; v4++) {
        ((struct Unk0201b7f8W *) a0)->mUnk_7c[v4].mUnk_00 = -1;
        ((struct Unk0201b7f8W *) a0)->mUnk_7c[v4].mUnk_04 = -1;
    }
    func_020177e0((void *) a0->mUnk_00[0].mUnk_00, 0, 0, 0, -a0->mUnk_14);
    func_020177e0((void *) a0->mUnk_00[0].mUnk_00, 0, a0->mUnk_2c, 0, -a0->mUnk_14);
    a0->mUnk_74 = 1;
}

static inline BOOL func_0201ba20_inline(struct Unk0201b7f8Y *a0, s32 a1, s32 a2) {
    if (a1 >= a0->mUnk_10 && a1 < a0->mUnk_10 + a0->mUnk_18 && a2 >= a0->mUnk_14 && a2 < a0->mUnk_14 + a0->mUnk_1c) {
        return TRUE;
    }
    return FALSE;
}

void func_0201b9b8(struct Unk0201b7f8Y *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    a0->mUnk_54 = a1;
    a0->mUnk_58 = a2;
    a0->mUnk_5c = a3;
    a0->mUnk_60 = a4;
    a0->mUnk_64 = a5;
    a0->mUnk_68 = a6;
    if (a0->mUnk_24 > a0->mUnk_20) {
        return;
    }
    ((UnkStruct_02016094 *) a0->mUnk_00)->func_02016c84(0, a0->mUnk_44, a0->mUnk_5c);
    ((UnkStruct_02016094 *) a0->mUnk_00)->func_02016c84(0, a0->mUnk_48, a0->mUnk_68);
}

void func_0201ba20(struct Unk0201b7f8Y *a0) {
    CTouchPanel *p;
    s32 a;
    UnkStruct_020b617c *t = &data_020b617c;
    s32 b;

    if (a0->mUnk_74 == 0) {
        return;
    }
    p = gGameData.func_02001d9c();
    a0->mUnk_78 = 1;
    if (((UnkStruct_02016094 *) a0->mUnk_00)->func_02017a6c(0) == 0) {
        a = ((UnkStruct_02016094 *) a0->mUnk_00)->func_0201692c(1);
        b = func_020169a8((struct Unk020169a8Z *) a0->mUnk_00);
        if (gChapterProgress.func_0200148c()->func_ov016_020d0b0c_inline(0x40)) {
            func_0201bfb8(a0, 0, 8, 1);
        } else if (gChapterProgress.func_0200148c()->func_ov016_020d0b0c_inline2(0x40)) {
            func_0201bfb8(a0, 0, 4, 1);
        } else if (gChapterProgress.func_0200148c()->func_ov016_020d0b0c_inline(0x80)) {
            func_0201bfb8(a0, 2, 8, 1);
        } else if (gChapterProgress.func_0200148c()->func_ov016_020d0b0c_inline2(0x80)) {
            func_0201bfb8(a0, 2, 4, 1);
        } else if (gChapterProgress.func_0200148c()->func_ov016_020d0b0c_inline(0x20)) {
            for (s32 i = 0; i < a0->mUnk_20; i++) {
                func_0201bfb8(a0, 0, 1, 0);
                func_02017fe0((struct Unk02017fe0Y *) a0->mUnk_00);
            }
        } else if (gChapterProgress.func_0200148c()->func_ov016_020d0b0c_inline2(0x20)) {
            for (s32 i = 0; i < a0->mUnk_20; i++) {
                func_0201bfb8(a0, 0, 1, 0);
                func_02017fe0((struct Unk02017fe0Y *) a0->mUnk_00);
            }
        } else if (gChapterProgress.func_0200148c()->func_ov016_020d0b0c_inline(0x10)) {
            for (s32 i = 0; i < a0->mUnk_20; i++) {
                func_0201bfb8(a0, 2, 1, 0);
                func_02017fe0((struct Unk02017fe0Y *) a0->mUnk_00);
            }
        } else if (gChapterProgress.func_0200148c()->func_ov016_020d0b0c_inline2(0x10)) {
            for (s32 i = 0; i < a0->mUnk_20; i++) {
                func_0201bfb8(a0, 2, 1, 0);
                func_02017fe0((struct Unk02017fe0Y *) a0->mUnk_00);
            }
        } else if (a == a0->mUnk_44 && a0->mUnk_24 > a0->mUnk_20) {
            ((UnkStruct_02016094 *) a0->mUnk_00)->func_02016c84(0, a0->mUnk_44, a0->mUnk_54);
            func_0201bfb8(a0, 0, 8, 0);
        } else if (b == a0->mUnk_44 && a0->mUnk_24 > a0->mUnk_20) {
            func_0201bfb8(a0, 0, 4, 0);
        } else if (a == a0->mUnk_48 && a0->mUnk_24 > a0->mUnk_20) {
            ((UnkStruct_02016094 *) a0->mUnk_00)->func_02016c84(0, a0->mUnk_48, a0->mUnk_60);
            func_0201bfb8(a0, 2, 8, 0);
        } else if (b == a0->mUnk_48 && a0->mUnk_24 > a0->mUnk_20) {
            func_0201bfb8(a0, 2, 4, 0);
        } else if (a == a0->mUnk_4c) {
            a0->mUnk_40 = (p->mUnk_06 << 0xc) - a0->mUnk_30;
        } else if (a0->mUnk_4c == a0->mUnk_00->pad_00[0]) {
            s32 c = (p->mUnk_06 << 0xc) - a0->mUnk_40;
            s32 d = a0->mUnk_28;
            while (d != 0) {
                d--;
                if (c < a0->mUnk_30) {
                    if (a0->mUnk_30 - c > a0->mUnk_34) {
                        func_0201bfb8(a0, 0, 1, 0);
                        if (d > 0) {
                            func_02017fe0((struct Unk02017fe0Y *) a0->mUnk_00);
                        }
                    } else {
                        break;
                    }
                } else {
                    if (c - a0->mUnk_30 > a0->mUnk_34) {
                        func_0201bfb8(a0, 2, 1, 0);
                        if (d > 0) {
                            func_02017fe0((struct Unk02017fe0Y *) a0->mUnk_00);
                        }
                    } else {
                        break;
                    }
                }
            }
        } else if (p->mUnk_0c != 0) {
            s32 e = p->mUnk_04;
            s32 f = p->mUnk_06;
            if (func_0201ba20_inline(a0, e, f)) {
                s32 g = ((UnkStruct_02016094 *) a0->mUnk_00)->func_02017408(0, a0->mUnk_50);
                s32 h = (f - a0->mUnk_14) / 0x10;
                if (h < a0->mUnk_24) {
                    t->func_0202208c(0xf2);
                    a0->mUnk_08 = h;
                    ((UnkStruct_02016094 *) a0->mUnk_00)->func_0201734c(0, a0->mUnk_50, g, a0->mUnk_0c + h * 0x10);
                }
            }
        }
    }
    if (p->mUnk_0e == 0) {
        return;
    }
    if (a0->mUnk_24 <= a0->mUnk_20) {
        return;
    }
    ((UnkStruct_02016094 *) a0->mUnk_00)->func_02016c84(0, a0->mUnk_44, a0->mUnk_58);
    ((UnkStruct_02016094 *) a0->mUnk_00)->func_02016c84(0, a0->mUnk_48, a0->mUnk_64);
}

void func_0201bfb8(struct Unk0201b7f8Y *a0, s32 a1, s32 a2, s32 a3) {
    UnkStruct_020b617c *t = &data_020b617c;
    s32 b = func_02017964(a0->mUnk_00, 0, 0);
    s32 c = func_02017988(a0->mUnk_00, 0, 0);
    s32 d = 0;

    if (a2 == 1) {
        d = 1;
    }
    switch (a1) {
        case 0:
            if (a3 == 1 && a0->mUnk_08 > 0) {
                s32 e = ((UnkStruct_02016094 *) a0->mUnk_00)->func_02017408(0, a0->mUnk_50);
                s32 f = ((UnkStruct_02016094 *) a0->mUnk_00)->func_020174a8(0, a0->mUnk_50);
                ((UnkStruct_02016094 *) a0->mUnk_00)->func_020175b4(0, a0->mUnk_50, e, f - 0x10, a2);
                a0->mUnk_08--;
                if (a0->mUnk_78 != 0) {
                    t->func_0202208c(0xf2);
                }
                return;
            }
            if (a0->mUnk_04 <= 0) {
                return;
            }
            a0->mUnk_30 -= a0->mUnk_34;
            ((UnkStruct_02016094 *) a0->mUnk_00)
                ->func_020175b4(0, a0->mUnk_4c, ((UnkStruct_02016094 *) a0->mUnk_00)->func_02017408(0, a0->mUnk_4c),
                                a0->mUnk_30 >> 0xc, a2);
            func_020179ac(a0->mUnk_00, 0, 0, b, c - 0x10, a2, d);
            func_020179ac(a0->mUnk_00, 0, a0->mUnk_2c, b, c - 0x10, a2, d);
            func_0201c418(a0, (a0->mUnk_04 - 1) % 16, a0->mUnk_04 - 1);
            if (a2 != 4 && a2 != 8) {
                a0->mUnk_fc = -1;
            } else {
                a0->mUnk_fc = (a0->mUnk_04 + a0->mUnk_20 - 1) % 16;
            }
            a0->mUnk_04--;
            if (a0->mUnk_78 != 0) {
                t->func_0202208c(0xf2);
            }
            if (a0->mUnk_04 == 0 && a0->mUnk_30 != a0->mUnk_38) {
                a0->mUnk_30 = a0->mUnk_38;
                ((UnkStruct_02016094 *) a0->mUnk_00)
                    ->func_020175b4(0, a0->mUnk_4c, ((UnkStruct_02016094 *) a0->mUnk_00)->func_02017408(0, a0->mUnk_4c),
                                    a0->mUnk_30 >> 0xc, 1);
            }
            break;
        case 2:
            if (a3 == 1 && a0->mUnk_08 < a0->mUnk_20 - 1 && a0->mUnk_08 < a0->mUnk_24 - 1) {
                s32 e = ((UnkStruct_02016094 *) a0->mUnk_00)->func_02017408(0, a0->mUnk_50);
                s32 f = ((UnkStruct_02016094 *) a0->mUnk_00)->func_020174a8(0, a0->mUnk_50);
                ((UnkStruct_02016094 *) a0->mUnk_00)->func_020175b4(0, a0->mUnk_50, e, f + 0x10, a2);
                a0->mUnk_08++;
                if (a0->mUnk_78 != 0) {
                    t->func_0202208c(0xf2);
                }
                return;
            }
            if (a0->mUnk_04 >= a0->mUnk_24 - a0->mUnk_20) {
                return;
            }
            a0->mUnk_30 += a0->mUnk_34;
            ((UnkStruct_02016094 *) a0->mUnk_00)
                ->func_020175b4(0, a0->mUnk_4c, ((UnkStruct_02016094 *) a0->mUnk_00)->func_02017408(0, a0->mUnk_4c),
                                a0->mUnk_30 >> 0xc, a2);
            func_020179ac(a0->mUnk_00, 0, 0, b, c + 0x10, a2, d);
            func_020179ac(a0->mUnk_00, 0, a0->mUnk_2c, b, c + 0x10, a2, d);
            func_0201c418(a0, (a0->mUnk_04 + a0->mUnk_20) % 16, a0->mUnk_04 + a0->mUnk_20);
            if (a2 != 4 && a2 != 8) {
                a0->mUnk_fc = -1;
            } else {
                a0->mUnk_fc = a0->mUnk_04 % 16;
            }
            a0->mUnk_04++;
            if (a0->mUnk_78 != 0) {
                t->func_0202208c(0xf2);
            }
            if (a0->mUnk_04 == a0->mUnk_24 - a0->mUnk_20) {
                a0->mUnk_30 = a0->mUnk_3c;
                ((UnkStruct_02016094 *) a0->mUnk_00)
                    ->func_020175b4(0, a0->mUnk_4c, ((UnkStruct_02016094 *) a0->mUnk_00)->func_02017408(0, a0->mUnk_4c),
                                    a0->mUnk_30 >> 0xc, 1);
            }
            break;
    }
}

void func_0201c418(struct Unk0201b7f8Y *a0, s32 a1, s32 a2) {
    a0->mUnk_7c[a1].mUnk_00 = a1;
    a0->mUnk_7c[a1].mUnk_04 = a2;
}

struct Unk0201c428B *func_0201c428(struct Unk0201b7f8Y *a0) {
    s32 v1;

    for (v1 = 0; v1 < 0x10; v1++) {
        if (a0->mUnk_7c[v1].mUnk_00 >= 0) {
            return &a0->mUnk_7c[v1];
        }
    }
    return 0;
}

s32 func_0201c458(struct Unk0201b7f8Y *a0) {
    return a0->mUnk_04 + a0->mUnk_08;
}

s32 func_0201c468(struct Unk0201b7f8Y *a0) {
    s32 v1;

    v1 = a0->mUnk_fc;
    a0->mUnk_fc = -1;
    return v1;
}
