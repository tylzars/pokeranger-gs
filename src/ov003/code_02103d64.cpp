#include "unk_plain_types.h"
#include "ov003/code_02103d64.h"
#include "fixed_arctangent.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02010000.h"
#include "main/code_0200fbcc.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02102428.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_0210aa8c.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_0210dc60.h"
#include "ov003/code_021106e4.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021122e0.h"
#include "main/code_0205ea50.h"
#include "ov003/code_0210eac0.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210fc5c.h"
#include "ov003/code_0210f230.h"
#include "code_02076ecc.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_0205f000.h"

extern char data_ov003_0211cd8c[];

char data_ov003_0211cd8c[10] = "enemy%03d";

s32 func_ov003_02103d64(UnkS32x3 *a0) {
    s32 v2;
    u16 v1;
    CSkyEnemyObjectManage *v3;
    s32 v4;
    struct PokePortRow *v5;
    CSkyEnemyObject *v6;
    u8 sp10[12];

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_00;
    v4 = a0->mUnk_08 << 0xc;
    v3 = gCurrentSkyContext->mEnemyObjectManage;
    v5 = gPokePortTable.GetEntry(v1);
    v6 = v3->func_ov003_0210f810(v2, v5->mActorNumber + 0x6b7, v5->mEnemyX << 0xc, v4, v5->mEnemyZ << 0xc, 5, -1);
    v6->mUnk_9c6 = v5->mPokemonId;
    v6->mUnk_9c4 = v1;
    OS_SPrintf((char *) sp10, data_ov003_0211cd8c, v5->mEnemyScriptNumber);
    v6->func_ov003_021119ec(sp10);
    return 0;
}

s32 func_ov003_02103e28(UnkS32x7 *a0) {
    s32 v1;
    CSkyEnemyObject *v2;
    struct Vec3 b0;

    v1 = a0->mUnk_10;
    v2 = FindSkyEnemyObject(a0->mUnk_00);
    if (v2) {
        b0.x = a0->mUnk_04 << 0xc;
        b0.y = a0->mUnk_08 << 0xc;
        b0.z = a0->mUnk_0c << 0xc;
        v2->func_ov003_02111550(&b0, v1);
    }
    return 0;
}

s32 func_ov003_02103e84(UnkS32x7 *a0) {
    CSkyEnemyObject *v4;
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = (v1 << 0x10) / 0x168;
    v4 = FindSkyEnemyObject(a0->mUnk_00);
    if (v4) {
        v4->func_ov003_0211159c(v3, v2);
    }
    return 0;
}

s32 func_ov003_02103ed0(UnkS32x7 *a0, s32 a1) {
    CSkyEnemyObject *v1;

    v1 = FindSkyEnemyObject(a0->mUnk_00);
    if (!v1) {
        return 0;
    }
    return (s16) (FX_Atan2Idx(-(v1->mWorldPosition.x - gSkyCameras[0].mPosition.x),
                              -(v1->mWorldPosition.z - gSkyCameras[0].mPosition.z)) -
                  gSkyCameras[0].mAngles.y) *
               0x168 >>
           0x10;
}

s32 func_ov003_02103f30(UnkS32x7 *a0, s32 a1) {
    CSkyEnemyObject *v1;
    Vec3 *v2;

    v1 = FindSkyEnemyObject(a0->mUnk_00);
    if (!v1) {
        return 0;
    }
    v2 = gSkyCameras[0].mTarget;
    return (s16) (FX_Atan2Idx(-(v1->mWorldPosition.x - v2->x), -(v1->mWorldPosition.z - v2->z)) -
                  gSkyCameras[0].mAngles.y) *
               0x168 >>
           0x10;
}

s32 func_ov003_02103f94(s32 *a0) {
    CSkyEnemyObject *v1;

    v1 = FindSkyEnemyObject(*a0);
    return v1 ? v1->mFlags & 0x400000 : 0;
}

s32 func_ov003_02103fb4(s32 *a0) {
    CSkyEnemyObject *v1;

    v1 = FindSkyEnemyObject(*a0);
    if (v1) {
        v1->func_ov003_021105c4();
    }
    return 0;
}

s32 func_ov003_02103fd4(UnkS32x7 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    if (FindSkyEnemyObject(a0->mUnk_00) && GetSkyEnemyDistanceSyscall(a0, a1) < v2) {
        v3 = func_ov003_02103f30(a0, a1);
        if (v3 < 0) {
            v3 = -v3;
        }
        if (v3 < v1) {
            return 0;
        }
    }
    return 1;
}

s32 func_ov003_0210402c(UnkS32x7 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    if (FindSkyEnemyObject(a0->mUnk_00) && GetSkyEnemyDistanceSyscall(a0, a1) < v2) {
        v3 = func_ov003_02103ed0(a0, a1);
        if (v3 < 0) {
            v3 = -v3;
        }
        if (v3 < v1) {
            return 0;
        }
    }
    return 1;
}

