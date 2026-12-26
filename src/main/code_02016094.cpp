#include "main/code_02016094.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_02013b3c.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_020179ac.h"
#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "main/code_0201ab68.h"
#include "main/code_02006cf8.h"
#include "unk_virtuals.h"
#include "registers.h"

UnkStruct_02016094::UnkStruct_02016094() {
    s32 v1;
    s32 v2;

    for (v1 = 0; v1 < 2; v1++) {
        mUnk_27c[v1].mUnk_00 = 0;
        mUnk_27c[v1].mUnk_04 = 0;
        mUnk_27c[v1].mUnk_3c8 = 0;
        mUnk_27c[v1].mUnk_3cc = 0;
        mUnk_27c[v1].mUnk_3d0 = 0;
        mUnk_27c[v1].mUnk_3d4 = 0;
        mUnk_27c[v1].mUnk_fd8 = 0;
        mUnk_27c[v1].mUnk_fdc = 0;
        mUnk_27c[v1].mUnk_fe0 = 0;
        for (v2 = 0; v2 < 4; v2++) {
            mUnk_27c[v1].mUnk_fe4[v2].mUnk_00 = 0;
            mUnk_27c[v1].mUnk_fe4[v2].mUnk_0c = 0;
            mUnk_27c[v1].mUnk_fe4[v2].mUnk_10 = 0;
        }
    }
    mUnk_2364 = 0;
}

UnkStruct_02016148::UnkStruct_02016148() {}

UnkStruct_02016148::~UnkStruct_02016148() {}

UnkStruct_02016094::~UnkStruct_02016094() {
    func_02017d5c();
}

struct Unk020161dc_5 {
    /* 0000 */ u8 pad_00[0x274];
    /* 0274 */ s32 mUnk_274;
    /* 0278 */ s32 mUnk_278;
    /* 027c */ struct Unk02017d5cV mUnk_27c;
    /* 12f0 */ u8 pad_12f0[0x1074];
    /* 2364 */ s32 mUnk_2364;
    /* 2368 */ u8 mUnk_2368[0x4];
    /* 236c */ void (*mUnk_236c)(void);
    /* 2370 */ void (*mUnk_2370)(void);
    /* 2374 */ void (*mUnk_2374)(void);
};

void UnkStruct_02016094::func_0201620c(u32 a1, s32 a2) {
    struct Unk020161dc_5 *a0 = (struct Unk020161dc_5 *) this;
    s32 v1;
    struct Unk02017d5cV *v2;
    s32 v3;
    u32 v4;

    a0->mUnk_278 = a2;
    ((UnkStruct_02016094 *) a0)->func_02017d5c();
    a0->mUnk_236c = func_02016040;
    a0->mUnk_2370 = func_0201605c;
    a0->mUnk_2374 = func_02016078;
    reg_G2S_DB_WIN0H = 0;
    reg_G2S_DB_WIN0V = 0xc0;
    reg_G2S_DB_WIN1H = 0;
    reg_G2S_DB_WIN1V = 0xc0;
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0xe000;
    reg_G2_WIN0H = 0;
    reg_G2_WIN0V = 0xc0;
    reg_G2_WIN1H = 0;
    reg_G2_WIN1V = 0xc0;
    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0xe000;
    if (a0->mUnk_278 == 0) {
        reg_G2_BG0OFS = 0;
        reg_G2_BG1OFS = 0;
        reg_G2_BG2OFS = 0;
        reg_G2_BG3OFS = 0;
        reg_G2S_DB_BG0OFS = 0;
        reg_G2S_DB_BG1OFS = 0;
        reg_G2S_DB_BG2OFS = 0;
        reg_G2S_DB_BG3OFS = 0;
    }
    v1 = 0;
    v2 = &a0->mUnk_27c;
    v3 = a1 << 2;
    for (; v1 < 2; v1++) {
        if (a1 != 0) {
            v2->mUnk_fdc = (s32 *) func_02001180(v3);
            for (v4 = 0; v4 < a1; v4++) {
                v2->mUnk_fdc[v4] = 0;
            }
            v2->mUnk_fd8 = a1;
        }
        v2++;
    }
    a0->mUnk_274 = 1;
}

