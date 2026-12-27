#include "unk_plain_types.h"
#include "ov003/code_02114138.h"
#include "main/code_02010000.h"
#include "types.h"
#include "main/code_02000b98.h"
#include "main/code_0200fbcc.h"
#include "main/code_0200e724.h"
#include "ov003/code_02114dc4.h"
#include "code_020744a4.h"
#include "main/code_0200148c.h"
#include "main/code_02001000.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02022000.h"
#include "ov003/code_02102428.h"
#include "ov003/code_02108580.h"
#include "main/code_02012fe8.h"
#include "ov003/code_021018e4.h"
#include "main/code_02008470.h"
#include "main/code_02016094.h"
#include "gx_inlines.h"
#include "main/code_02010668.h"

UnkStruct_ov003_02114138::UnkStruct_ov003_02114138() {
    mUnk_cd0 = 0;
    mUnk_cdc = -1;
    mUnk_cd8 = 0;
}

UnkStruct_ov003_02114138::~UnkStruct_ov003_02114138() {}

void UnkStruct_ov003_02114138::func_ov003_02114a88() {
    func_ov003_02114a94();
}

void UnkStruct_ov003_02114138::func_ov003_02114a94() {
    mUnk_cd0 = 0;
    mUnk_cdc = -1;
    mUnk_cd8 = 0;
}

void func_ov003_02114aac(UnkStruct_ov003_02114138 *a0) {}

void UnkStruct_ov003_02114138::func_ov003_02114ab0(s32 a1, CActorDataManage *a2) {
    s32 v1;
    ActorData *v2;
    ActorData *v3;

    v1 = a1 | 0x10000 | 0x80000000;
    mUnk_cd4 = v1;
    if ((v1 & 2) != 0) {
        v2 = a2->FindOrLoadData(0x2512, -1, 5, 0, 0, 0, 0, 0, 0);
        mUnk_00.SetData(v2, 0);
        mUnk_00.mUsesFixedSortKey = 1;
        mUnk_00.mFixedSortKey = 0x2000;
        mUnk_00.SetPositionXY(0x74000, 0xc0000);
        mUnk_00.func_v5(1, 0);
        mUnk_00.Enable();
        mUnk_1d4.SetData(v2, 0);
        mUnk_1d4.mUsesFixedSortKey = 1;
        mUnk_1d4.mFixedSortKey = 0x2000;
        mUnk_1d4.SetPositionXY(0x6c000, 0xc8000);
        mUnk_1d4.func_v5(4, 0);
        mUnk_1d4.mAlpha = 0x10;
        mUnk_1d4.Enable();
    }
    if ((mUnk_cd4 & 4) != 0) {
        v3 = a2->FindOrLoadData(0x2513, -1, 5, 0, 0, 0, 0, 0, 0);
        mUnk_750.SetData(v3, 0);
        mUnk_750.mUsesFixedSortKey = 1;
        mUnk_750.mFixedSortKey = 0x2000;
        mUnk_750.SetPositionXY(-0x20000, 0x40000);
        mUnk_750.mAlpha = 0x10;
        mUnk_750.func_v5(1, 0);
        mUnk_750.mDrawImp.mPolygonId = 4;
        mUnk_750.Enable();
        mUnk_924.SetData(v3, 0);
        mUnk_924.mUsesFixedSortKey = 1;
        mUnk_924.mFixedSortKey = 0x2000;
        mUnk_924.SetPositionXY(0x100000, 0x40000);
        mUnk_924.mAlpha = 0x10;
        mUnk_924.func_v5(2, 0);
        mUnk_924.mDrawImp.mPolygonId = 4;
        mUnk_924.Enable();
    }
    if ((mUnk_cd4 & 0x10) == 0) {
        return;
    }
    mUnk_af8.SetData(a2->FindOrLoadData(0x2514, -1, 5, 0, 0, 0, 0, 0, 0), 0);
    mUnk_af8.mUsesFixedSortKey = 1;
    mUnk_af8.mFixedSortKey = 0x2000;
    mUnk_af8.SetPositionXY(0xde000, 0xc0000);
    mUnk_af8.func_v5(1, 0);
    mUnk_af8.Enable();
}