s32 func_ov003_02104084(UnkS32x7 *a0) {
    s32 v1;
    CSkyEnemyObject *v2;

    v1 = a0->mUnk_00;
    SetSkyEnemyMapPositionSyscall(a0);
    v2 = FindSkyEnemyObject(v1);
    if (v2) {
        struct Vec3 b0 = v2->mWorldPosition;

        v2->mUnk_740.x = b0.x;
        v2->mUnk_740.y = b0.y;
        v2->mUnk_740.z = b0.z;
    }
    return 0;
}

s32 func_ov003_021040d8(s32 *a0) {
    CSkyEnemyObject *v1;

    v1 = FindSkyEnemyObject(*a0);
    if (v1) {
        v1->func_ov003_0211099c();
    }
    return 0;
}

s32 func_ov003_021040f8(s32 *a0) {
    CSkyEnemyObject *v1;

    v1 = FindSkyEnemyObject(*a0);
    if (v1) {
        return (v1->mFlags & 0x10000000) != 0;
    }
    return 0;
}

s32 func_ov003_02104128(s32 *a0) {
    CSkyEnemyObject *v1;

    v1 = FindSkyEnemyObject(*a0);
    if (v1) {
        v1->mFlags = v1->mFlags | 0x2000;
    }
    return 0;
}

s32 func_ov003_0210414c(UnkS32x7 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    CSkyEnemyObject *v5;
    struct Vec2 b0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_08 << 0xc;
    b0.mX = a0->mUnk_04 << 0xc;
    b0.mY = v2;
    v3 = a0->mUnk_0c;
    v4 = a0->mUnk_10;
    v5 = FindSkyEnemyObject(v1);
    if (v5) {
        v5->func_ov003_021112fc(&b0, v3, v4);
    }
    return 0;
}

s32 func_ov003_021041a0(s32 *args) {
    gCurrentSkyContext->mShotObjectManage->func_ov003_02112084(args[0], args[1], args[2], (u32) args[3] >> 1 << 0xc,
                                                               args[4], args[5], args[6]);
    return 0;
}

s32 func_ov003_021041f8(UnkS32x4 *a0) {
    u16 v1;
    s32 v2;
    CSkyEnemyObject *v3;
    struct Vec2 sp4;

    sp4.mX = a0->mUnk_04 * 0x1000;
    sp4.mY = a0->mUnk_08 * 0x1000;
    v1 = a0->mUnk_0c;
    v2 = 0xb80;
    v3 = (FindSkyEnemyObject(a0->mUnk_00));
    if (v3) {
        v2 = v3->GetSortKey() + 1;
    }
    gCurrentSkyContext->mShotObjectManage->func_ov003_021120fc(sp4, v1, v2);
    return 0;
}

s32 CSkyEnemyObject::GetSortKey() {
    CActor::GetSortKey();
}

void func_ov003_02112160(CSkyShotObjectManage *a0, s32 a1, struct Vec2 a2, struct Vec2 a3, s32 a4, s32 a5, s32 a6,
                         s32 a7);

s32 func_ov003_02104284(UnkS32x8 *a0) {
    s32 v1;
    s32 v2;
    u16 v5;
    s32 v6;
    CSkyEnemyObject *v7;
    struct Vec2 sp20;
    struct Vec2 sp18;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_1c;
    sp20.mX = a0->mUnk_08 << 0xc;
    sp20.mY = a0->mUnk_0c << 0xc;
    sp18.mX = a0->mUnk_10 << 0xc;
    sp18.mY = a0->mUnk_14 << 0xc;
    v5 = a0->mUnk_18;
    v6 = 0xb80;
    v7 = (FindSkyEnemyObject(a0->mUnk_00));
    if (v7) {
        v6 = v7->GetSortKey() + 1;
    }
    gCurrentSkyContext->mShotObjectManage->func_ov003_02112160(v1, sp20, sp18, v5, v2, v6, 0);
    return 0;
}

s32 func_ov003_02104340(UnkS32x9 *a0) {
    s32 v1;
    u16 v5;
    s32 v2;
    u16 v6;
    s32 v7;
    CSkyShotObjectManage *v10;
    CSkyEnemyObject *v8;
    struct Vec2 sp20;
    struct Vec2 sp18;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_1c;
    sp20.mX = a0->mUnk_08 << 0xc;
    sp20.mY = a0->mUnk_0c << 0xc;
    sp18.mX = a0->mUnk_10 << 0xc;
    sp18.mY = a0->mUnk_14 << 0xc;
    v5 = a0->mUnk_18;
    v6 = a0->mUnk_20;
    v7 = 0xb80;
    v8 = (FindSkyEnemyObject(a0->mUnk_00));
    if (v8) {
        v7 = v8->GetSortKey() + 1;
    }
    v10 = gCurrentSkyContext->mShotObjectManage;
    v10->func_ov003_021120fc(sp20, v6, v7);
    v10->func_ov003_02112160(v1, sp20, sp18, v5, v2, v7, v6);
    return 0;
}