void func_0201633c(struct Unk0201633cX *a0, s32 a1, s32 a2, s32 a3) {
    struct Unk0201633cY *v1;
    COBJText *v2;

    if (a2 == 0) {
        a0->mUnk_270 = 2;
        return;
    }
    v1 = &a0->mUnk_27c[a1];
    v2 = new COBJText;
    v1->mUnk_00 = v2;
    v2->func_v2(a2);
    v1->mUnk_3cc = a3;
    a0->mUnk_270 = 0;
    func_020164b0(a0, a1);
}

void func_020163b0(struct Unk020163b0 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    struct Unk020163b0B *v1;
    CBGText *v2;
    CBGText *v3;

    if (a2 == 0) {
        a0->mUnk_270 = 2;
        return;
    }
    v1 = &a0->mUnk_27c[a1];
    v2 = new CBGText;
    v1->mUnk_04 = (struct Unk020064acA *) v2;
    ((CBGText *) v2)->func_02006544(a6 + (a1 << 2), a4, a5);
    v3 = (CBGText *) v1->mUnk_04;
    v3->func_v2(a2);
    v1->mUnk_3d0 = a3;
    a0->mUnk_270 = 0;
    func_020165d8((s32) a0, a1);
}

void func_0201643c(struct Unk0201643cX *a0, s32 a1, s32 a2) {
    func_0201633c((struct Unk0201633cX *) a0, a1, (*a0->mUnk_1258[a1].mUnk_00)->mUnk_34, a2);
}

void func_02016468(struct Unk02016468 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    func_020163b0((struct Unk020163b0 *) a0, a1, (*a0->mUnk_1258[a1].mUnk_00)->mUnk_30, a2, a3, a4, a5);
}

void func_020164b0(struct Unk0201633cX *a0, s32 a1) {
    if (data_020aa2d4->mUnk_08 == 0) {
        func_02008e30((struct Unk02008e30 *) (&data_020aa714), 1, a1, 0xe, 0x1000117);
        func_02008e30((struct Unk02008e30 *) (&data_020aa714), 1, a1, 0xf, 0x1000116);
        return;
    }
    func_02008e30((struct Unk02008e30 *) (&data_020aa714), 1, a1, 0xe, 0x1000117);
}

s32 func_02016538(struct Unk02016538Z *a0) {
    s32 v1;

    v1 = a0->mUnk_270;
    switch (v1) {
        case 0:
            if (data_020aa714.func_02008e9c() != 0) {
                a0->mUnk_270 = 1;
                func_02008e30((struct Unk02008e30 *) (&data_020aa714), 1, a0->mUnk_254, 0xf, 0x1000116);
            }
            return 0;
        case 1:
            if (data_020aa714.func_02008e9c() == 0) {
                return 0;
            }
            a0->mUnk_270 = 2;
            return 1;
        default:
            return 1;
    }
}

void func_020165d8(s32 a0, s32 a1) {
    if (data_020aa2d4->mUnk_08 == 0) {
        func_02008e30((struct Unk02008e30 *) (&data_020aa714), 0, a1, 0xe, 0x1000117);
        func_02008e30((struct Unk02008e30 *) (&data_020aa714), 0, a1, 0xf, 0x1000116);
        return;
    }
    func_02008e30((struct Unk02008e30 *) (&data_020aa714), 0, a1, 0xe, 0x1000117);
}

s32 func_02016660(struct Unk02016660Z *a0) {
    s32 v1;

    v1 = a0->mUnk_270;
    switch (v1) {
        case 0:
            if (data_020aa714.func_02008e9c() != 0) {
                a0->mUnk_270 = 1;
                func_02008e30((struct Unk02008e30 *) (&data_020aa714), 0, a0->mUnk_254, 0xf, 0x1000116);
            }
            return 0;
        case 1:
            if (data_020aa714.func_02008e9c() == 0) {
                return 0;
            }
            a0->mUnk_270 = 2;
            return 1;
        default:
            return 1;
    }
}

void UnkStruct_02016094::func_02016704(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    struct Unk02016704 *a0 = (struct Unk02016704 *) this;
    func_0201ab94((struct Unk0201ad20 *) func_0201a694((struct Unk0201a694_2 *) (*a0->mUnk_1258[a1].mUnk_00), a2), a3,
                  a4, a5, a6);
}

