#include "unk_plain_types.h"
#include "ov002/code_02105590.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"
#include "ov002/code_020db61c.h"
#include "code_02079c2c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_0210496c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "code_02076ecc.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "code_02094ec4.h"
#include "array_delete.h"
#include "main/code_0204f230.h"
#include "ov002/code_020d3a54.h"
#include "main/code_02003060.h"
#include "ov002/code_020ebfe0.h"
#include "unk_virtuals.h"
#include "main/code_0205b768.h"
#include "main/code_0205ea50.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d2f50.h"
#include "main/code_02062d28.h"
#include "ov003/code_021018e4.h"
#include "ov002/code_02105db8.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "ov002/code_02108724.h"
#include "ov002/code_02109600.h"
#include "main/code_0204e55c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_020218b4.h"
#include "main/code_02019218.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0200ab40.h"
#include "main/code_02016d6c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_020096fc.h"
#include "main/code_02009488.h"
#include "os_reset.h"
#include "main/code_0201ab68.h"
#include "main/code_02041f14.h"
#include "main/code_02018650.h"
#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "main/code_0205c43c.h"
#include "ov002/code_020e18b4.h"
#include "main/code_02009e6c.h"
#include "main/code_02013b3c.h"
#include "main/code_02009000.h"
#include "gx_inlines.h"
#include "main/code_02008470.h"

CFieldUpper data_ov002_02129980;

typedef s32 (*FN)(...);

CFieldNpc::CFieldNpc() : mUnk_834(0), mUnk_838(0) {
    mUnk_7fc = -0xe;
    mUnk_7fe = -0x1e;
    mUnk_800 = 0x1c;
    mUnk_802 = 0x28;
    mUnk_7f4 = 0;
    mUnk_7f8 = 0;
    mUnk_804 = 0x8000;
    mUnk_808.mUnk_04 = this;
    mUnk_808.mUnk_0c = 0x6000;
    ((ScriptRunner *) &mUnk_840)->func_02065940(mUnk_864, 0x20);
    mUnk_7dc |= 0x80;
    mUnk_81c.mUnk_04 = this;
}

void CFieldNpc::func_v4() {
    mUnk_7fc = -0xe;
    mUnk_7fe = -0x1e;
    mUnk_800 = 0x1c;
    mUnk_802 = 0x28;
    mUnk_7f4 = 0;
    mUnk_7f8 = 0;
    mUnk_804 = 0x8000;
    mUnk_808.mUnk_0c = 0x6000;
    mUnk_7dc |= 0x80;
    mUnk_81c.mUnk_04 = this;
}

void CFieldActor::func_ov002_02106004() {
    CFieldNpc *v2;

    v2 = (CFieldNpc *) this;
    v2->mUnk_81c.mUnk_04 = this;
    v2->mUnk_824 = -0x8000;
    v2->mUnk_828 = -0x8000;
    v2->mUnk_82c = 0x10000;
    v2->mUnk_830 = 0x10000;
    v2->mUnk_838 = 1;
    func_ov002_020f80bc((struct Unkov002_020f80bc *) &data_ov002_0212991c, (struct Unkov002_020f80bcB *) &v2->mUnk_81c);
}

void CFieldNpc::func_v2(s32 a1) {
    s32 v1;
    CFieldContext *v2;

    CFieldActor::func_v2(a1);
    v1 = func_v11()->mUnk_04;
    mUnk_824 = func_v11()->mUnk_00 - 0x8000;
    mUnk_828 = v1 - 0x8000;
    mUnk_82c = 0x10000;
    mUnk_830 = 0x10000;
    mUnk_838 = 0x1;
    v2 = data_ov002_021260e0;
    if (v2->mUnk_1f14 != 1) {
        return;
    }
    Unk020031ac p = v2->mUnk_b0.mUnk_70;
    if (func_02003228(p.mUnk_00 - func_v11()->mUnk_00) >= 0xc0000) {
        return;
    }
    if (func_02003228(p.mUnk_04 - func_v11()->mUnk_04) >= 0xa0000) {
        return;
    }
    data_ov002_021298b0.func_ov002_020ec880(&mUnk_808, 1);
}

