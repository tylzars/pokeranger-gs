#include "main/code_02012fcc.h"
#include "main/code_02011414.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012fe8.h"
#include "main/code_020096fc.h"
#include "main/code_0200c14c.h"
#include "code_02079d64.h"
#include "main/code_02011948.h"
#include "main/code_02010000.h"
#include "main/code_02062d28.h"
#include "main/code_0201071c.h"
#include "code_020792f0.h"
#include "main/code_02012314.h"
#include "fx_mtx44.h"
#include "types.h"
#include "main/code_02012214.h"
#include "unk_plain_types.h"
#include "main/code_02028e3c.h"
#include "unk_virtuals.h"
#include "ov002/code_020d8404_ov002.h"

UnkStruct_020126e4::UnkStruct_020126e4() {
    mUnk_04 = 0;
    mUnk_08 = -1;
    mUnk_0c = 0;
    mUnk_14 = 0;
    mUnk_18 = 0;
    mUnk_1c = 0;
    mUnk_22 = 0;
    mUnk_88 = 0;
    mUnk_8c = 0;
}

void UnkStruct_020126e4::func_02011884(Unk0200fe6cB *a1) {
    s32 v1;
    s32 v2;

    if (a1) {
        v1 = a1->mUnk_0c;
        mUnk_04 = (u16 *) v1;
        mUnk_00 = (u16 *) v1;
        mUnk_08 = a1->mUnk_04;
        v2 = a1->mUnk_06 != 0;
        mUnk_0c = v2;
    } else {
        mUnk_04 = 0;
        mUnk_00 = 0;
        mUnk_08 = -1;
        mUnk_0c = 0;
    }
    mUnk_18 = 0;
    mUnk_1c = 0;
    mUnk_20 = 0;
    mUnk_22 = 0;
    mUnk_2c = 0;
    mUnk_24.mUnk_04 = 0;
    mUnk_24.mUnk_00 = 0;
    mUnk_38 = 0;
    mUnk_34 = 0;
    mUnk_30 = 0;
    mUnk_44 = 0;
    mUnk_40 = 0;
    mUnk_3c = 0;
    mUnk_48 = 0x1f000;
    mUnk_4c = 0;
    MI_CpuFill8(mUnk_50, 0, 0x30);
    mUnk_80 = 0;
    mUnk_88 = 0;
    mUnk_8c = 0;
    func_02011948(0, 1);
}

static inline s32 func_02011948_inline(UnkStruct_020126e4 *a0) {
    return a0->func_0201238c(a0->mUnk_14, (s16 *) a0->mUnk_04);
}

