#include "unk_plain_types.h"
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
#include "main/code_02016d6c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0204ccf0.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_020096fc.h"
#include "main/code_02019218.h"
#include "main/code_0201b7f8.h"
#include "main/code_0201c47c.h"
#include "main/code_02060010.h"
#include "main/code_02018650.h"
#include "cache_flush_and_invalidate.h"
#include "code_0206bc8c.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"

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

void UnkStruct_02016094::func_0201620c(u32 a1, s32 a2) {
    s32 v1;
    struct UnkStruct_02016148 *v2;
    s32 v3;
    u32 v4;

    mUnk_278 = a2;
    func_02017d5c();
    mUnk_2368[1] = (s32 (*)(...)) func_02016040;
    mUnk_2368[2] = (s32 (*)(...)) func_0201605c;
    mUnk_2368[3] = (s32 (*)(...)) func_02016078;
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
    if (mUnk_278 == 0) {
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
    v2 = mUnk_27c;
    v3 = a1 << 2;
    for (; v1 < 2; v1++) {
        if (a1 != 0) {
            v2->mUnk_fdc = (struct Unk0201a694_2 **) AllocArray(v3);
            for (v4 = 0; v4 < a1; v4++) {
                v2->mUnk_fdc[v4] = 0;
            }
            v2->mUnk_fd8 = a1;
        }
        v2++;
    }
    mUnk_274 = 1;
}

void UnkStruct_02016094::func_0201633c(s32 a1, s32 a2, s32 a3) {
    struct UnkStruct_02016148 *v1;
    COBJText *v2;

    if (a2 == 0) {
        mUnk_270 = 2;
        return;
    }
    v1 = &mUnk_27c[a1];
    v2 = new COBJText;
    v1->mUnk_00 = v2;
    v2->func_v2(a2);
    v1->mUnk_3cc = a3;
    mUnk_270 = 0;
    func_020164b0(a1);
}

void UnkStruct_02016094::func_020163b0(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    struct UnkStruct_02016148 *v1;
    CBGText *v2;
    CBGText *v3;

    if (a2 == 0) {
        mUnk_270 = 2;
        return;
    }
    v1 = &mUnk_27c[a1];
    v2 = new CBGText;
    v1->mUnk_04 = v2;
    v2->func_02006544(a6 + (a1 << 2), a4, a5);
    v3 = v1->mUnk_04;
    v3->func_v2(a2);
    v1->mUnk_3d0 = a3;
    mUnk_270 = 0;
    func_020165d8(a1);
}

void UnkStruct_02016094::func_0201643c(s32 a1, s32 a2) {
    func_0201633c(a1, ((struct Unk02019b54Z *) *mUnk_27c[a1].mUnk_fdc)->mUnk_34, a2);
}

void UnkStruct_02016094::func_02016468(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    func_020163b0(a1, ((struct Unk02019b54Z *) *mUnk_27c[a1].mUnk_fdc)->mUnk_30, a2, a3, a4, a5);
}

void UnkStruct_02016094::func_020164b0(s32 a1) {
    if (data_020aa2d4->mUnk_08 == 0) {
        func_02008e30((struct Unk02008e30 *) (&data_020aa714), 1, a1, 0xe, 0x1000117);
        func_02008e30((struct Unk02008e30 *) (&data_020aa714), 1, a1, 0xf, 0x1000116);
        return;
    }
    func_02008e30((struct Unk02008e30 *) (&data_020aa714), 1, a1, 0xe, 0x1000117);
}

s32 UnkStruct_02016094::func_02016538() {
    s32 v1;

    v1 = mUnk_270;
    switch (v1) {
        case 0:
            if (data_020aa714.func_02008e9c() != 0) {
                mUnk_270 = 1;
                func_02008e30((struct Unk02008e30 *) (&data_020aa714), 1, mUnk_254, 0xf, 0x1000116);
            }
            return 0;
        case 1:
            if (data_020aa714.func_02008e9c() == 0) {
                return 0;
            }
            mUnk_270 = 2;
            return 1;
        default:
            return 1;
    }
}

void UnkStruct_02016094::func_020165d8(s32 a1) {
    if (data_020aa2d4->mUnk_08 == 0) {
        func_02008e30((struct Unk02008e30 *) (&data_020aa714), 0, a1, 0xe, 0x1000117);
        func_02008e30((struct Unk02008e30 *) (&data_020aa714), 0, a1, 0xf, 0x1000116);
        return;
    }
    func_02008e30((struct Unk02008e30 *) (&data_020aa714), 0, a1, 0xe, 0x1000117);
}

s32 UnkStruct_02016094::func_02016660() {
    s32 v1;

    v1 = mUnk_270;
    switch (v1) {
        case 0:
            if (data_020aa714.func_02008e9c() != 0) {
                mUnk_270 = 1;
                func_02008e30((struct Unk02008e30 *) (&data_020aa714), 0, mUnk_254, 0xf, 0x1000116);
            }
            return 0;
        case 1:
            if (data_020aa714.func_02008e9c() == 0) {
                return 0;
            }
            mUnk_270 = 2;
            return 1;
        default:
            return 1;
    }
}

void UnkStruct_02016094::func_02016704(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    func_0201ab94((struct Unk0201ad20 *) func_0201a694(*mUnk_27c[a1].mUnk_fdc, a2), a3,
                  a4, a5, a6);
}

void UnkStruct_02016094::func_02016750(s32 a1, s32 a2, const void *a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    func_0201ac14((struct Unk0201ad20 *) func_0201a694(*mUnk_27c[a1].mUnk_fdc, a2),
                  (void *) a3, a4, a5, a6, a7, a8);
}

void UnkStruct_02016094::func_020167ac(s32 a1, s32 a2, void *a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    func_0201acb0((struct Unk0201ad20 *) func_0201a694(*mUnk_27c[a1].mUnk_fdc, a2),
                  a3, a4, a5, a6, a7, a8);
}

s8 *UnkStruct_02016094::func_02016808(s32 a1, s32 a2, void *a3, s32 a4) {
    return func_0201acf4(
        (struct Unk0201ad20 *) func_0201a694(*mUnk_27c[a1].mUnk_fdc, a2), a3, a4);
}

void UnkStruct_02016094::func_02016840(s32 a1, s32 a2, s32 a3, s32 a4) {
    func_0201ad9c((struct Unk0201ad20 *) func_0201a694(*mUnk_27c[a1].mUnk_fdc, a2), a3,
                  a4);
}

void UnkStruct_02016094::func_02016878(s32 a1, s32 a2, s32 a3) {
    func_0201ad20((struct Unk0201ad20 *) func_0201a694(*mUnk_27c[a1].mUnk_fdc, a2), a3);
}

void UnkStruct_02016094::func_020168ac(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    func_0201ad44((struct Unk0201ad20 *) func_0201a694(*mUnk_27c[a1].mUnk_fdc, a2), a3,
                  a4, a5, a6, a7);
}

void UnkStruct_02016094::func_02016900(s32 a1, s32 a2) {
    struct Unk0201a6e0 *v1;

    v1 = (struct Unk0201a6e0 *) mUnk_27c[a1].mUnk_fe0;
    if (v1 == 0) {
        return;
    }
    func_0201a6e0(v1, a2);
}

s32 UnkStruct_02016094::func_0201692c(s32 a1) {
    CTouchPanel *v1;
    s32 v2;
    struct UnkS32x2 b0;

    v1 = gGameData.func_02001d9c();
    if (mUnk_27c[0].mUnk_fe0 == 0) {
        return -1;
    }
    if (v1->mUnk_0c != 0) {
        b0.mUnk_00 = v1->mUnk_04;
        b0.mUnk_04 = v1->mUnk_06;
        v2 = func_02016a28(&b0, a1);
        if (v2 >= 0) {
            mUnk_00 = v2;
            return v2;
        }
    }
    return -1;
}

s32 UnkStruct_02016094::func_020169a8() {
    CTouchPanel *v1;
    s32 v2;
    struct UnkS32x2 b0;

    v1 = gGameData.func_02001d9c();
    if (mUnk_27c[0].mUnk_fe0 == 0) {
        return -1;
    }
    if (v1->mUnk_0f != 0) {
        b0.mUnk_00 = v1->mUnk_04;
        b0.mUnk_04 = v1->mUnk_06;
        v2 = func_02016a28(&b0, 1);
        if (v2 >= 0 && mUnk_00 == v2) {
            return v2;
        }
    }
    return -1;
}

s32 UnkStruct_02016094::func_02016a28(void *a1, s32 a2) {
    u32 v3;
    CMenuButton *v4;
    s32 v5;
    s32 v6;
    struct Unk02016fb8X *v1;
    u32 v2;

    v1 = mUnk_27c[0].mUnk_fe0;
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
                        if (v4->mUnk_04 != 0 && v4->func_v7((struct UnkS32x2 *) a1) != 0) {
                            ((UnkVirtuals *) v4)->func_v8(0, 0);
                            return v4->mUnk_08;
                        }
                    } else if (v4->func_v7((struct UnkS32x2 *) a1) != 0) {
                        ((UnkVirtuals *) v4)->func_v8(0, 0);
                        return v4->mUnk_08;
                    }
                }
            }
        }
    }
    return -1;
}