void UnkStruct_ov003_02114138::func_ov003_02114dc4(s32 a1) {
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v8;
    Unk020031ac v2;
    Unk020031ac v5;
    Unk020031ac v6;

    func_ov003_02115198();
    if ((mUnk_cd4 & 2) != 0) {
        v2.mUnk_00 = 0x74000;
        v2.mUnk_04 = 0x98000;
        v1 = mUnk_cd0;
        if ((v1 & 0x800) != 0) {
            if (mUnk_00.GetPosition()->mUnk_04 == 0x98000) {
                mUnk_cd0 = mUnk_cd0 | 0x2000;
            }
        } else {
            mUnk_cd0 = v1 & ~0x2000;
            v2.mUnk_04 = 0xc0000;
        }
        if (mUnk_00.IsMoving() == 0) {
            if (mUnk_00.GetPosition()->mUnk_04 == 0xc0000) {
                mUnk_00.func_v5(1, 0);
            }
            if (v2.mUnk_04 != mUnk_00.GetPosition()->mUnk_04) {
                mUnk_00.mMover.StartMoveByFrames(&v2, 5);
                v2.mUnk_00 = v2.mUnk_00 - 0x8000;
                v2.mUnk_04 = v2.mUnk_04 + 0x8000;
                mUnk_1d4.mMover.StartMoveByFrames(&v2, 5);
            }
        }
        mUnk_00.func_v2(a1);
        mUnk_1d4.func_v2(a1);
    }
    if ((mUnk_cd4 & 4) != 0) {
        v3 = 0;
        mUnk_750.mAlpha = (mUnk_cd0 & 8) != 0 ? 0x1f : 0x10;
        mUnk_924.mAlpha = (mUnk_cd0 & 0x10) != 0 ? 0x1f : 0x10;
        v4 = 0xe0000;
        if ((mUnk_cd0 & 0x10000) == 0) {
            v3 = v4 - 0x100000;
            v4 = 0x100000;
        }
        if (mUnk_750.IsMoving() == 0) {
            if (v3 != mUnk_750.GetPosition()->mUnk_00) {
                v8 = mUnk_750.GetPosition()->mUnk_04;
                v5.mUnk_00 = v3;
                v5.mUnk_04 = v8;
                mUnk_750.mMover.StartMoveByFrames(&v5, 5);
                v5.mUnk_00 = v4;
                mUnk_924.mMover.StartMoveByFrames(&v5, 5);
            }
        }
        mUnk_750.func_v2(a1);
        mUnk_924.func_v2(a1);
    }
    if ((mUnk_cd4 & 0x10) == 0) {
        return;
    }
    v6.mUnk_00 = 0xde000;
    v6.mUnk_04 = 0xa7000;
    v1 = mUnk_cd0;
    if ((v1 & 0x10000) != 0) {
        if (mUnk_af8.GetPosition()->mUnk_04 == 0xa7000) {
            mUnk_cd0 = mUnk_cd0 | 0x8000;
        }
    } else {
        mUnk_cd0 = v1 & ~0x8000;
        v6.mUnk_04 = 0xc0000;
    }
    if (mUnk_af8.IsMoving() == 0) {
        if (mUnk_af8.GetPosition()->mUnk_04 == 0xc0000) {
            mUnk_af8.func_v5(1, 0);
        }
        if (v6.mUnk_04 != mUnk_af8.GetPosition()->mUnk_04) {
            mUnk_af8.mMover.StartMoveByFrames(&v6, 5);
        }
    }
    mUnk_af8.func_v2(a1);
}

void UnkStruct_ov003_02114138::func_ov003_02115114() {
    if ((mUnk_cd4 & 2) != 0) {
        mUnk_00.func_v3();
        mUnk_1d4.func_v3();
    }
    if ((mUnk_cd4 & 4) != 0) {
        mUnk_750.func_v3();
        mUnk_924.func_v3();
    }
    if ((mUnk_cd4 & 0x10) == 0) {
        return;
    }
    mUnk_af8.func_v3();
}