void UnkStruct_02016094::func_02016750(s32 a1, s32 a2, const void *a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    struct Unk02016750 *a0 = (struct Unk02016750 *) this;
    func_0201ac14((struct Unk0201ad20 *) func_0201a694((struct Unk0201a694_2 *) (*a0->mUnk_1258[a1].mUnk_00), a2),
                  (void *) a3, a4, a5, a6, a7, a8);
}

void func_020167ac(struct Unk020167ac *a0, s32 a1, s32 a2, void *a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    func_0201acb0((struct Unk0201ad20 *) func_0201a694((struct Unk0201a694_2 *) (*a0->mUnk_1258[a1].mUnk_00), a2),
                  (void *) a3, a4, a5, a6, a7, a8);
}

struct Unk02016808C {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ u8 pad_04[0x1070];
};

struct Unk02016808 {
    /* 0000 */ u8 pad_00[0x1258];
    /* 1258 */ struct Unk02016808C mUnk_1258[1];
};

s8 *func_02016808(struct Unk02016808 *a0, s32 a1, s32 a2, void *a3, s32 a4) {
    return func_0201acf4(
        (struct Unk0201ad20 *) func_0201a694((struct Unk0201a694_2 *) (*a0->mUnk_1258[a1].mUnk_00), a2), a3, a4);
}

void UnkStruct_02016094::func_02016840(s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unk02016840 *a0 = (struct Unk02016840 *) this;
    func_0201ad9c((struct Unk0201ad20 *) func_0201a694((struct Unk0201a694_2 *) (*a0->mUnk_1258[a1].mUnk_00), a2), a3,
                  a4);
}

void UnkStruct_02016094::func_02016878(s32 a1, s32 a2, s32 a3) {
    struct Unk02016750 *a0 = (struct Unk02016750 *) this;
    func_0201ad20((struct Unk0201ad20 *) func_0201a694((struct Unk0201a694_2 *) (*a0->mUnk_1258[a1].mUnk_00), a2), a3);
}

void func_020168ac(struct Unk02016750 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    func_0201ad44((struct Unk0201ad20 *) func_0201a694((struct Unk0201a694_2 *) (*a0->mUnk_1258[a1].mUnk_00), a2), a3,
                  a4, a5, a6, a7);
}

void UnkStruct_02016094::func_02016900(s32 a1, s32 a2) {
    struct Unk02016900 *a0 = (struct Unk02016900 *) this;
    struct Unk0201a6e0 *v1;

    v1 = a0->mUnk_125c[a1].mUnk_00;
    if (v1 == 0) {
        return;
    }
    func_0201a6e0(v1, a2);
}

s32 UnkStruct_02016094::func_0201692c(s32 a1) {
    struct Unk020169a8Z *a0 = (struct Unk020169a8Z *) this;
    CTouchPanel *v1;
    s32 v2;
    struct Unk0201692cX b0;

    v1 = data_020aa19c.func_02001d9c();
    if (a0->mUnk_125c == 0) {
        return -1;
    }
    if (v1->mUnk_0c != 0) {
        b0.mUnk_00 = v1->mUnk_04;
        b0.mUnk_04 = v1->mUnk_06;
        v2 = func_02016a28(a0, &b0, a1);
        if (v2 >= 0) {
            a0->mUnk_00 = v2;
            return v2;
        }
    }
    return -1;
}

s32 func_020169a8(struct Unk020169a8Z *a0) {
    CTouchPanel *v1;
    s32 v2;
    struct Unk020169a8X b0;

    v1 = data_020aa19c.func_02001d9c();
    if (a0->mUnk_125c == 0) {
        return -1;
    }
    if (v1->mUnk_0f != 0) {
        b0.mUnk_00 = v1->mUnk_04;
        b0.mUnk_04 = v1->mUnk_06;
        v2 = func_02016a28(a0, &b0, 1);
        if (v2 >= 0 && a0->mUnk_00 == v2) {
            return v2;
        }
    }
    return -1;
}