s32 func_ov003_02104418(void) {
    CSkyContext *v1 = gCurrentSkyContext;
    Unk020031acB b0(v1->mPlayer.mUnk_698);
    Unk020031acB b1(v1->mPlayer.mUnk_6a0);

    v1->mPlayer.func_ov003_0210cff4(b0, b1, -0x3c);
    return 0;
}

s32 func_ov003_02104480(void) {
    return gCurrentSkyContext->mPlayer.mUnk_258 != 3;
}

s32 func_ov003_021044a0(Vec2 *a0) {
    CSkyContext *v1;
    CSkyPlayer *v2;

    v1 = gCurrentSkyContext;
    v2 = &v1->mPlayer;
    v2->SetPositionXY(a0->mX << 0xc, a0->mY << 0xc);
    v1->mPlayer.mScale = 0x1000;
    v1->mPlayer.mViewDepth = 0xa646e;
    return 0;
}

s32 func_ov003_021044ec(void) {
    CSkyContext *v1;
    CSkyPlayer *v2;

    v1 = gCurrentSkyContext;
    v2 = &v1->mPlayer;
    return v2->GetPosition()->mX >> 0xc;
}

s32 func_ov003_02104514(void) {
    CSkyContext *v1;
    CSkyPlayer *v2;

    v1 = gCurrentSkyContext;
    v2 = &v1->mPlayer;
    return v2->GetPosition()->mY >> 0xc;
}

s32 func_ov003_0210453c(void) {
    CSkyContext *v1;
    s32 v2;

    v1 = gCurrentSkyContext;
    v2 = v1->mMode == SKY_MODE_GAME ? 0xc : 1;
    v1->mPlayer.mUnk_258 = v2;
    v1->mControls.mUnk_cd4 = v1->mControls.mUnk_cd4 | 0x80000000;
    return 0;
}

s32 func_ov003_02104578(void) {
    CSkyContext *v1;

    v1 = gCurrentSkyContext;
    v1->mPlayer.mUnk_258 = 0;
    v1->mControls.mUnk_cd4 = v1->mControls.mUnk_cd4 & -0x80000001;
    return 0;
}

s32 func_ov003_021045a0(UnkS32x3 *a0) {
    s32 v1;
    CSkyContext *v2;
    Vec3 sp0;

    v1 = a0->mUnk_08;
    sp0.x = a0->mUnk_00 << 0xc;
    sp0.y = a0->mUnk_04 << 0xc;
    v2 = gCurrentSkyContext;
    sp0.z = v2->mPlayer.mViewDepth;
    v2->mPlayer.func_ov003_0210d198((UnkS32x3 *) &sp0, v1);
    return 0;
}

s32 func_ov003_021045f0(s32 *args) {
    struct UnkS32x3 b0;

    b0.mUnk_00 = args[0] << 0xc;
    b0.mUnk_04 = args[1] << 0xc;
    b0.mUnk_08 = (args[2] << 0xc) + 0xa646e;
    gCurrentSkyContext->mPlayer.func_ov003_0210d198(&b0, args[3]);
    return 0;
}

static inline void func_ov003_0210464c_inline_k(Vec2 *a0, s32 a1, s32 a2) {
    a0->mX = a1;
    a0->mY = a2;
}

s32 func_ov003_0210464c(s32 *a0) {
    Vec2 b0;

    func_ov003_0210464c_inline_k(&b0, a0[0] << 0xc, a0[1] << 0xc);
    gCurrentSkyContext->mPlayer.func_ov003_0210d288(&b0, a0[2] << 0xc, a0[3]);
    return 0;
}

s32 func_ov003_02104698(void) {
    return gCurrentSkyContext->mPlayer.mUnk_258 != 0;
}

s32 func_ov003_021046b8(void) {
    CSkyContext *v1;

    v1 = gCurrentSkyContext;
    v1->mPlayer.func_ov003_0210daac();
    v1->mControls.mUnk_cd4 = v1->mControls.mUnk_cd4 & -0x80000001;
    return 0;
}

s32 func_ov003_021046e8(s32 *args) {
    s32 v1;

    v1 = args[0];
    gCurrentSkyContext->mPlayer.func_ov003_0210dae4((v1 << 0x10) / 0x168, args[1]);
    return 0;
}