static inline BOOL func_ov003_02115198_inline(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    if (a >= c && a < d && b >= e && b < f) {
        return TRUE;
    }
    return FALSE;
}

void UnkStruct_ov003_02114138::func_ov003_02115198() {
    if (mUnk_cd0 & 0x20000) {
        if (--mUnk_ccc <= 0) {
            mUnk_cd0 &= ~0x20000;
        }
        return;
    }
    CPadKey *a = gKeyInput.GetPadKey();
    CTouchPanel *b = gTouchInput.GetTouchPanel();
    s32 h;
    u16 c = a->mPressed & 0x2f0f;
    u16 d = a->mDown & 0x2fff;
    s32 g;
    s32 f;
    s32 e;

    e = b->mY << 0xc;
    f = b->mX << 0xc;
    g = b->mDown;
    if (!(mUnk_cd4 & 0x80000000) || !(mUnk_cd4 & 0x10000) || (mUnk_cd0 & 0x1002)) {
        c = 0;
        d = 0;
        g = 0;
    }
    if (g == 1) {
        h = b->mPressed;
    } else {
        e = 0x100000;
        h = 0;
        f = 0;
    }
    if ((mUnk_cd4 & 2) && (mUnk_cd0 & 0x800) && (mUnk_cd0 & 0x2000)) {
        s32 i = 0;
        if (c & 0x800) {
            i = 1;
        } else if (b->mPressed != 0 && func_ov003_02115198_inline(f, e, 0x6c000, 0x94000, 0x98000, 0xc0000) == TRUE) {
            e = -0x1000;
            i = 1;
        }
        if (i == 1) {
            data_020b617c.func_0202208c(4);
            mUnk_00.func_v5(2, 0);
            c = 0;
            d = 0;
            g = 0;
            mUnk_ccc = 4;
            mUnk_cd0 |= 0x20002;
        }
    }
    if ((mUnk_cd4 & 0x10) && (mUnk_cd0 & 0x8000)) {
        s32 i = 0;
        if (c & 0x400) {
            i = 1;
        } else if (b->mPressed != 0 && func_ov003_02115198_inline(f, e, 0xde000, 0xff000, 0xa7000, 0xbf000) == TRUE) {
            i = 1;
        }
        if (i == 1) {
            data_020b617c.func_0202208c(4);
            mUnk_af8.func_v5(2, 0);
            c = 0;
            d = 0;
            g = 0;
            mUnk_ccc = 4;
            mUnk_cd0 |= 0x21000;
        }
    }
    if (mUnk_cd4 & 4) {
        mUnk_cd0 &= ~0x18;
        s32 i = 0;
        if (d & 0x20) {
            mUnk_cd0 |= 8;
            mUnk_ce0 = 0x32;
            i = 1;
        } else if (d & 0x10) {
            mUnk_cd0 |= 0x10;
            mUnk_ce0 = 0x32;
            i = 1;
        }
        if (i == 0 && g != 0) {
            if (func_ov003_02115198_inline(f, e, 0, 0x60000, 0, 0xc0000) == TRUE) {
                mUnk_cd0 |= 8;
                mUnk_ce0 = ((0x60000 - f) >> 0xc) * 100 / 0x60;
                if (f <= 0x20000 && !(mUnk_cd0 & 0x20)) {
                    if (h != 0) {
                        mUnk_cd8 = 0;
                    }
                    g = 0;
                }
            } else if (func_ov003_02115198_inline(f, e, 0xa0000, 0x100000, 0, 0xc0000) == TRUE) {
                mUnk_cd0 |= 0x10;
                mUnk_ce0 = ((f - 0xa0000) >> 0xc) * 100 / 0x60;
                if (f >= 0xe0000 && !(mUnk_cd0 & 0x20)) {
                    if (h != 0) {
                        mUnk_cd8 = 0;
                    }
                    g = 0;
                }
            }
        }
    }
    if (mUnk_cd4 & 8) {
        if ((d & 2) || g != 0) {
            s32 i = 0;
            if (mUnk_cd0 & 0x20) {
                if (c & 2) {
                    i = 1;
                } else if (h != 0 && func_ov003_02115198_inline(f, e, 0, 0x100000, 0, 0xc0000) == TRUE) {
                    i = 1;
                }
                if (i == 1) {
                    if (mUnk_cd4 & 0x4000) {
                        if (mUnk_cd0 & 4) {
                            mUnk_cd0 &= ~4;
                        } else {
                            mUnk_cd0 |= 4;
                        }
                    }
                    mUnk_cd8 = 0x14;
                }
            } else {
                if (d & 2) {
                    i = 1;
                } else if (g != 0 && func_ov003_02115198_inline(f, e, 0, 0x100000, 0, 0xc0000) == TRUE) {
                    i = 1;
                }
                if (i == 1) {
                    mUnk_cd0 |= 0x20;
                    mUnk_cd8 = 0x14;
                }
            }
        } else {
            if (mUnk_cd8 != 0) {
                mUnk_cd8--;
            }
            if (mUnk_cd8 <= 0) {
                mUnk_cd0 &= ~0x24;
            }
        }
    }
}