s32 UnkStruct_020126e4::func_02011948(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    struct Unk020126e4Z *v3;
    s32 v4;
    s32 v5;
    s32 v7;
    s32 v10;
    s32 v6;
    s32 v26;
    s32 v28;
    s32 v29;
    s32 v31;
    s32 v32;
    s32 v36;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;

    if (mUnk_8c != 0) {
        mUnk_8c = 0;
        a2 = 1;
    }
    if (mUnk_04 == 0) {
        return 1;
    }
    v1 = mUnk_88;
    mUnk_88 = v1 + a1;
    if (v1 == 0 && a2 == 0) {
        return 0;
    }
    v2 = 0;
    mUnk_84 = v2;
    if (mUnk_80 != 0) {
        v3 = mUnk_50;
        do {
            v4 = v3->mUnk_00;
            if (v4 > 0) {
                v5 = v4 - a1;
                v3->mUnk_00 = v5;
                if (v5 <= 0) {
                    v3->mUnk_08 = v3->mUnk_04;
                    mUnk_84 |= 1 << v2;
                    mUnk_80 &= ~(1 << v2);
                }
            }
            v2++;
            v3++;
        } while (v2 < 4);
    }
    v6 = mUnk_1c;
    if (v6 > 0) {
        if (a1 != 0) {
            v7 = a1 - 0x1000;
            mUnk_1c = v6 - a1;
            v10 = MUL_FIXED12_ROUNDED(v7, v7);
            if (mUnk_30 != 0) {
                mUnk_24.mUnk_00 += MUL_FIXED12_ROUNDED(mUnk_30, a1) + FX_Mul(mUnk_3c, v10);
            }
            if (mUnk_34 != 0) {
                mUnk_24.mUnk_04 += FX_Mul(mUnk_34, a1) + FX_Mul(mUnk_40, v10);
            }
            if (mUnk_38 != 0) {
                mUnk_2c += FX_Mul(mUnk_38, a1) + FX_Mul(mUnk_44, v10);
            }
            if (mUnk_3c != 0) {
                mUnk_30 += FX_Mul(mUnk_3c, a1);
            }
            if (mUnk_40 != 0) {
                mUnk_34 += FX_Mul(mUnk_40, a1);
            }
            if (mUnk_44 != 0) {
                mUnk_38 += FX_Mul(mUnk_44, a1);
            }
            v26 = (v6 >> 0xc) - (mUnk_1c >> 0xc);
            if (mUnk_4c != 0 && v26 != 0) {
                mUnk_48 += mUnk_4c * v26;
                if (mUnk_48 > 0x1f000) {
                    mUnk_48 = 0x1f000;
                }
            }
        }
        if (mUnk_1c > 0) {
            return 0;
        }
    }
    v28 = 0;
    v29 = 0;
    do {
        v31 = *mUnk_04++;
        switch (v31 & 0xff) {
            case 0:
                break;
            case 1:
                v32 = *mUnk_04 << 0xc;
                mUnk_1c = v32;
                if (v32 != 0) {
                    mUnk_18 = mUnk_04 - 1;
                    mUnk_22 = func_02012314(mUnk_14);
                    v28 = 1;
                }
                mUnk_04 += v31 >> 0xc;
                break;
            case 2:
                mUnk_20 = *mUnk_04++;
                break;
            case 3:
                v36 = *mUnk_04++;
                if (mUnk_20 != 0 && --mUnk_20 != 0) {
                    mUnk_04 = mUnk_00 + v36;
                }
                break;
            case 0xff:
                if (mUnk_0c != 0) {
                    mUnk_04 = mUnk_00;
                    mUnk_88 = 0;
                    mUnk_8c = 1;
                } else {
                    v28 = 1;
                    v29 = 1;
                    mUnk_04 = 0;
                }
                break;
            case 4:
                mUnk_24.mUnk_00 = func_02011948_inline(this) << 4;
                mUnk_04 += v31 >> 0xc;
                break;
            case 5:
                mUnk_30 = func_02011948_inline(this) << 4;
                mUnk_04 += v31 >> 0xc;
                break;
            case 6:
                mUnk_3c = func_02011948_inline(this) << 4;
                mUnk_04 += v31 >> 0xc;
                break;
            case 7:
                mUnk_24.mUnk_04 = func_02011948_inline(this) << 4;
                mUnk_04 += v31 >> 0xc;
                break;
            case 8:
                mUnk_34 = func_02011948_inline(this) << 4;
                mUnk_04 += v31 >> 0xc;
                break;
            case 9:
                mUnk_40 = func_02011948_inline(this) << 4;
                mUnk_04 += v31 >> 0xc;
                break;
            case 0xe:
                mUnk_2c = func_02011948_inline(this) << 4;
                mUnk_04 += v31 >> 0xc;
                break;
            case 0xf:
                mUnk_38 = func_02011948_inline(this) << 4;
                mUnk_04 += v31 >> 0xc;
                break;
            case 0x10:
                mUnk_44 = func_02011948_inline(this) << 4;
                mUnk_04 += v31 >> 0xc;
                break;
            case 0xa:
                mUnk_48 = *mUnk_04 << 0xc;
                mUnk_04 += v31 >> 0xc;
                break;
            case 0xb:
                mUnk_4c = *(s16 *) mUnk_04 << 4;
                mUnk_04 += v31 >> 0xc;
                break;
            case 0xc:
                mUnk_04 += v31 >> 0xc;
                break;
            case 0x1b:
                mUnk_8c = 1;
            case 0xd:
                v36 = *mUnk_04++;
                mUnk_04 = mUnk_00 + v36;
                break;
            case 0x11:
                mUnk_50[0].mUnk_00 = *mUnk_04 << 0xc;
                mUnk_50[0].mUnk_04 = mUnk_04 + 1;
                if (mUnk_50[0].mUnk_00 != 0) {
                    v38 = mUnk_80 | 1;
                } else {
                    mUnk_50[0].mUnk_08 = mUnk_50[0].mUnk_04;
                    mUnk_84 |= 1;
                    v38 = mUnk_80 & ~1;
                }
                mUnk_80 = v38;
                mUnk_04 += v31 >> 0xc;
                break;
            case 0x12:
                mUnk_50[1].mUnk_00 = *mUnk_04 << 0xc;
                mUnk_50[1].mUnk_04 = mUnk_04 + 1;
                if (mUnk_50[1].mUnk_00 != 0) {
                    v39 = mUnk_80 | 2;
                } else {
                    mUnk_50[1].mUnk_08 = mUnk_50[1].mUnk_04;
                    mUnk_84 |= 2;
                    v39 = mUnk_80 & ~2;
                }
                mUnk_80 = v39;
                mUnk_04 += v31 >> 0xc;
                break;
            case 0x13:
                mUnk_50[2].mUnk_00 = *mUnk_04 << 0xc;
                mUnk_50[2].mUnk_04 = mUnk_04 + 1;
                if (mUnk_50[2].mUnk_00 != 0) {
                    v40 = mUnk_80 | 4;
                } else {
                    mUnk_50[2].mUnk_08 = mUnk_50[2].mUnk_04;
                    mUnk_84 |= 4;
                    v40 = mUnk_80 & ~4;
                }
                mUnk_80 = v40;
                mUnk_04 += v31 >> 0xc;
                break;
            case 0x14:
                mUnk_50[3].mUnk_00 = *mUnk_04 << 0xc;
                mUnk_50[3].mUnk_04 = mUnk_04 + 1;
                if (mUnk_50[3].mUnk_00 != 0) {
                    v41 = mUnk_80 | 8;
                } else {
                    mUnk_50[3].mUnk_08 = mUnk_50[3].mUnk_04;
                    mUnk_84 |= 8;
                    v41 = mUnk_80 & ~8;
                }
                mUnk_80 = v41;
                mUnk_04 += v31 >> 0xc;
                break;
            case 0x15:
                mUnk_30 = func_02011948_inline(this);
                mUnk_04 += v31 >> 0xc;
                break;
            case 0x16:
                mUnk_3c = func_02011948_inline(this);
                mUnk_04 += v31 >> 0xc;
                break;
            case 0x17:
                mUnk_34 = func_02011948_inline(this);
                mUnk_04 += v31 >> 0xc;
                break;
            case 0x18:
                mUnk_40 = func_02011948_inline(this);
                mUnk_04 += v31 >> 0xc;
                break;
            case 0x19:
                mUnk_38 = func_02011948_inline(this);
                mUnk_04 += v31 >> 0xc;
                break;
            case 0x1a:
                mUnk_44 = func_02011948_inline(this);
                mUnk_04 += v31 >> 0xc;
                break;
            default:
                OS_Terminate();
                break;
        }
    } while (v28 == 0);
    return v29;
}