void UnkStruct_02016094::func_02016b24(s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = mUnk_27c[a1].mUnk_fe0;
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

s32 UnkStruct_02016094::func_02016b70(s32 a1, s32 a2) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = mUnk_27c[a1].mUnk_fe0;
    if (v1 == 0) {
        return -1;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (v2 && v2->mUnk_0c == 1) {
        return v2->mUnk_14;
    }
    return -1;
}

s32 UnkStruct_02016094::func_02016bbc(s32 a1, s32 a2) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = mUnk_27c[a1].mUnk_fe0;
    if (v1 == 0) {
        return -1;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (v2 && v2->mUnk_0c == 1) {
        return v2->mUnk_18;
    }
    return -1;
}

void UnkStruct_02016094::func_02016c08(s32 a1, s32 a2) {
    u32 v3;
    u32 v4;
    struct Unk02016fb8X *v5;
    s32 v6;

    struct Unk02016fb8X *v2 = mUnk_27c[a1].mUnk_fe0;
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
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = mUnk_27c[a1].mUnk_fe0;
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

s32 UnkStruct_02016094::func_02016cd0(s32 a1, s32 a2) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = mUnk_27c[a1].mUnk_fe0;
    if (v1 == 0) {
        return -1;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (v2 && v2->mUnk_0c == 1) {
        return v2->mUnk_3c;
    }
    return -1;
}

void UnkStruct_02016094::func_02016d1c(s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = mUnk_27c[a1].mUnk_fe0;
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

void UnkStruct_02016094::func_02016d6c(s32 a1, s32 a2, s32 a3) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = mUnk_27c[a1].mUnk_fe0;
    if (v1 == 0) {
        return;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (!v2) {
        return;
    }
    if (v2->mUnk_0c == 1) {
        v2->mUnk_04 = a3;
    }
}

s32 UnkStruct_02016094::func_02016db0(s32 a1, s32 a2) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = mUnk_27c[a1].mUnk_fe0;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (v2 && v2->mUnk_0c == 1) {
        return v2->mUnk_04;
    }
    return 0;
}

void UnkStruct_02016094::func_02016dfc(s32 a1, s32 a2, s32 a3) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = mUnk_27c[a1].mUnk_fe0;
    if (v1 == 0) {
        return;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (!v2) {
        return;
    }
    if (v2->mUnk_0c == 1) {
        v2->mUnk_b4 = a3;
    }
}

void UnkStruct_02016094::func_02016e40(s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = mUnk_27c[a1].mUnk_fe0;
    if (v1 == 0) {
        return;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (!v2) {
        return;
    }
    if (v2->mUnk_0c == 1) {
        v2->mUnk_1c = a3;
        v2->mUnk_20 = a4;
    }
}

void UnkStruct_02016094::func_02016e8c(s32 a1, s32 a2) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = mUnk_27c[a1].mUnk_fe0;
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
    func_0201a9a8(v2);
}

void UnkStruct_02016094::func_02016ed0(s32 a1, s32 a2) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = mUnk_27c[a1].mUnk_fe0;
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
    func_0201a9b4(v2);
}

void UnkStruct_02016094::func_02016f14(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = mUnk_27c[a1].mUnk_fe0;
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
    func_0201a9c0((struct Unk0201a5f8 *) v2, a3, a4, a5);
}

void UnkStruct_02016094::func_02016f68(s32 a1, s32 a2, void *a3, s32 a4) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = mUnk_27c[a1].mUnk_fe0;
    if (v1 == 0) {
        return;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (!v2) {
        return;
    }
    if (v2->mUnk_0c != 3) {
        return;
    }
    func_0201b014((struct Unk0201a5f8 *) v2, (struct UnkStruct_0200ab40 *) a3, a4);
}

void UnkStruct_02016094::func_02016fb8(s32 a1, s32 a2, s32 a3) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = mUnk_27c[a1].mUnk_fe0;
    if (v1 == 0) {
        return;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (!v2) {
        return;
    }
    if (v2->mUnk_0c == 3) {
        v2->mUnk_04 = a3;
    }
}

void UnkStruct_02016094::func_02016ffc(s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = mUnk_27c[a1].mUnk_fe0;
    if (v1 == 0) {
        return;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (!v2) {
        return;
    }
    if (v2->mUnk_0c != 3) {
        return;
    }
    func_0201b03c(v2, a3, a4);
}

void UnkStruct_02016094::func_0201704c(s32 a1, s32 a2) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = mUnk_27c[a1].mUnk_fe0;
    if (!v1) {
        return;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (!v2) {
        return;
    }
    if (v2->mUnk_0c != 3) {
        return;
    }
    func_0201b048(v2);
}

void UnkStruct_02016094::func_02017090(s32 a1, s32 a2) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = mUnk_27c[a1].mUnk_fe0;
    if (v1 == 0) {
        return;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (!v2) {
        return;
    }
    if (v2->mUnk_0c != 3) {
        return;
    }
    func_0201b054(v2);
}

void UnkStruct_02016094::func_020170d4(s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = mUnk_27c[a1].mUnk_fe0;
    if (v1 == 0) {
        return;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (!v2) {
        return;
    }
    if (v2->mUnk_0c == 3) {
        v2->mUnk_14 = a3;
        v2->mUnk_18 = a4;
    }
}

s32 UnkStruct_02016094::func_02017120(s32 a1, s32 a2) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = mUnk_27c[a1].mUnk_fe0;
    if (v1 == 0) {
        return -1;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (v2 && v2->mUnk_0c == 3) {
        return v2->mUnk_14;
    }
    return -1;
}

s32 UnkStruct_02016094::func_0201716c(s32 a1, s32 a2) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = mUnk_27c[a1].mUnk_fe0;
    if (v1 == 0) {
        return -1;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (v2 && v2->mUnk_0c == 3) {
        return v2->mUnk_18;
    }
    return -1;
}

void UnkStruct_02016094::func_020171b8(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = mUnk_27c[a1].mUnk_fe0;
    if (v1 == 0) {
        return;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (!v2) {
        return;
    }
    if (v2->mUnk_0c != 3) {
        return;
    }
    func_0201b060((struct Unk0201a5f8 *) v2, a3, a4, a5);
}

void UnkStruct_02016094::func_0201720c(s32 a1, s32 a2, s32 a3, s32 a4) {
    struct UnkStruct_02016148 *v1;
    struct Unk0201ad20 *v2;

    v1 = &mUnk_27c[a1];
    v2 = (struct Unk0201ad20 *) func_0201a694(*v1->mUnk_fdc, a2);
    if (v2->mUnk_40 != 1) {
        return;
    }
    v1->mUnk_00->func_02007228(v2->mUnk_38, a3, a4);
}

s32 UnkStruct_02016094::func_0201725c(s32 a1, s32 a2) {
    struct UnkStruct_02016148 *v1;
    struct Unk0201ad20 *v2;

    v1 = &mUnk_27c[a1];
    v2 = (struct Unk0201ad20 *) func_0201a694(*v1->mUnk_fdc, a2);
    if (v2->mUnk_40 != 1) {
        return -1;
    }
    return ((struct Unk0201725cX *) v1->mUnk_00)->mUnk_08->mUnk_28[v2->mUnk_38].mUnk_00;
}

s32 UnkStruct_02016094::func_020172ac(s32 a1, s32 a2) {
    struct UnkStruct_02016148 *v1;
    struct Unk0201ad20 *v2;

    v1 = &mUnk_27c[a1];
    v2 = (struct Unk0201ad20 *) func_0201a694(*v1->mUnk_fdc, a2);
    if (v2->mUnk_40 != 1) {
        return -1;
    }
    return ((struct Unk020172acX *) v1->mUnk_00)->mUnk_08->mUnk_2c[v2->mUnk_38].mUnk_00;
}

void UnkStruct_02016094::func_020172fc(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    struct UnkStruct_02016148 *v1;
    struct Unk0201ad20 *v2;

    v1 = &mUnk_27c[a1];
    v2 = (struct Unk0201ad20 *) func_0201a694(*v1->mUnk_fdc, a2);
    if (v2->mUnk_40 != 1) {
        return;
    }
    func_0201adb4(v2, (struct Unk0201adb4B *) v1->mUnk_00, a3, a4, a5);
}

void UnkStruct_02016094::func_0201734c(s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;
    s32 v3;

    v1 = mUnk_27c[a1].mUnk_fe0;
    if (v1 == 0) {
        return;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (!v2) {
        return;
    }
    v3 = v2->mUnk_0c;
    if (v3 == 1) {
        func_02016b24(a1, a2, a3, a4);
        return;
    }
    if (v3 == 2) {
        func_0201720c(a1, a2, a3, a4);
        return;
    }
    if (v3 != 3) {
        return;
    }
    func_020170d4(a1, a2, a3, a4);
}

s32 UnkStruct_02016094::func_02017408(s32 a1, s32 a2) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;
    s32 v3;

    v1 = mUnk_27c[a1].mUnk_fe0;
    if (v1 == 0) {
        return -1;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (v2) {
        v3 = v2->mUnk_0c;
        if (v3 == 1) {
            return func_02016b70(a1, a2);
        }
        if (v3 == 2) {
            return func_0201725c(a1, a2);
        }
        if (v3 == 3) {
            return func_02017120(a1, a2);
        }
    }
    return -1;
}

s32 UnkStruct_02016094::func_020174a8(s32 a1, s32 a2) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;
    s32 v3;

    v1 = mUnk_27c[a1].mUnk_fe0;
    if (v1 == 0) {
        return -1;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (v2) {
        v3 = v2->mUnk_0c;
        if (v3 == 1) {
            return func_02016bbc(a1, a2);
        }
        if (v3 == 2) {
            return func_020172ac(a1, a2);
        }
        if (v3 == 3) {
            return func_0201716c(a1, a2);
        }
    }
    return -1;
}

void UnkStruct_02016094::func_02017548(s32 a1, s32 a2) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;

    v1 = mUnk_27c[a1].mUnk_fe0;
    if (v1 == 0) {
        return;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (!v2) {
        return;
    }
    func_0201734c(a1, a2, v2->mUnk_24, v2->mUnk_28);
}

void UnkStruct_02016094::func_020175b4(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;
    s32 v3;

    v1 = mUnk_27c[a1].mUnk_fe0;
    if (v1 == 0) {
        return;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (!v2) {
        return;
    }
    v3 = v2->mUnk_0c;
    if (v3 == 1) {
        func_02016f14(a1, a2, a3, a4, a5);
        return;
    }
    if (v3 == 2) {
        func_020172fc(a1, a2, a3, a4, a5);
        return;
    }
    if (v3 != 3) {
        return;
    }
    func_020171b8(a1, a2, a3, a4, a5);
}

void UnkStruct_02016094::func_020176a4(s32 a1, s32 a2) {
    struct Unk02016fb8X *v1;
    struct Unk02016fb8X *v2;
    s32 v3;

    v1 = mUnk_27c[a1].mUnk_fe0;
    if (v1 == 0) {
        return;
    }
    v2 = (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v1, a2);
    if (!v2) {
        return;
    }
    v3 = v2->mUnk_0c;
    if (v3 == 1) {
        func_0200b8f8((struct CG2DCell *) v2->mUnk_34);
        return;
    }
    if (v3 == 2) {
        return;
    }
    if (v3 != 3) {
        return;
    }
    func_0200b8f8((struct CG2DCell *) v2->mUnk_34);
}

void UnkStruct_02016094::func_02017708(s32 a1, s32 a2, s32 a3) {
    struct Unk0201a5f8 *v3;
    s32 v4;
    struct Unk02016fb8X *v2;
    s32 v5;
    s32 v6;
    struct UnkStruct_02016148 *v1;
    struct Unk0201ad20 *v7;

    v1 = &mUnk_27c[a1];
    v2 = v1->mUnk_fe0;
    if (v2 == 0) {
        return;
    }
    v3 = (struct Unk0201a5f8 *) (struct Unk02016fb8X *) func_0201a5f8((struct Unk0201a5f8Y *) v2, a2);
    if (!v3) {
        return;
    }
    v4 = (s32) v3->mUnk_0c;
    v5 = v3->mUnk_24;
    v6 = v3->mUnk_28;
    if (v4 == 1) {
        func_0201a9c0(v3, v5, v6, a3);
        return;
    }
    if (v4 == 2) {
        v7 = (struct Unk0201ad20 *) func_0201a694(*v1->mUnk_fdc, a2);
        if (v7->mUnk_40 != 1) {
            return;
        }
        func_0201adb4(v7, (struct Unk0201adb4B *) v1->mUnk_00, v5, v6, a3);
        return;
    }
    if (v4 != 3) {
        return;
    }
    func_0201b060(v3, v5, v6, a3);
}

void UnkStruct_02016094::func_020177e0(s32 a1, s32 a2, s32 a3, s32 a4) {
    struct UnkStruct_02016148 *sc = &mUnk_27c[a1];
    sc->mUnk_fe4[a2].mUnk_0c = a3 * 0x1000;
    sc->mUnk_fe4[a2].mUnk_10 = a4 * 0x1000;
    switch (a2 + a1 * 4) {
        case 0:
            reg_G2_BG0OFS = (a3 & 0x1ff) | ((a4 << 0x10) & 0x1ff0000);
            break;
        case 1:
            reg_G2_BG1OFS = (a3 & 0x1ff) | ((a4 << 0x10) & 0x1ff0000);
            break;
        case 2:
            reg_G2_BG2OFS = (a3 & 0x1ff) | ((a4 << 0x10) & 0x1ff0000);
            break;
        case 3:
            reg_G2_BG3OFS = (a3 & 0x1ff) | ((a4 << 0x10) & 0x1ff0000);
            break;
        case 4:
            reg_G2S_DB_BG0OFS = (a3 & 0x1ff) | ((a4 << 0x10) & 0x1ff0000);
            break;
        case 5:
            reg_G2S_DB_BG1OFS = (a3 & 0x1ff) | ((a4 << 0x10) & 0x1ff0000);
            break;
        case 6:
            reg_G2S_DB_BG2OFS = (a3 & 0x1ff) | ((a4 << 0x10) & 0x1ff0000);
            break;
        case 7:
            reg_G2S_DB_BG3OFS = (a3 & 0x1ff) | ((a4 << 0x10) & 0x1ff0000);
            break;
    }
}

s32 UnkStruct_02016094::func_02017964(s32 a1, s32 a2) {
    return mUnk_27c[a1].mUnk_fe4[a2].mUnk_0c >> 0xc;
}

s32 UnkStruct_02016094::func_02017988(s32 a1, s32 a2) {
    return mUnk_27c[a1].mUnk_fe4[a2].mUnk_10 >> 0xc;
}

void UnkStruct_02016094::func_020179ac(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    struct UnkStruct_02016148 *v1;

    if (a5 <= 0) {
        a5 = 1;
    }
    if (a6 < 0) {
        a6 = 0;
    }
    v1 = &mUnk_27c[a1];
    v1->mUnk_fe4[a2].mUnk_00 = 1;
    v1->mUnk_fe4[a2].mUnk_04 = a3 << 12;
    v1->mUnk_fe4[a2].mUnk_08 = a4 << 12;
    v1->mUnk_fe4[a2].mUnk_1c = a5;
    v1->mUnk_fe4[a2].mUnk_20 = a6;
    v1->mUnk_fe4[a2].mUnk_14 = (v1->mUnk_fe4[a2].mUnk_04 - v1->mUnk_fe4[a2].mUnk_0c) / v1->mUnk_fe4[a2].mUnk_1c;
    v1->mUnk_fe4[a2].mUnk_18 = (v1->mUnk_fe4[a2].mUnk_08 - v1->mUnk_fe4[a2].mUnk_10) / v1->mUnk_fe4[a2].mUnk_1c;
}

s32 UnkStruct_02016094::func_02017a6c(s32 a1) {
    s32 v3;
    u32 v6;
    s32 v4;
    u32 v5;
    s32 v8;
    struct Unk0201a5f8 *v9;
    s32 v10;
    struct Unk0201adb4 *v11;

    s32 v2 = ((s32) this + 0x27c + a1 * 0x1074);
    v3 = 0;
    do {
        if (((struct UnkStruct_02016148 *) v2)->mUnk_fe4[0].mUnk_00 != 0) {
            return 1;
        }
        v3++;
        v2 += 0x24;
    } while (v3 < 4);
    v4 = *(s32 *) ((u8 *) ((s32) this + 0x27c + a1 * 0x1074) + 0xfe0);
    if (v4 == 0) {
        return 0;
    }
    v5 = ((struct Unk02019d7c *) v4)->mUnk_5c;
    for (v6 = 0; v6 < v5; v6++) {
        v8 = func_0201a644((struct Unk02016fb8X *) v4, v6);
        v9 = (struct Unk0201a5f8 *) func_0201a5f8((struct Unk0201a5f8Y *) v4, v8);
        if (v9) {
            v10 = (s32) v9->mUnk_0c;
            if (v10 == 1) {
                if (v9->mUnk_c0 != 0) {
                    return 1;
                }
            } else if (v10 == 2) {
                v11 = func_0201a694((struct Unk0201a694_2 *) **(s32 **) ((s32) this + a1 * 0x1074 + 0x1258), v8);
                if (v11->mUnk_40 == 1 && v11->mUnk_48 != 0) {
                    return 1;
                }
            } else if (v10 == 3 && v9->mUnk_bc != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void UnkStruct_02016094::func_02017b80(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10,
                                       s32 a11, s32 a12) {
    struct Unk0201b7f8Y *v1;

    v1 = (struct Unk0201b7f8Y *) operator new(0x100);
    if (v1) {
        v1 = func_0201b614(v1);
    }
    mUnk_2364 = v1;
    func_0201b624((struct Unk0201b624Y *) mUnk_2364, this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12);
}

void UnkStruct_02016094::func_02017c1c(s32 a1) {
    func_0201b7f8((struct Unk0201b7f8Y_2 *) mUnk_2364, a1);
}

void UnkStruct_02016094::func_02017c30(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    func_0201b9b8(mUnk_2364, a1, a2, a3, a4, a5, a6);
}

void UnkStruct_02016094::func_02017c64(s32 a1) {
    func_02017c94();
    mUnk_2364->mUnk_74 = a1;
}

s32 CMultiPlayPartnerSelectScene::func_02017c84() {
    return (((UnkStruct_02016094 *) this)->mUnk_2364)->mUnk_74;
}

void UnkStruct_02016094::func_02017c94() {
    mUnk_00 = -1;
}

void *UnkStruct_02016094::func_02017ca0() {
    struct Unk0201b7f8Y *v1;

    v1 = mUnk_2364;
    if (v1 == 0) {
        return 0;
    }
    return func_0201c428(v1);
}

s32 UnkStruct_02016094::func_02017cc0() {
    struct Unk0201b7f8Y *v1;

    v1 = mUnk_2364;
    if (v1 == 0) {
        return -1;
    }
    return func_0201c458(v1);
}

s32 CQuestScene::func_02017ce0() {
    struct Unk0201b7f8Y *v1;

    v1 = ((UnkStruct_02016094 *) this)->mUnk_2364;
    if (v1 == 0) {
        return -1;
    }
    return func_0201c468(v1);
}

void UnkStruct_02016094::func_02017d00(s32 a1, s32 a2) {
    struct Unk0201b7f8Y *v1;

    v1 = mUnk_2364;
    if (v1 == 0) {
        return;
    }
    func_0201c47c(v1, a1, a2);
}

s32 UnkStruct_02016094::func_02017d1c() {
    struct Unk0201b7f8Y *v1;

    v1 = mUnk_2364;
    if (v1 == 0) {
        return 0;
    }
    return func_0201c510(v1);
}

s32 UnkStruct_02016094::func_02017d3c() {
    struct Unk0201b7f8Y *v1;

    v1 = mUnk_2364;
    if (v1 == 0) {
        return 0;
    }
    return func_0201c518(v1);
}

// non-matching: regs
void UnkStruct_02016094::func_02017d5c() {
    s32 v2;
    struct UnkStruct_02016148 *v1;
    u32 v3;
    s32 v4;
    u32 v6;
    u32 v8;
    s32 v13;

    v1 = mUnk_27c;
    for (v2 = 0; v2 < 2; v2++) {
        if (v1->mUnk_fdc) {
            for (v3 = 0; v3 < v1->mUnk_fd8; v3++) {
                v4 = (s32) v1->mUnk_fdc[v3];
                if (v4 != 0) {
                    delete (struct Unk02019b54Z *) v4;
                    v1->mUnk_fdc[v3] = 0;
                }
            }
            if (v1->mUnk_fdc) {
                FreeArray(v1->mUnk_fdc);
                v1->mUnk_fdc = 0;
            }
        }
        v1->mUnk_fe0 = 0;
        v1->mUnk_fd8 = 0;
        for (v6 = 0; v6 < 8; v6++) {
            func_0200abb8((s32) &v1->mUnk_08[v6]);
        }
        for (v8 = 0; v8 < 0x18; v8++) {
            func_0200abb8((s32) &v1->mUnk_3d8[v8]);
            v1->mUnk_f18[v8] = 0;
            v1->mUnk_f78[v8] = 0;
        }
        v1->mUnk_3c8 = 0;
        v1->mUnk_3cc = 0;
        v1->mUnk_3d0 = 0x20;
        v1->mUnk_3d4 = 0;
        if (v1->mUnk_00) {
            if (v1->mUnk_00) {
                (*(struct Unk02017d5cZ **) v1->mUnk_00)->mUnk_04(v1->mUnk_00);
            }
            v1->mUnk_00 = 0;
        }
        if (v1->mUnk_04) {
            if (v1->mUnk_04) {
                (*(struct Unk02017d5cY **) v1->mUnk_04)->mUnk_04(v1->mUnk_04);
            }
            v1->mUnk_04 = 0;
        }
        v1++;
    }
    MIi_CpuClearFast(0, mUnk_2368, 0x20);
    v13 = (s32) mUnk_2364;
    if (v13 != 0) {
        if (v13 != 0) {
            func_0201b620((void *) v13);
            FreeObject((void *) v13);
        }
        mUnk_2364 = 0;
    }
    func_0200bb40((struct Unk0200b91c *) &data_020aa7d4);
    func_0200bb40(&data_020aa7d4[1]);
    if (mUnk_278 != 0) {
        return;
    }
    reg_G2_BG0OFS = 0;
    reg_G2_BG1OFS = 0;
    reg_G2_BG2OFS = 0;
    reg_G2_BG3OFS = 0;
    reg_G2S_DB_BG0OFS = 0;
    reg_G2S_DB_BG1OFS = 0;
    reg_G2S_DB_BG2OFS = 0;
    reg_G2S_DB_BG3OFS = 0;
}

void UnkStruct_02016094::func_02017f4c(s32 a1) {
    struct Unk0201b7f8Y *v1;

    v1 = mUnk_2364;
    if (v1 != 0) {
        func_0201ba20(v1);
    }
    func_02017f7c(a1);
}

void UnkStruct_02016094::func_02017f7c(s32 a1) {
    s32 v2;
    struct Unk02019d1c *v3;
    struct UnkStruct_02016148 *v1;

    v1 = mUnk_27c;
    for (v2 = 0; v2 < 2; v2++) {
        v3 = (struct Unk02019d1c *) v1->mUnk_fe0;
        if (v3 != 0) {
            func_02019d1c((struct Unk02019d1c_2 *) v3, a1);
        }
        v1++;
    }
    if (gGameData.func_02001d9c()->mUnk_0e == 1) {
        mUnk_00 = -1;
    }
    func_0201803c();
}

void UnkStruct_02016094::func_02017fe0() {
    s32 v2;
    struct Unk02019d7c *v3;
    struct UnkStruct_02016148 *v1;

    v1 = mUnk_27c;
    for (v2 = 0; v2 < 2; v2++) {
        v3 = (struct Unk02019d7c *) v1->mUnk_fe0;
        if (v3 != 0) {
            func_02019d7c((struct Unk02019d7c_2 *) v3);
        }
        v1++;
    }
    if (gGameData.func_02001d9c()->mUnk_0e == 1) {
        mUnk_00 = -1;
    }
    func_02018248();
}

void UnkStruct_02016094::func_0201803c() {
    s32 v4;
    s32 v1;
    s32 v2;
    struct UnkStruct_02016148 *v3;

    v1 = 0;
    v3 = mUnk_27c;
    for (v2 = 0; v2 < 2; v2++) {
        for (v4 = 0; v4 < 4; v4++) {
            if (v3->mUnk_fe4[v4].mUnk_00 == 1) {
                if (v3->mUnk_fe4[v4].mUnk_20 > 0) {
                    v3->mUnk_fe4[v4].mUnk_20--;
                } else {
                    v3->mUnk_fe4[v4].mUnk_0c += v3->mUnk_fe4[v4].mUnk_14;
                    v3->mUnk_fe4[v4].mUnk_10 += v3->mUnk_fe4[v4].mUnk_18;
                    if (v3->mUnk_fe4[v4].mUnk_1c != 0) {
                        v3->mUnk_fe4[v4].mUnk_1c--;
                    }
                    if (v3->mUnk_fe4[v4].mUnk_1c == 0) {
                        v3->mUnk_fe4[v4].mUnk_00 = 0;
                        v3->mUnk_fe4[v4].mUnk_0c = v3->mUnk_fe4[v4].mUnk_04;
                        v3->mUnk_fe4[v4].mUnk_10 = v3->mUnk_fe4[v4].mUnk_08;
                    }
                    s32 v9 = v3->mUnk_fe4[v4].mUnk_0c;
                    s32 v10 = v3->mUnk_fe4[v4].mUnk_10 >> 0xc;
                    switch (v4 + v1) {
                        case 0:
                            reg_G2_BG0OFS = (0x1ff & (v9 >> 0xc)) | (v10 << 0x10) & 0x1ff0000;
                            break;
                        case 1:
                            reg_G2_BG1OFS = (0x1ff & (v9 >> 0xc)) | (v10 << 0x10) & 0x1ff0000;
                            break;
                        case 2:
                            reg_G2_BG2OFS = (0x1ff & (v9 >> 0xc)) | (v10 << 0x10) & 0x1ff0000;
                            break;
                        case 3:
                            reg_G2_BG3OFS = (0x1ff & (v9 >> 0xc)) | (v10 << 0x10) & 0x1ff0000;
                            break;
                        case 4:
                            reg_G2S_DB_BG0OFS = (0x1ff & (v9 >> 0xc)) | (v10 << 0x10) & 0x1ff0000;
                            break;
                        case 5:
                            reg_G2S_DB_BG1OFS = (0x1ff & (v9 >> 0xc)) | (v10 << 0x10) & 0x1ff0000;
                            break;
                        case 6:
                            reg_G2S_DB_BG2OFS = (0x1ff & (v9 >> 0xc)) | (v10 << 0x10) & 0x1ff0000;
                            break;
                        case 7:
                            reg_G2S_DB_BG3OFS = (0x1ff & (v9 >> 0xc)) | (v10 << 0x10) & 0x1ff0000;
                            break;
                    }
                }
            }
        }
        v1 += 4;
        v3++;
    }
}

void UnkStruct_02016094::func_02018248() {
    s32 v1 __attribute__((aligned(4)));
    s32 v3;
    s32 v2;
    s32 v4;
    s32 v5;

    v1 = 0;
    v2 = (s32) mUnk_27c;
    do {
        v3 = 0;
        v4 = v2;
        do {
            if (((struct UnkStruct_02016148 *) v4)->mUnk_fe4[0].mUnk_00 == 1) {
                ((struct UnkStruct_02016148 *) v4)->mUnk_fe4[0].mUnk_0c += ((struct UnkStruct_02016148 *) v4)->mUnk_fe4[0].mUnk_14;
                ((struct UnkStruct_02016148 *) v4)->mUnk_fe4[0].mUnk_10 += ((struct UnkStruct_02016148 *) v4)->mUnk_fe4[0].mUnk_18;
                v5 = ((struct UnkStruct_02016148 *) v4)->mUnk_fe4[0].mUnk_1c;
                if (v5 != 0) {
                    ((struct UnkStruct_02016148 *) v4)->mUnk_fe4[0].mUnk_1c = v5 - 1;
                }
                if (((struct UnkStruct_02016148 *) v4)->mUnk_fe4[0].mUnk_1c == 0) {
                    ((struct UnkStruct_02016148 *) v4)->mUnk_fe4[0].mUnk_0c =
                        ((struct UnkStruct_02016148 *) v4)->mUnk_fe4[0].mUnk_04;
                    ((struct UnkStruct_02016148 *) v4)->mUnk_fe4[0].mUnk_10 =
                        ((struct UnkStruct_02016148 *) v4)->mUnk_fe4[0].mUnk_08;
                }
            }
            v3++;
            v4 += 0x24;
        } while (v3 < 4);
        v2 += 0x1074;
        v1++;
    } while (v1 < 2);
}

s32 UnkStruct_02016094::func_020182e8() {
    s32 v2;
    s32 v3;
    s32 v4;

    s32 v1 = (s32) mUnk_27c;
    v2 = 0;
    do {
        v3 = (s32) ((struct UnkStruct_02016148 *) v1)->mUnk_fe0;
        if (v3 != 0) {
            func_02019dd4((struct Unk02019dd4 *) v3);
        }
        v4 = v1 + 0x74;
        v2++;
        v1 = v4 + 0x1000;
    } while (v2 < 2);
    return v4;
}

void UnkStruct_02016094::func_0201831c() {}

void UnkStruct_02016094::func_02018320() {
    s32 v2;
    struct Unk02019e3c *v3;

    struct UnkStruct_02016148 *v1 = mUnk_27c;
    v2 = 0;
    for (; v2 < 2; v2++) {
        v3 = (struct Unk02019e3c *) v1->mUnk_fe0;
        if (v3) {
            func_02019e3c((struct Unk02019e3c_2 *) v3);
        }
        v1++;
    }
}

void UnkStruct_02016094::func_02018354(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    s32 v1;
    s32 v3;
    s32 v5;
    s32 v6;
    s32 v7;

    mUnk_254 = a1;
    mUnk_258 = a2;
    mUnk_25c = a3;
    mUnk_260 = a4;
    mUnk_268 = a5;
    mUnk_26c = a6;
    mUnk_264 = a7;
    mUnk_04 = 0;
    for (v1 = 0; v1 < 8; v1++) {
        mUnk_08[v1] = -1;
    }
    mUnk_68 = 0;
    for (v3 = 0; v3 < 0x18; v3++) {
        mUnk_6c[v3] = -1;
        mUnk_18c[v3] = -1;
        mUnk_1ec[v3] = 0;
    }
    if (mUnk_278 == 0) {
        if (mUnk_254 == 0) {
            *(vu16 *) 0x4000050 = 0;
        } else {
            *(vu16 *) 0x4001050 = 0;
        }
    }
    v5 = mUnk_254;
    if (data_020aa2d4->mUnk_08 == 0) {
        v6 = (s32) func_02018574(v5, 0);
        mUnk_24c = (struct Unk02019f44 *) v6;
        func_02019e94((struct Unk02019f44 *) v6, mUnk_258);
        func_0201643c(mUnk_254, mUnk_25c);
        func_02016468(mUnk_254, mUnk_260, mUnk_268, mUnk_26c, mUnk_264);
        mUnk_250 = 3;
        return;
    }
    v7 = (s32) func_02018574(v5, 0);
    mUnk_24c = (struct Unk02019f44 *) v7;
    func_02019e94((struct Unk02019f44 *) v7, mUnk_258);
    mUnk_250 = 0;
}

s32 UnkStruct_02016094::func_0201849c() {
    s32 v1;

    v1 = mUnk_250;
    switch (v1) {
        case 0:
            if (func_02019f44(mUnk_24c) != 0) {
                func_0201643c(mUnk_254, mUnk_25c);
                mUnk_250 = 1;
            }
            return 0;
        case 1:
            if (func_02016538() != 0) {
                func_02016468(mUnk_254, mUnk_260, mUnk_268, mUnk_26c, mUnk_264);
                mUnk_250 = 2;
            }
            return 0;
        case 2:
            if (func_02016660() == 0) {
                return 0;
            }
            mUnk_250 = 3;
            return 1;
        default:
            return 1;
    }
}

struct Unk02019b54Z *UnkStruct_02016094::func_02018574(s32 a1, s32 a2) {
    struct UnkStruct_02016148 *v1;
    struct Unk02019b54Z **v2;
    struct Unk02019b54Z *v3;
    struct Unk02019b54Z *v4;

    v1 = &mUnk_27c[a1];
    v2 = (struct Unk02019b54Z **) v1->mUnk_fdc;
    if (v2) {
        v3 = v2[a2];
        if (v3) {
            delete (struct Unk02019b54Z *) v3;
            v1->mUnk_fdc[a2] = 0;
        }
        v4 = new Unk02019b54Z;
        v1->mUnk_fdc[a2] = (struct Unk0201a694_2 *) v4;
        ((struct Unk02019b54Z **) v1->mUnk_fdc)[a2]->mUnk_28 = a2;
        ((struct Unk02019b54Z **) v1->mUnk_fdc)[a2]->mUnk_2c = a1;
        ((struct Unk02019b54Z **) v1->mUnk_fdc)[a2]->mUnk_38 = this;
    }
    v1->mUnk_fe0 = (struct Unk02016fb8X *) v1->mUnk_fdc[a2];
    return (struct Unk02019b54Z *) v1->mUnk_fdc[a2];
}

struct Unk02018624B *UnkStruct_02016094::func_02018624(s32 a1, s32 a2) {
    s32 (*v1)(...);
    struct Unk02018624B *v2;

    v1 = mUnk_2368[a2];
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct Unk02018624B *) v1();
    v2->mUnk_08 = a1;
    return v2;
}

static inline BOOL used02018650(struct UnkStruct_0200ab40 *p) {
    return p->mUnk_38.mUnk_14 == 5;
}
struct UnkStruct_0200ab40 *UnkStruct_02016094::func_02018650(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    u32 v16;
    struct UnkStruct_0200ab40 *v15;
    s32 v14;
    struct UnkStruct_0200ab40 *v13;
    struct UnkStruct_02016148 *v11;
    u32 v12;
    s32 v10;
    void *v9;
    s32 v8;
    struct UnkStruct_0200ab40 *v7;
    u32 v6;
    s32 v5;
    struct UnkStruct_0200ab40 *v4;
    u32 v3;
    struct UnkStruct_02016148 *v2;

    if (data_020aa2d4->mUnk_08 == 0) {
        v2 = &mUnk_27c[a1];
        for (v3 = 0; v3 < 8; v3++) {
            v4 = &v2->mUnk_08[v3];
            if (used02018650(v4) && a2 == v4->mUnk_38.mUnk_10) {
                return v4;
            }
        }
        for (v6 = 0; v6 < 8; v6++) {
            v7 = &v2->mUnk_08[v6];
            if (!used02018650(v7)) {
                func_0200b0dc(&v7->mUnk_38, a2);
                func_0200b0dc(&v7->mUnk_54, a3);
                func_0200b0dc(v7, a4);
                func_0200b0dc(&v7->mUnk_1c, a5);
                v9 = (void *) func_0200d2e4(&v7->mUnk_00);
                DC_FlushRange(v9, func_0200d2f8(&v7->mUnk_00));
                v2->mUnk_3c8 = v2->mUnk_3c8 + func_0200ac1c(v7, a1, 0, v2->mUnk_3c8, 0);
                v10 = a6 * 0x20;
                DC_FlushRange((void *) func_0200d3f4(&v7->mUnk_1c), v10);
                v2->mUnk_3d4 = v2->mUnk_3d4 + func_0200aca8(v7, a1, 0, v2->mUnk_3d4, v10);
                func_0200abe0(v7);
                func_0200abec((s32) v7);
                return v7;
            }
        }
    } else {
        v11 = &mUnk_27c[a1];
        for (v12 = 0; v12 < 8; v12++) {
            v13 = &v11->mUnk_08[v12];
            if (used02018650(v13) && a2 == v13->mUnk_38.mUnk_10) {
                return v13;
            }
        }
        v15 = v11->mUnk_08;
        for (v16 = 0; v16 < 8; v16++, v15++) {
            if (v15->mUnk_38.mUnk_14 == 0) {
                func_0200b0dc(&v15->mUnk_38, a2);
                func_0200b0dc(&v15->mUnk_54, a3);
                func_0200b0dc(v15, a4);
                func_0200b0dc(&v15->mUnk_1c, a5);
                mUnk_08[mUnk_04] = v16;
                mUnk_04 = mUnk_04 + 1;
                mUnk_28[v16] = a1;
                mUnk_48[v16] = a6;
                return v15;
            }
        }
    }
    return 0;
}

s32 UnkStruct_02016094::func_020188bc() {
    s32 v1;
    struct UnkStruct_02016148 *v2;
    s32 v3;
    struct UnkStruct_02016148 *v4;
    struct UnkStruct_0200ab40 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    void *v10;

    v1 = 0;
    if (mUnk_04 > 0) {
        v2 = mUnk_27c;
        do {
            v3 = mUnk_08[v1];
            if (v3 >= 0) {
                v4 = &v2[mUnk_28[v3]];
                v5 = &v4->mUnk_08[v3];
                if ((v6 = v5->mUnk_00.mUnk_14 == 5) != 0 && (v7 = v5->mUnk_1c.mUnk_14 == 5) != 0 &&
                    (v8 = v5->mUnk_38.mUnk_14 == 5) != 0 && (v9 = v5->mUnk_54.mUnk_14 == 5) != 0) {
                    v10 = (void *) func_0200d2e4(&v5->mUnk_00);
                    DC_FlushRange(v10, func_0200d2f8(&v5->mUnk_00));
                    v4->mUnk_3c8 = v4->mUnk_3c8 + func_0200ac1c(v5, mUnk_28[v3], 0, v4->mUnk_3c8, 0);
                    DC_FlushRange((void *) func_0200d3f4(&v5->mUnk_1c), mUnk_48[v3] << 5);
                    v4->mUnk_3d4 =
                        v4->mUnk_3d4 + func_0200aca8(v5, mUnk_28[v3], 0, v4->mUnk_3d4, mUnk_48[v3] << 5);
                    func_0200abe0(v5);
                    func_0200abec((s32) v5);
                    mUnk_08[v1] = -1;
                } else {
                    return 0;
                }
            }
            v1++;
        } while (v1 < mUnk_04);
    }
    return 1;
}

void *UnkStruct_02016094::func_02018a3c(s32 a1, s32 a2, struct UnkS32x4 *a3, s32 a4) {
    void *v1;
    struct UnkU8x4 b44;

    v1 = mUnk_27c[a1].mUnk_00;
    func_0200baf8((struct Unk0200baf8 *) (a1 == 0 ? data_020aa7d4 : &data_020aa7d4[1]), &b44,
                  NNSi_G2dCalcRequiredOBJ(a3->mUnk_08 >> 3, a3->mUnk_0c >> 3), 0);
    if (v1 != 0) {
        if (a1 == 0) {
            func_02006de4(v1, a2, 0, (b44.mUnk_00 << 3) + 0x7000000, a3->mUnk_08 >> 3, a3->mUnk_0c >> 3, a3->mUnk_00,
                          a3->mUnk_04, (u32) mUnk_27c[a1].mUnk_3cc >> 5, -1, 2, 0xe, a4, 0, 0);
        } else {
            func_02006de4(v1, a2, 1, (b44.mUnk_00 << 3) + 0x7000400, a3->mUnk_08 >> 3, a3->mUnk_0c >> 3, a3->mUnk_00,
                          a3->mUnk_04, (u32) mUnk_27c[a1].mUnk_3cc >> 5, -1, 2, 0xe, a4, 0, 0);
        }
    }
    mUnk_27c[a1].mUnk_3cc += (a3->mUnk_08 >> 3) * (a3->mUnk_0c >> 3) << 5;
    return v1;
}

CBGText *UnkStruct_02016094::func_02018bdc(s32 a1, s32 a2, struct UnkS32x4 *a3, s32 a4) {
    CBGText *v2;

    v2 = mUnk_27c[a1].mUnk_04;
    if (v2 != 0) {
        (v2)->func_02006818(a2, a3->mUnk_08 >> 3, a3->mUnk_0c >> 3, a3->mUnk_00 >> 3, a3->mUnk_04 >> 3,
                            (u32) mUnk_27c[a1].mUnk_3d0 >> 5, -1, 2, 0xe, a4, 0);
    }
    if (mUnk_274 == 1) {
        mUnk_27c[a1].mUnk_3d0 += (a3->mUnk_08 >> 3) * (a3->mUnk_0c >> 3) << 5;
    }
    return v2;
}

// non-matching: regs, order
static inline BOOL func_02018cb0_inline(struct UnkStruct_0200ab40 *a) {
    return a->mUnk_38.mUnk_14 == 5;
}

struct UnkStruct_0200ab40 *UnkStruct_02016094::func_02018cb0(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    if (data_020aa2d4->mUnk_08 == 0) {
        struct UnkStruct_02016148 *y = &mUnk_27c[a1];
        struct UnkStruct_0200ab40 *z;
        u32 i;

        if (a7 != 0) {
            for (i = 0, z = y->mUnk_3d8; i < 0x18; i++, z++) {
                if (func_02018cb0_inline(z) && a2 == z->mUnk_38.mUnk_10) {
                    return z;
                }
            }
        }
        for (i = 0, z = y->mUnk_3d8; i < 0x18; i++, z++) {
            if (!func_02018cb0_inline(z)) {
                func_0200b0dc(&z->mUnk_38, a2);
                func_0200b0dc(&z->mUnk_54, a3);
                func_0200b0dc(z, a4);
                func_0200b0dc(&z->mUnk_1c, a5);
                void *p = (void *) func_0200d2e4((CNCGRFile *) z);
                DC_FlushRange(p, func_0200d2f8((CNCGRFile *) z));
                y->mUnk_f18[i] = y->mUnk_3c8;
                y->mUnk_f78[i] = y->mUnk_3d4;
                y->mUnk_3c8 += func_0200ac1c(z, a1, 0, y->mUnk_3c8, 0);
                if (a6 >= 0x100) {
                    u32 n = (a6 & 0xf) * 0x20;
                    DC_FlushRange((void *) func_0200d3f4(&z->mUnk_1c), n);
                    func_0200aca8(z, a1, 0, ((a6 & 0xf0) >> 4) * 0x20, n);
                } else if (a6 >= 0) {
                    s32 n = a6 * 0x20;
                    DC_FlushRange((void *) func_0200d3f4(&z->mUnk_1c), n);
                    y->mUnk_3d4 += func_0200aca8(z, a1, 0, y->mUnk_3d4, n);
                } else {
                    s32 n = -a6 * 0x20;
                    DC_FlushRange((void *) func_0200d3f4(&z->mUnk_1c), n);
                    y->mUnk_3d4 -= -a6 * 0x20;
                    y->mUnk_3d4 += func_0200aca8(z, a1, 0, y->mUnk_3d4, n);
                }
                func_0200abe0(z);
                func_0200abec((s32) z);
                return z;
            }
        }
    } else {
        struct UnkStruct_02016148 *y = &mUnk_27c[a1];
        struct UnkStruct_0200ab40 *z;
        u32 i;

        if (a7 != 0) {
            for (i = 0, z = y->mUnk_3d8; i < 0x18; i++, z++) {
                if (func_02018cb0_inline(z) && a2 == z->mUnk_38.mUnk_10) {
                    return z;
                }
            }
        }
        for (i = 0, z = y->mUnk_3d8; i < 0x18; i++, z++) {
            if (z->mUnk_38.mUnk_14 == 0) {
                func_0200b0dc(&z->mUnk_38, a2);
                func_0200b0dc(&z->mUnk_54, a3);
                func_0200b0dc(z, a4);
                func_0200b0dc(&z->mUnk_1c, a5);
                mUnk_6c[mUnk_68] = i;
                mUnk_68++;
                mUnk_cc[i] = a1;
                mUnk_12c[i] = a6;
                return z;
            }
        }
    }
    return 0;
}

s32 UnkStruct_02016094::func_02018fc4() {
    s32 v1;
    struct UnkStruct_02016148 *v2;
    s32 v3;
    s32 v4;
    struct UnkStruct_02016148 *v5;
    struct UnkStruct_0200ab40 *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    void *v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;

    v1 = 0;
    if (mUnk_68 > 0) {
        v2 = mUnk_27c;
        v3 = -1;
        do {
            v4 = mUnk_6c[v1];
            if (v4 >= 0) {
                v5 = &v2[mUnk_cc[v4]];
                v6 = &v5->mUnk_3d8[v4];
                if ((v7 = v6->mUnk_00.mUnk_14 == 5) != 0 && (v8 = v6->mUnk_1c.mUnk_14 == 5) != 0 &&
                    (v9 = v6->mUnk_38.mUnk_14 == 5) != 0 && (v10 = v6->mUnk_54.mUnk_14 == 5) != 0) {
                    v5->mUnk_f18[v4] = v5->mUnk_3c8;
                    v5->mUnk_f78[v4] = v5->mUnk_3d4;
                    v11 = (void *) func_0200d2e4(&v6->mUnk_00);
                    DC_FlushRange(v11, func_0200d2f8(&v6->mUnk_00));
                    v5->mUnk_3c8 = v5->mUnk_3c8 + func_0200ac1c(v6, mUnk_cc[v4], 0, v5->mUnk_3c8, 0);
                    v12 = mUnk_12c[v4];
                    if (v12 >= 0x100) {
                        v15 = (v12 & 0xf0) >> 4 << 5;
                        v5->mUnk_f78[v4] = v15;
                        v16 = (u32) (v12 << 0x1c) >> 0x17;
                        DC_FlushRange((void *) func_0200d3f4(&v6->mUnk_1c), v16);
                        func_0200aca8(v6, mUnk_cc[v4], 0, v15, v16);
                    } else if (v12 >= 0) {
                        DC_FlushRange((void *) func_0200d3f4(&v6->mUnk_1c), v12 << 5);
                        v5->mUnk_3d4 =
                            v5->mUnk_3d4 + func_0200aca8(v6, mUnk_cc[v4], 0, v5->mUnk_3d4, mUnk_12c[v4] << 5);
                    } else {
                        v13 = -v12;
                        v14 = v13 << 5;
                        DC_FlushRange((void *) func_0200d3f4(&v6->mUnk_1c), v14);
                        v5->mUnk_3d4 = v5->mUnk_3d4 - (v13 << 5);
                        v5->mUnk_3d4 = v5->mUnk_3d4 + func_0200aca8(v6, mUnk_cc[v4], 0, v5->mUnk_3d4, v14);
                    }
                    func_0200abe0(v6);
                    func_0200abec((s32) v6);
                    mUnk_6c[v1] = v3;
                } else {
                    return 0;
                }
            }
            v1++;
        } while (v1 < mUnk_68);
    }
    return 1;
}
