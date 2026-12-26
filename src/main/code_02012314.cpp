#include "main/code_02012314.h"
#include "main/code_02000b98.h"
#include "main/code_02011948.h"
#include "main/code_02028e3c.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "unk_virtuals.h"
#include "code_02079d64.h"
#include "main/code_02010000.h"
#include "ov002/code_020d8404_ov002.h"

s32 func_02012314(struct Unk02012214 *a0, u32 a1) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_08;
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
    return (a0->mUnk_18 + 2)[v2];
}

s32 func_0201238c(struct Unk02012214 *a0, u32 a1, s16 *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;

    v1 = a0->mUnk_08;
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

struct UnkStruct_020126e4B *func_020126e4(struct Unk02012214 *a0, s32 a1) {
    u16 *v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_50[a1].mUnk_08;
    if (v1 != 0) {
        v2 = a0->mUnk_08;
        v3 = a0->mUnk_14;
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
        return (struct UnkStruct_020126e4B *) (v1 + (v3 + (v3 << 1)));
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
    a0->mUnk_00 = (Unk020a1e78 *) (&data_020a29bc);
    ((CActorManage *) a0)->func_02012868();
    return a0;
}

void CActorManage::func_v3(s32 a1) {
    s32 v1;
    s32 i;

    func_02012868();
    if (a1 != 0) {
        mUnk_08 = (s32 *) func_02001180(a1 << 2);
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
            v2 = (CActor **) mUnk_08;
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
        v4 = (CActor **) mUnk_08;
        if (v4) {
            func_020011b4(v4);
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
    CActor **v1 = (CActor **) mUnk_08;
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
            r = (CActor *) mUnk_08[i];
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
    for (i = 0; (u32) i < mUnk_04; i++) {
        v1 = (CActor *) mUnk_08[i];
        if (v1 && v1 == (CActor *) a1) {
            v2 = i >> 5;
            if ((mUnk_10[v2] & (1 << (i & 0x1f))) != 0) {
                ((CActor *) mUnk_08[i])->func_v4();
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
            ((CActor *) a0->mUnk_08[v1])->func_v4();
            a0->mUnk_08[v1] = 0;
            a0->mUnk_10[v2] = a0->mUnk_10[v2] & ~(1 << v3);
        } else if (a0->mUnk_08[v1]) {
            delete (CActor *) a0->mUnk_08[v1];
            a0->mUnk_08[v1] = 0;
        }
    }
    a0->mUnk_0c = 0;
}

s32 CActorManage::func_v8() {
    return (s32) new CActor;
}

void CActorManage::func_v6(s32 a1) {
    u32 i;
    CActor *v1;

    if (!mUnk_08) {
        return;
    }
    for (i = 0; i < mUnk_04; i++) {
        v1 = (CActor *) mUnk_08[i];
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
        v1 = (CActor *) mUnk_08[i];
        if (v1 && v1->mUnk_04_0) {
            v1->func_v3();
        }
    }
}

s32 func_02012dd0(struct Unk02012dd0Z *a0, u32 a1) {
    return a1 >= a0->mUnk_04 ? 0 : a0->mUnk_08[a1];
}

s32 CFieldPartyManage::func_02012de8(s32 a1) {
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
        v4 = (CActor *) mUnk_08[v2];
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

struct Unk02012f04_2 {
    /* 00 */ CActorManage *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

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

s32 func_02012f54(struct Unk02012f04_2 *a0) {
    s32 v1 = a0->mUnk_04;
    s32 v2 = 0;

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

CDrawable::~CDrawable() {}

void CActorManage::func_02012fe4() {}
