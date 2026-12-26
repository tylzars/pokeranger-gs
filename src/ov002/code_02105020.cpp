#include "ov002/code_0210132c.h"
#include "ov002/code_020d6408_types.h"
#include "fixed_arctangent.h"
#include "fx_mtx44.h"
#include "main/code_02003060.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d4f3c.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020eccb0.h"
#include "main/code_0205c000.h"
#include "ov002/code_021006d4.h"
#include "ov002/code_02101bac.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "ov002/code_02102c8c.h"
#include "main/code_0201071c.h"
#include "ov002/code_020ffa8c.h"
#include "types.h"
#include "main/code_02022000.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "ov002/code_02104334.h"
#include "main/code_02011414.h"
#include "unk_virtuals.h"
#include "main/code_02059f14.h"
#include "ov002/code_020e18b4.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "ov002/code_0210496c.h"
#include "ov002/code_020db61c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02058300.h"
#include "ov002/code_020e457c.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_02105590.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"
#include "main/code_0205aab0.h"
#include "main/code_02012314.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "main/code_02023108.h"

s32 func_ov002_02104334(...);
s32 func_0202208c(...);
s32 func_ov002_02104cdc(...);

s32 func_0202208c(...);

s32 func_020220cc(...);
s32 func_02023088(...);

CFieldPlayerGauge::CFieldPlayerGauge() {
    mUnk_2dcc.mUnk_04 = this;
    mUnk_2dcc.mUnk_0c = 0x9000;
    mUnk_2de0.mUnk_04 = this;
}

void CFieldPlayerGauge::func_v0(s32 a1) {
    CPlayerGauge::func_v0(a1);
    data_ov002_021298b0.func_ov002_020ec880(&mUnk_2dcc, 1);
    func_ov002_020eccf0((struct Unkov002_020eccf0 *) ((s32) data_ov002_021298dc),
                        (struct Unkov002_020eccf0B *) ((s32) this + 0x2de0), 1);
}

static inline BOOL func_ov002_021051b4_inline(CFieldContext *a1) {
    BOOL b = TRUE;
    if (a1->mUnk_1f14 != 1 || a1->mUnk_1f18 != 0) {
        b = FALSE;
    } else if (a1->func_v11(-1)->mUnk_83c < 0) {
        if (a1->func_v11(-1)->mUnk_7f4 != 0 && a1->func_v11(-1)->mUnk_7f4 != 1) {
            b = FALSE;
        }
    } else if (a1->func_v11(-1)->mUnk_870 != 0) {
        b = FALSE;
    }
    return b;
}

s32 CFieldPlayerGauge::func_v0(s32 a1, s32 a2) {
    struct Unk0200d140B v2;
    struct Unk0200d140C v1;

    v2.mUnk_00 = a1;
    v2.mUnk_04 = a2;
    func_0200d140((struct Unk0200d140 *) ((u8 *) data_ov002_021260e0 + 0xb0), &v2, &v1);
    mUnk_2de0.mUnk_10 = func_0205adb4(v1.mUnk_00 >> 12, v1.mUnk_04 >> 12, 0);
    switch (mUnk_2de0.mUnk_10) {
        case 1:
            return 1;
        case 2:
            return 1;
    }
    return 0;
}

s32 CFieldPlayerGauge::func_v1(CFieldContext *a1, s32 a2, s32 a3) {
    if (func_ov002_021051b4_inline(a1)) {
        func_0205add8(mUnk_2de0.mUnk_10);
        switch (mUnk_2de0.mUnk_10) {
            case 1:
                if (mUnk_160c == 0) {
                    a1->mUnk_2334.mUnk_00_3 = 1;
                } else {
                    a1->mUnk_2334.mUnk_00_2 = 1;
                }
                break;
            case 2:
                a1->mUnk_2334.mUnk_00_1 = 1;
                break;
        }
    }
    return 1;
}

s32 CFieldPlayerGauge::func_v3(CFieldContext *a1, s32 a2, s32 a3) {
    return 1;
}

void CFieldPlayerGauge::func_v5(CFieldContext *a1, s32 a2, s32 a3) {}

s32 CFieldPlayerGauge::func_v2(CFieldContext *a1, s32 a2, s32 a3) {
    return 1;
}

u16 CFieldPlayerGauge::func_v0(u16 a1) {
    return 0x300;
}

u16 CFieldPlayerGauge::func_v1(CFieldContext *a1, u16 a2) {
    if (mUnk_1614 == 1 && func_ov002_021051b4_inline(a1)) {
        if (func_0205a7c0(2) != 0 && (a2 & 0x100)) {
            func_0205add8(2);
            a1->mUnk_2334.mUnk_00_1 = 1;
            return 0x100;
        }
        if (func_0205a7c0(1) != 0 && (a2 & 0x200)) {
            func_0205add8(1);
            if (mUnk_160c == 0) {
                a1->mUnk_2334.mUnk_00_3 = 1;
            } else {
                a1->mUnk_2334.mUnk_00_2 = 1;
            }
            return 0x200;
        }
    }
    return 0;
}

u16 CFieldPlayerGauge::func_v2(CFieldContext *a1, u16 a2) {
    return 0;
}

u16 CFieldPlayerGauge::func_v3(CFieldContext *a1, u16 a2) {
    return 0;
}

u16 CFieldPlayerGauge::func_v4(CFieldContext *a1, u16 a2) {
    return 0;
}

struct Unkov002_02105514 *func_ov002_02105514(struct Unkov002_02105514 *a0) {
    struct Unkov002_0210575c b0 = {0, 0, 0, 0};

    a0->mUnk_00 = 0;
    a0->mUnk_04 = b0.mUnk_04;
    a0->mUnk_08 = b0.mUnk_08;
    a0->mUnk_0c = b0.mUnk_0c;
    a0->mUnk_10 = 1;
    a0->mUnk_14 = 0;
    a0->mUnk_40 = 0;
    a0->mUnk_18 = 2;
    func_ov002_0210575c(a0);
    return a0;
}

struct Unkov002_021057e0 *func_ov002_0210557c(struct Unkov002_021057e0 *a0) {
    func_ov002_021057e0((struct Unkov002_02105590 *) a0);
    return a0;
}