void UnkStruct_020126e4::func_02012214(u32 a1) {
    s32 v1;

    v1 = mUnk_08;
    switch (v1) {
        case 0:
        default:
            a1 = 0;
            break;
        case 1:
        case 2:
        case 3:
        case 4:
            a1 = (u32) (a1 - 0x4000 << 0x10) >> 0x1d;
            break;
        case 7:
            a1 = (u32) (a1 - 0x3000 << 0x10) >> 0x1d;
            break;
        case 5:
            a1 = (a1 >= 0x3000 && a1 < 0x5000) ? 0 : (u32) (a1 - 0x4000 << 0x10) >> 0x1d;
            break;
        case 6:
            a1 = (a1 <= 0xb000 && a1 < 0xd000) ? (u32) (a1 - 0x4000 << 0x10) >> 0x1d
                                               : (u32) (a1 - 0x3000 << 0x10) >> 0x1d;
            break;
    }
    if (a1 == mUnk_14) {
        return;
    }
    if (mUnk_18) {
        mUnk_22 = func_02012314(a1);
    }
    mUnk_14 = a1;
    mUnk_24.mUnk_00 = mUnk_24.mUnk_04 = 0;
    mUnk_30 = mUnk_34 = 0;
    mUnk_3c = mUnk_40 = 0;
}

s32 UnkStruct_020126e4::func_02012314(u32 a1) {
    s32 v1;
    s32 v2;

    v1 = mUnk_08;
    v2 = 0;
    switch (v1) {
        case 1:
            v2 = a1 >> 2;
            break;
        case 2:
            v2 = (u32) (a1 + 2) >> 2 & 1;
            break;
        case 3:
            v2 = (u32) (a1 + 1) >> 1 & 3;
            break;
        case 4:
            v2 = a1 >> 1;
            break;
        case 7:
            v2 = a1;
            break;
    }
    return (mUnk_18 + 2)[v2];
}

