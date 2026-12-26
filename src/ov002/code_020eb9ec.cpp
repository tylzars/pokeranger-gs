#include "ov002/code_020eb434.h"
#include "ov002/code_020ea8c0.h"
#include "code_02079d64.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_020eb56c.h"
#include "main/code_0201071c.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020fa5ac.h"
#include "fixed_arctangent.h"
#include "main/code_02003060.h"
#include "ov002/code_020f88ac.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "unk_plain_types.h"
#include "ov002/code_020db61c.h"
#include "code_0208cf44.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020e6f90.h"
#include "main/code_0204e55c.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020d6408_types.h"

CFieldPartyNpc::CFieldPartyNpc() {
    mUnk_a04 = 0;
    mUnk_a0c = 0;
    mUnk_a10 = 0;
    mUnk_a14 = 0;
    mUnk_a18 = 0;
    mUnk_a1c = 0;
    mUnk_a20 = 0;
    mUnk_a24 = 0;
}

static inline Unk020031acB CFieldPartyNpc_func_v2_delta(const Unk020031ac &a0, const Unk020031ac &a1) {
    return Unk020031acB((a0.mUnk_00 >> 0xc) - (a1.mUnk_00 >> 0xc), (a0.mUnk_04 >> 0xc) - (a1.mUnk_04 >> 0xc));
}

void CFieldPartyNpc::func_v2(s32 a1) {
    CFieldContext *v1;
    s32 v2;
    Unk020031ac *v3;
    Unk020031ac *v4;
    s32 v5;
    s32 v6;
    s32 v8;
    CFieldPlayer *v9;
    struct UnkS32x2 *v12;
    CFieldContext *v13;
    s32 v14;

    v1 = data_ov002_021260e0;
    mUnk_a20 = mUnk_a20 & ~3;
    v2 = 0;
    if (mUnk_a1c == 1) {
        mUnk_a20 = mUnk_a20 & ~4;
        v3 = func_v11();
        v4 = ::func_ov002_020ec5a4((s32) mUnk_904, (CFieldPartyNpc *) mUnk_a0c);
        v5 = a1 + (a1 << 1);
        v6 = v3->mUnk_04 - v4->mUnk_04;
        if (func_02003228(v3->mUnk_00 - v4->mUnk_00) < (u32) (v5 << 0xc) && func_02003228(v6) < (u32) (v5 << 0xc)) {
            func_v7();
            mUnk_a20 = mUnk_a20 | 2;
        } else {
            func_v12(v4, 0x3000);
        }
    } else {
        if (v1 && v1->mUnk_1f14 != 7) {
            if (mUnk_a0c == 0) {
                data_ov002_02129858.func_ov002_020eb798(this);
            }
            if (func_ov002_020ec788((struct Unkov002_020ec788Y *) mUnk_904) == 0) {
                if (func_ov002_020ec5d8((struct Unkov002_020ec5d8Z *) mUnk_904, this, 0x1ccc) == 1) {
                    v2 = 1;
                    v8 = mUnk_a20 | 1;
                    mUnk_a20 = v8;
                    if ((v8 & 4) != 0) {
                        mUnk_a20 = mUnk_a20 & ~4;
                        v9 = v1->func_v11(v2 - 2);
                        if (v9) {
                            func_02010968(v9->mUnk_124);
                        }
                    }
                } else {
                    func_v5(2, 0);
                }
            } else {
                mUnk_a20 = mUnk_a20 & ~4;
                Unk020031acB sp14 = *func_v11();
                Unk020031ac spc;
                v12 = (UnkS32x2 *) ::func_ov002_020ec5a4((s32) mUnk_904, (CFieldPartyNpc *) mUnk_a10);
                func_ov002_020ec2b4((struct Unkov002_020ec5d8Z *) mUnk_904, v12);
                if (func_02003108(v12->mUnk_00 - sp14.mUnk_00, v12->mUnk_04 - sp14.mUnk_04) > 0x1f800) {
                    v13 = data_ov002_021260e0;
                    v14 = v13->func_v11(-1)->mUnk_7f8;
                    if (v14 == 0) {
                        v14 = 0x1ccc;
                    }
                    func_ov002_020ebfe0(mUnk_904, (struct UnkS32x4 *) &sp14,
                                        v12, (struct UnkS32x2 *) &spc, 0x20000,
                                        (v14 + 0x800) * a1, 1);
                    Unk020031acB delta = CFieldPartyNpc_func_v2_delta(spc, sp14);
                    if (delta.mUnk_00 != 0 || delta.mUnk_04 != 0) {
                        mUnk_b0.CFieldPartyNpc_func_v2_inline(spc.mUnk_00, spc.mUnk_04);
                    }
                    func_v5(2, 0);
                } else {
                    v2 = 1;
                }
            }
        } else {
            mUnk_a04 = 0;
        }
    }
    if (v2 != 0) {
        func_v5(1, 0);
    }
    CFieldActor::func_v2(a1);
    if (data_ov002_021260e0->mUnk_1f14 != 1) {
        return;
    }
    data_ov002_021298b0.func_ov002_020ec880(&mUnk_808, 1);
}

void CFieldNpc::func_v7() {
    s32 v1;
    UnkStruct_02051784 *v2;

    v1 = 0;
    mUnk_834 = mUnk_834 & ~2;
    mUnk_04_0 = 0;
    do {
        v2 = mUnk_5b0[v1];
        if (v2) {
            v2->func_v23(0);
        }
        v1++;
    } while (v1 < 4);
}

s32 CFieldPartyNpc::func_v1(CFieldContext *a1, s32 a2, s32 a3) {
    if (mUnk_a1c == 1) {
        return 1;
    }
    if (a1->mUnk_1f14 == 1 && a1->mUnk_1f18 == 0) {
        if (a1->func_v11(-1)->mUnk_7f4 == 0 || a1->func_v11(-1)->mUnk_7f4 == 1 || a1->func_v11(-1)->mUnk_7f4 == 2) {
            if (a1->func_v11(-1)->mUnk_83c < 0 || a1->func_v11(-1)->mUnk_870 == 0) {
                a1->func_ov002_020d8568(mUnk_8e4, 0, 0);
                a1->mUnk_1f18 = 7;
                a1->mUnk_1f1c = 0;
            }
        }
    }
    return 1;
}

void CFieldActor::func_ov002_020ebef0(char *a1) {
    CopyStringUpToSize((char *) this + 0x8e4, a1, 0x20);
}

void CFieldPartyNpc::func_v4() {
    CFieldNpc::func_v4();
    mUnk_a1c = 0;
    mUnk_a20 = 0;
}

s32 CFieldActor::func_v25() {
    return (s8) mUnk_7b8;
}

void CFieldActor::func_v23() {}

void CFieldActor::func_v15(s32 a1) {
    mUnk_148.func_02011568(a1);
    func_v17(a1);
}

s32 CFieldActor::func_v18() {
    return mUnk_7da;
}