s32 func_ov003_0210472c(s32 *args) {
    gCurrentSkyContext->mPlayer.func_ov003_0210db94(args[0] << 0xc, args[1] << 0xc);
    return 0;
}

s32 func_ov003_02104758(void) {
    struct SkyStartParams *v1;
    s32 v2;
    s32 v3;

    v1 = &gSkyStartParams;
    v2 = v1->mPlayerKind;
    return v2 == 1 || (v3 = v1->mPlayerKind) == 3;
}

s32 func_ov003_0210477c(void) {
    CSkyContext *v1;

    v1 = (gCurrentSkyContext);
    v1->mFlags = v1->mFlags | 0x80;
    return 0;
}

s32 func_ov003_0210479c(void) {
    CSkyContext *v1;

    v1 = (gCurrentSkyContext);
    v1->mFlags = v1->mFlags & ~0x80;
    return 0;
}

s32 func_ov003_021047bc(s32 *args) {
    gCurrentSkyContext->mPlayer.func_ov003_0210dbcc(args[0]);
    return 0;
}

s32 func_ov003_021047e0(void) {
    gCurrentSkyContext->mPlayer.func_ov003_0210dc38();
    return 0;
}

s32 func_ov003_02104800(void) {
    return (gCurrentSkyContext->mControls.mUnk_cd0 & 1) != 0;
}

s32 func_ov003_02104824(void) {
    return gSkyCameras[0].mAngles.y * 0x168 >> 0x10;
}

s32 func_ov003_02104840(Vec2 *a0) {
    CSkyContext *v3;

    struct Vec2 w0;

    w0.mX = a0->mX << 0xc;
    w0.mY = a0->mY << 0xc;
    struct Vec2 w1 = w0;
    v3 = gCurrentSkyContext;
    v3->mPlayer.mUnk_698.mX = w1.mX;
    v3->mPlayer.mUnk_698.mY = w1.mY;
    return 0;
}

s32 func_ov003_02104884(Vec2 *a0) {
    CSkyContext *v3;

    struct Vec2 w0;

    w0.mX = a0->mX << 0xc;
    w0.mY = a0->mY << 0xc;
    struct Vec2 w1 = w0;
    v3 = gCurrentSkyContext;
    v3->mPlayer.mUnk_6a0.mX = w1.mX;
    v3->mPlayer.mUnk_6a0.mY = w1.mY;
    return 0;
}

s32 func_ov003_021048c8(s32 *args) {
    s32 v1;

    v1 = args[0];
    gCurrentSkyContext->mPlayer.func_ov003_0210dce8((v1 << 0x10) / 0x168, args[1]);
    return 0;
}

s32 func_ov003_0210490c(void) {
    return gCurrentSkyContext->mPlayer.mAngle * 0x168 >> 0x10;
}

s32 func_ov003_0210492c(s32 *args) {
    s32 v1;
    CSkyContext *v2;

    v1 = args[0];
    v2 = gCurrentSkyContext;
    if (v2->mPlayer.mUnk_8a0 != v1) {
        v2->mPlayer.mUnk_8a4 = v1;
    }
    return 0;
}

s32 func_ov003_02104950(s32 *a0) {
    struct Unkov003_02104950Z *v1;
    s32 v2;

    v1 = (Unkov003_02104950Z *) gCurrentSkyContext;
    v2 = 1;
    if (*a0 != v1->mUnk_8b8) {
        return v2;
    }
    if ((v1->mUnk_200 & 0x1000000) != 0) {
        v2 = 0;
    }
    return v2;
}

s32 func_ov003_02104980(void) {
    return gCurrentSkyContext->mPlayer.mUnk_8a0;
}

s32 func_ov003_02104994(void) {
    CSkyContext *v1;

    v1 = gCurrentSkyContext;
    v1->mPlayer.mFlags = v1->mPlayer.mFlags | SKY_ACTOR_HAS_SHADOW;
    return 0;
}

s32 func_ov003_021049b4(void) {
    CSkyContext *v1;

    v1 = gCurrentSkyContext;
    v1->mPlayer.mFlags = v1->mPlayer.mFlags & ~SKY_ACTOR_HAS_SHADOW;
    return 0;
}

s32 func_ov003_021049d4(s32 *args) {
    gCurrentSkyContext->mPlayer.mUnk_8b4.func_ov003_0210b4e0(args[0]);
    return 0;
}

s32 func_ov003_021049fc(s32 *args) {
    gCurrentSkyContext->mPlayer.func_ov003_0210df34(args[0] << 0xc, args[1]);
    return 0;
}

s32 func_ov003_02104a24(void) {
    CSkyContext *v1;

    v1 = gCurrentSkyContext;
    v1->mPlayer.mFlags = v1->mPlayer.mFlags | 0x400000;
    return 0;
}