s32 func_02016a28(struct Unk020169a8Z *a0, void *a1, s32 a2) {
    u32 v3;
    CMenuButton *v4;
    s32 v5;
    s32 v6;
    struct Unk02016fb8X *v1;
    u32 v2;

    v1 = a0->mUnk_125c;
    if (!v1) {
        return -1;
    }
    v2 = v1->mUnk_5c;
    for (v3 = 0; v3 < v2; v3++) {
        v4 = (CMenuButton *) func_0201a5f8((struct Unk0201a5f8Y *) v1, func_0201a644(v1, v3));
        if (v4) {
            v5 = v4->mUnk_0c;
            if (v5 == 1) {
                v6 = v4->mUnk_bc;
                if (v6 == 1) {
                    if (a2 != 0) {
                        if (v4->mUnk_04 != 0 && v4->func_v7((struct Unk0201a73cB *) a1) != 0) {
                            ((UnkVirtuals *) v4)->func_v8(0, 0);
                            return v4->mUnk_08;
                        }
                    } else if (v4->func_v7((struct Unk0201a73cB *) a1) != 0) {
                        ((UnkVirtuals *) v4)->func_v8(0, 0);
                        return v4->mUnk_08;
                    }
                }
            }
        }
    }
    return -1;
}

void func_02016b24(struct Unk02016b24Y *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = a0->mUnk_125c[a1].mUnk_00;
    if (v1 == 0) {
        return;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (!v2) {
        return;
    }
    if (v2->mUnk_0c == 1) {
        v2->mUnk_14 = a3;
        v2->mUnk_18 = a4;
    }
}

s32 func_02016b70(struct Unk02016b70Y *a0, s32 a1, s32 a2) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = a0->mUnk_125c[a1].mUnk_00;
    if (v1 == 0) {
        return -1;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (v2 && v2->mUnk_0c == 1) {
        return v2->mUnk_14;
    }
    return -1;
}

s32 func_02016bbc(struct Unk02016bbcY *a0, s32 a1, s32 a2) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = a0->mUnk_125c[a1].mUnk_00;
    if (v1 == 0) {
        return -1;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (v2 && v2->mUnk_0c == 1) {
        return v2->mUnk_18;
    }
    return -1;
}

struct Unk02016c08X_2 {
    /* 0000 */ s32 pad_00[1024];
    /* 1000 */ struct Unk02016fb8X mUnk_1000[1];
};

void func_02016c08(struct Unk02016c08X_2 *a0, s32 a1, s32 a2) {
    struct Unk02016fb8X *v1;
    u32 v3;
    u32 v4;
    struct Unk02016fb8X *v5;
    s32 v6;

    v1 = &a0->mUnk_1000[a1];
    struct Unk02016fb8X *v2 = v1->mUnk_25c;
    if (!v2) {
        return;
    }
    v3 = v2->mUnk_5c;
    v4 = 0;
    if (v4 >= v3) {
        return;
    }
    do {
        v5 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v2, func_0201a644(v2, v4));
        if (v5) {
            v6 = v5->mUnk_0c;
            if (v6 == 1) {
                v5->mUnk_04 = a2;
            } else if (v6 == 3) {
                v5->mUnk_04 = a2;
            }
        }
        v4++;
    } while (v4 < v3);
}

void UnkStruct_02016094::func_02016c84(s32 a1, s32 a2, s32 a3) {
    struct Unk02016c84Y *a0 = (struct Unk02016c84Y *) this;
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = a0->mUnk_125c[a1].mUnk_00;
    if (v1 == 0) {
        return;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (!v2) {
        return;
    }
    if (v2->mUnk_0c != 1) {
        return;
    }
    func_0201a96c(v2, a3);
}

s32 func_02016cd0(struct Unk02016c84Y *a0, s32 a1, s32 a2) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = a0->mUnk_125c[a1].mUnk_00;
    if (v1 == 0) {
        return -1;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (v2 && v2->mUnk_0c == 1) {
        return v2->mUnk_3c;
    }
    return -1;
}

void func_02016d1c(struct Unk02016c84Y *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = a0->mUnk_125c[a1].mUnk_00;
    if (v1 == 0) {
        return;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (!v2) {
        return;
    }
    if (v2->mUnk_0c != 1) {
        return;
    }
    func_0201a99c(v2, a3, a4);
}