s32 UnkStruct_020126e4::func_0201238c(u32 a1, s16 *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;

    v1 = mUnk_08;
    v2 = 0;
    v3 = 0;
    v4 = (*(u16 *) ((u8 *) a2 - 2) >> 8) & 0xf;
    switch (v1) {
        case 1:
            if (v4 != 1) {
                if (v4 == 0xa) {
                    if ((a1 & 4) != 0) {
                        v3 = 1;
                    }
                } else {
                    v2 = a1 >> 2;
                }
            }
            break;
        case 2:
            if (v4 != 1) {
                if (v4 == 0xb) {
                    if (((a1 + 2) & 4) != 0) {
                        v3 = 1;
                    }
                } else {
                    v2 = (u32) (a1 + 2) >> 2 & 1;
                }
            }
            break;
        case 3:
            switch (v4) {
                case 0xa:
                    v5 = (u32) (a1 + 1) >> 1 & 3;
                    switch (v5) {
                        case 0:
                            v2 = 1;
                            break;
                        case 2:
                            v2 = 2;
                            break;
                        default:
                            if (v5 == 3) {
                                v3 = 1;
                            }
                            break;
                    }
                    break;
                case 0xb:
                    v6 = (u32) (a1 + 1) >> 1 & 3;
                    switch (v6) {
                        case 1:
                            v2 = 1;
                            break;
                        case 3:
                            v2 = 2;
                            break;
                        default:
                            if (v6 == 2) {
                                v3 = 1;
                            }
                            break;
                    }
                    break;
                case 0xc:
                    if (((u32) (a1 + 1) >> 1 & 1) != 0) {
                        v3 = 1;
                    }
                    break;
                case 1:
                    v2 = 0;
                    break;
                case 4:
                    v2 = (u32) (a1 + 1) >> 1 & 1;
                    break;
                case 0:
                case 2:
                case 3:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                default:
                    v2 = (u32) (a1 + 1) >> 1 & 3;
                    break;
            }
            break;
        case 4:
            switch (v4) {
                case 0xa:
                    if ((a1 & 4) != 0) {
                        v3 = 1;
                    }
                    break;
                case 0xb:
                    if (((a1 + 2) & 4) != 0) {
                        v3 = 1;
                    }
                    break;
                case 0xc:
                    if ((a1 & 2) != 0) {
                        v3 = 1;
                    }
                    break;
                case 1:
                    v2 = 0;
                    break;
                case 2:
                    v2 = a1 >> 2;
                    break;
                case 3:
                    v2 = (u32) (a1 + 2) >> 2 & 1;
                    break;
                case 4:
                    v2 = (a1 >> 1) & 1;
                    break;
                case 0:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                default:
                    v2 = a1 >> 1;
                    break;
            }
            break;
        case 7:
            switch (v4) {
                case 0xa:
                    switch (a1) {
                        case 0:
                            v2 = 1;
                            break;
                        case 4:
                            v2 = 2;
                            break;
                        default:
                            if ((a1 & 4) != 0) {
                                v3 = 1;
                            }
                            break;
                    }
                    break;
                case 0xb:
                    switch (a1) {
                        case 2:
                            v2 = 1;
                            break;
                        case 6:
                            v2 = 2;
                            break;
                        default:
                            if (((a1 + 2) & 4) != 0) {
                                v3 = 1;
                            }
                            break;
                    }
                    break;
                case 0xc:
                    v2 = a1 & 3;
                    if (v2 == 3) {
                        v2 = 1;
                        v3 = 1;
                    }
                    break;
                case 1:
                    v2 = 0;
                    break;
                case 2:
                    switch (a1) {
                        case 0:
                            v2 = 2;
                            break;
                        case 4:
                            v2 = 3;
                            break;
                        default:
                            v2 = a1 >> 2;
                            break;
                    }
                    break;
                case 3:
                    switch (a1) {
                        case 2:
                            v2 = 2;
                            break;
                        case 6:
                            v2 = 3;
                            break;
                        default:
                            v2 = (u32) (a1 + 2) >> 2 & 1;
                            break;
                    }
                    break;
                case 4:
                    v2 = a1 & 3;
                    break;
                case 0:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                default:
                    v2 = a1;
                    break;
            }
            break;
    }
    v7 = a2[v2];
    if (v3 != 0) {
        v7 = -v7;
    }
    return v7;
}