void func_ov002_02106158(Unk020108b8 *a0, s32 a1, s32 a2, s16 a3, s16 a4) {
    a0->mUnk_7fc = a1;
    a0->mUnk_7fe = a2;
    a0->mUnk_800 = a3;
    a0->mUnk_802 = a4;
    if (a3 != 0 && a4 != 0) {
        if (a3 <= a4) {
            a3 = a4;
        }
        a0->mUnk_804 = (Unkov002_020ea6c4 *) (a3 << 0xc);
        return;
    }
    a0->mUnk_804 = 0;
}

static inline BOOL func_ov002_021061a4_inline(s32 a, s32 b, s32 c, s32 d, const struct Unk020031ac &e) {
    if (e.mUnk_00 >= a && e.mUnk_00 < a + c && e.mUnk_04 >= b && e.mUnk_04 < b + d) {
        return TRUE;
    }
    return FALSE;
}

s32 CFieldNpc::func_v0(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    func_v11();
    v1 = func_v11()->mUnk_00 + (mUnk_7fc << 0xc);
    v2 = func_v11()->mUnk_04 + (mUnk_7fe << 0xc);
    v3 = mUnk_800 << 0xc;
    v4 = mUnk_802 << 0xc;
    return func_ov002_021061a4_inline(v1, v2, v3, v4, Unk020031acB(a1, a2));
}

s32 CFieldNpc::func_v1(CFieldContext *a1, s32 a2, s32 a3) {
    if (a1->mUnk_1f14 == 1 && a1->mUnk_1f18 == 0) {
        if ((a1->func_v11(-1)->mUnk_7f4 == 0 || a1->func_v11(-1)->mUnk_7f4 == 1 || a1->func_v11(-1)->mUnk_7f4 == 2) &&
            (a1->func_v11(-1)->mUnk_83c < 0 || a1->func_v11(-1)->mUnk_870 == 0)) {
            struct UnkS32x2 v1;
            struct UnkS32x4 v3;
            struct UnkS32x4 v2;

            func_0200d140((struct UnkS32x2 *) &a1->mUnk_b0, (struct UnkS32x2 *) func_v11(), &v1);
            v3.mUnk_00 = v1.mUnk_00 + (mUnk_7fc << 0xc);
            v3.mUnk_04 = v1.mUnk_04 + (mUnk_7fe << 0xc);
            v3.mUnk_08 = mUnk_800 << 0xc;
            v3.mUnk_0c = mUnk_802 << 0xc;
            v2.mUnk_00 = 0x10000;
            v2.mUnk_04 = 0x18000;
            v2.mUnk_08 = 0xe0000;
            v2.mUnk_0c = 0x98000;
            if (func_02003880(&v3, &v2) != 0) {
                func_ov002_021063d8(a1);
            }
        }
    }
    return 1;
}

s32 CFieldNpc::func_v3(CFieldContext *a1, s32 a2, s32 a3) {
    return 0;
}

void CFieldNpc::func_v5(CFieldContext *a1, s32 a2, s32 a3) {}

s32 CFieldNpc::func_ov002_021063d8(CFieldContext *a1) {
    struct ScriptBlock *v1;
    char v2[0x20];

    if (a1->mUnk_1f14 == 1) {
        if ((a1->func_v11(-1)->mUnk_7f4 == 0 || a1->func_v11(-1)->mUnk_7f4 == 1 || a1->func_v11(-1)->mUnk_7f4 == 2) &&
            (a1->func_v11(-1)->mUnk_83c < 0 || a1->func_v11(-1)->mUnk_870 == 0)) {
            v1 = func_02021700(&a1->mUnk_2018);
            if (v1) {
                *--mUnk_844 = mUnk_08;
                OS_SPrintf(v2, "Touch%03d", mUnk_83c);
                ((ScriptRunner *) &mUnk_840)->RunNamedFunction(v1, v2, 1);
            }
        }
    }
    return 1;
}

struct Unk02040ec4;

struct Unk02040ec4 {
    /* 00 */ void *mUnk_00;
    /* 04 */ u8 mUnk_04[0x94];
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ u8 pad_a0[0x4];
    /* a4 */ s32 mUnk_a4;
};

struct Unkov002_02107bb0Z {
    /* 00 */ s32 mUnk_00[7];
};

typedef s32 (*FN)(...);