Unkov003_02115698::Unkov003_02115698() {
    mUnk_04 = 0;
    mUnk_5c = 1;
}

Unkov003_02115698::~Unkov003_02115698() {}

void func_ov003_021156d8(Unkov003_02115698 *a0) {
    a0->mUnk_10.Release();
}

void func_ov003_021156e8(Unkov003_02115698 *a0) {
    gPaletteFiles.UploadRowByFileId(0, 0, 0xc, 0x1000116);
    a0->mUnk_10.SetupBg(3, 5, 1);
    a0->mUnk_10.InitBoxes(1);
}

void func_ov003_02115748(Unkov003_02115698 *a0, s32 a1) {
    func_ov003_021157ac(a0);
}

void Unkov003_02115698::func_ov003_02115754(s32 a1, s32 a2) {
    if (a2 != 0) {
        mUnk_00 = 0;
        mUnk_04 = a2;
        mUnk_08 = reg_G2_BLDALPHA & 0x1f;
        mUnk_0c = a1;
        return;
    }
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 9, 3, a1, 0x1f - a1);
}

void func_ov003_021157ac(Unkov003_02115698 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (a0->mUnk_04 == 0) {
        return;
    }
    v1 = a0->mUnk_00 + 1;
    a0->mUnk_00 = v1;
    v2 = a0->mUnk_04;
    if (v1 >= v2) {
        v3 = a0->mUnk_0c;
        a0->mUnk_04 = 0;
    } else {
        v4 = a0->mUnk_08;
        v3 = v4 + v1 * (a0->mUnk_0c - v4) / v2;
    }
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 9, 3, v3, 0x1f - v3);
}

static inline s32 func_ov003_02115828_inline() {
    return GX_GetVisiblePlane();
}

void Unkov003_02115698::func_ov003_02115828(u32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    const char *v2;
    s32 v3;

    v1 = a3;
    mUnk_10.InitBox(0, 0x20, 2, 0, a4 >> 3, mUnk_5c, 0, 2, 0xc, 0x1000113, 0);
    v2 = gMessageFiles.GetMessage(a1, a2);
    v3 = 0;
    if (v1 == 0) {
        v3 = 1;
        v1 = 0x80;
    }
    mUnk_10.PrintText(0, v1, a4 & 7, 1, v2, v3);
    GX_SetVisiblePlane(func_ov003_02115828_inline() & ~8);
    mUnk_5c = mUnk_5c + 0x40;
}

void func_ov003_02115914(void) {
    CSkyContext *v1;
    u32 v3;

    v1 = data_ov003_02123148;
    v1->mUnk_222c = v1->mUnk_222c | 0x10000;
    v3 = GX_GetVisiblePlane();
    GX_SetVisiblePlane(v3 | 8);
}

void func_ov003_02115958(void) {
    CSkyContext *v1;
    u32 v3;

    v1 = data_ov003_02123148;
    v1->mUnk_222c = v1->mUnk_222c & ~0x10000;
    v3 = GX_GetVisiblePlane();
    GX_SetVisiblePlane(v3 & ~8);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 5, 0xb, 0x1d, 2);
}