UnkS16x3 *UnkStruct_020126e4::func_020126e4(s32 a1) {
    u16 *v1;
    s32 v2;
    s32 v3;

    v1 = mUnk_50[a1].mUnk_08;
    if (v1 != 0) {
        v2 = mUnk_08;
        v3 = mUnk_14;
        switch (v2) {
            case 7:
                break;
            case 0:
            case 5:
            case 6:
            default:
                v3 = 0;
                break;
            case 1:
                v3 >>= 2;
                break;
            case 2:
                v3 = (v3 + 2 >> 2) & 1;
                break;
            case 3:
            case 4:
                v3 >>= 1;
                break;
        }
        return (struct UnkS16x3 *) (v1 + (v3 + (v3 << 1)));
    }
    return 0;
}

CActorManage::~CActorManage() {
    func_02012868();
}

struct Unk020127bc_4 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk020127bc_4 *func_020127bc(struct Unk020127bc_4 *a0) {
    a0->mUnk_00 = (&data_020a29bc);
    ((CActorManage *) a0)->func_02012868();
    return a0;
}

void CActorManage::func_v3(s32 a1) {
    s32 v1;
    s32 i;

    func_02012868();
    if (a1 != 0) {
        mUnk_08 = (CActor **) AllocArray(a1 << 2);
        MI_CpuFill8(mUnk_08, 0, a1 * sizeof(*mUnk_08));
        v1 = (u32) (a1 + 31) >> 5;
        mUnk_04 = a1;
        mUnk_10 = (s32 *) func_020010ec(v1 << 2, 4);
        for (i = 0; i < v1; i++) {
            mUnk_10[i] = 0;
        }
    }
    mUnk_0c = 0;
}

s32 CActorManage::func_02012868() {
    u32 v1;
    CActor **v2;
    CActor *v3;
    CActor **v4;
    s32 *v5;

    if (mUnk_08) {
        for (v1 = 0; v1 < mUnk_04; v1++) {
            v2 = mUnk_08;
            if ((mUnk_10[v1 >> 5] & (1 << (v1 & 0x1f))) != 0) {
                v2[v1] = 0;
            } else {
                v3 = v2[v1];
                if (v3) {
                    delete v3;
                    mUnk_08[v1] = 0;
                }
            }
        }
        v4 = mUnk_08;
        if (v4) {
            FreeArray(v4);
            mUnk_08 = 0;
        }
        mUnk_08 = 0;
        mUnk_0c = 0;
    }
    v5 = mUnk_10;
    if (v5) {
        func_02001124(v5);
        mUnk_10 = 0;
    }
    mUnk_04 = 0;
    return 0;
}

CActor *CActorManage::func_02012934(CActor *a1, s32 a2) {
    CActor *r;
    CActor **v1 = mUnk_08;
    r = 0;
    if (!v1) {
        return r;
    }
    u32 n = mUnk_04;
    for (u32 i = 0; i < n; i++) {
        if (!v1[i]) {
            if (!a1) {
                mUnk_08[i] = func_v8();
            } else {
                v1[i] = a1;
                a1->func_v4();
            }
            if (a2 != 0) {
                mUnk_10[i >> 5] &= ~(1 << (i & 0x1f));
            } else {
                mUnk_10[i >> 5] |= 1 << (i & 0x1f);
            }
            r = mUnk_08[i];
            mUnk_0c = mUnk_0c + 1;
            break;
        }
    }
    return r;
}

void CActorManage::func_v5(struct Unk01ff8050B **a1) {
    s32 v2;
    s32 i;
    CActor *v1;

    if (!mUnk_08) {
        return;
    }
    for (i = 0; i < mUnk_04; i++) {
        v1 = mUnk_08[i];
        if (v1 && v1 == (CActor *) a1) {
            v2 = i >> 5;
            if ((mUnk_10[v2] & (1 << (i & 0x1f))) != 0) {
                (mUnk_08[i])->func_v4();
                mUnk_08[i] = 0;
                mUnk_10[v2] &= ~(1 << (i & 0x1f));
            } else if (v1) {
                if (v1) {
                    delete v1;
                }
                mUnk_08[i] = 0;
            }
            mUnk_0c--;
        }
    }
}

void func_02012ae0(CActorManage *a0) {
    unsigned long v1;
    s32 v2;
    s32 v3;

    if (!a0->mUnk_08) {
        return;
    }
    for (v1 = 0; v1 < a0->mUnk_04; v1++) {
        v2 = v1 >> 5;
        v3 = v1 & 0x1f;
        if ((a0->mUnk_10[v2] & (1 << v3)) != 0) {
            (a0->mUnk_08[v1])->func_v4();
            a0->mUnk_08[v1] = 0;
            a0->mUnk_10[v2] = a0->mUnk_10[v2] & ~(1 << v3);
        } else if (a0->mUnk_08[v1]) {
            delete a0->mUnk_08[v1];
            a0->mUnk_08[v1] = 0;
        }
    }
    a0->mUnk_0c = 0;
}

CActor *CActorManage::func_v8() {
    return new CActor;
}

void CActorManage::func_v6(s32 a1) {
    u32 i;
    CActor *v1;

    if (!mUnk_08) {
        return;
    }
    for (i = 0; i < mUnk_04; i++) {
        v1 = mUnk_08[i];
        if (v1 && v1->mUnk_04_0) {
            v1->func_v2(a1);
        }
    }
}

void CActorManage::func_v3() {
    u32 i;
    CActor *v1;

    if (!mUnk_08) {
        return;
    }
    for (i = 0; i < mUnk_04; i++) {
        v1 = mUnk_08[i];
        if (v1 && v1->mUnk_04_0) {
            v1->func_v3();
        }
    }
}

CActor *CActorManage::func_02012dd0(u32 a1) {
    return (a1 >= mUnk_04 ? 0 : mUnk_08[a1]);
}

CActor *CActorManage::func_02012de8(s32 a1) {
    s32 v2;
    u32 v3;

    v2 = 0;
    for (v3 = 0; v3 < mUnk_04; v3++) {
        if (mUnk_08[a1] != 0) {
            if (v2 == a1) {
                return mUnk_08[a1];
            }
            v2++;
        }
    }
    return 0;
}

CActor *CActorManage::func_02012e2c(s32 a1) {
    u32 v2;
    CActor *v4;

    for (v2 = 0; v2 < mUnk_04; v2++) {
        v4 = mUnk_08[v2];
        if (v4 && a1 == v4->mUnk_08) {
            return v4;
        }
    }
    return 0;
}

s32 func_02012e70(struct Unk02012e70 *a0, struct Unk02051784Z *a1) {
    u32 v2;
    s32 v91;

    if (a1 == 0) {
        return -1;
    }
    for (v2 = 0; v2 < a0->mUnk_04; v2++) {
        v91 = a0->mUnk_08[v2];
        if (v91 == (s32) a1) {
            return v2;
        }
    }
    return -1;
}

s32 func_02012eb4(struct Unk02012eb4 *a0, void *a1) {
    u32 i;

    if (a0->mUnk_08 && a1) {
        for (i = 0; i < a0->mUnk_04; i++) {
            if (a0->mUnk_08[i] && a0->mUnk_08[i]->mUnk_1c == a1) {
                return 1;
            }
        }
    }
    return 0;
}

struct Unk02012f04_2 *func_02012f04(struct Unk02012f04_2 *a0, CActorManage *a1) {
    u32 v3;

    a0->mUnk_00 = a1;
    a0->mUnk_04 = -1;
    if (!a0->mUnk_00->mUnk_08) {
        return a0;
    }
    for (v3 = 0; v3 < *(volatile u32 *) &a0->mUnk_00->mUnk_04; v3++) {
        if (a0->mUnk_00->mUnk_08[v3] != 0) {
            a0->mUnk_04 = v3;
            return a0;
        }
    }
    return a0;
}

CActor *func_02012f54(struct Unk02012f04_2 *a0) {
    s32 v1 = a0->mUnk_04;
    CActor *v2 = 0;

    if (v1 >= 0) {
        u32 v3 = v1 + 1;
        v2 = a0->mUnk_00->mUnk_08[v1];
        a0->mUnk_04 = v3;
        CActorManage *v4;
        for (v4 = a0->mUnk_00; v3 < v4->mUnk_04; v4 = a0->mUnk_00) {
            if (v4->mUnk_08[v3] != 0) {
                break;
            }
            v3 = a0->mUnk_04 + 1;
            a0->mUnk_04 = v3;
        }
        if (v3 >= *(const u32 *) &v4->mUnk_04) {
            a0->mUnk_04 = -1;
        }
    }
    return v2;
}
