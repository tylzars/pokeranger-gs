#include "ov023/code_020d4d3c.h"
#include "unk_plain_types.h"
#include "ov023/code_020d1a58.h"
#include "main/code_02010000.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "code_02079d64.h"
#include "code_02094ec4.h"
#include "main/code_0204e55c.h"
#include "main/code_0200fbcc.h"
#include "ov023/code_020d59f4.h"
#include "ov023/code_020d641c_ov023.h"
#include "ov023/code_020d0d98.h"
#include "ov023/code_020d33a0.h"
#include "code_020793dc.h"
#include "main/code_02000b98.h"
#include "main/code_02004774.h"
#include "main/code_0200910c.h"
#include "main/code_02027504.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "main/code_0201071c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "dma_busy_and_transfer_wait.h"
#include "main/code_0201ab68.h"
#include "graphics_hardware_startup.h"
#include "unk_virtuals.h"
#include "main/code_0200c14c.h"
#include "main/code_02010d78.h"
#include "gx_inlines.h"
#include "g3_inlines.h"

CWaterLaser::CWaterLaser() {}

void CWaterLaser::Update(s32 a1) {
    CActor *v2;
    s32 v3;
    CActor *v5;
    s32 v6;
    u32 v10;

    switch (mState) {
        case 2:
            func_ov023_020d54e8();
        default:
            v2 = mUnk_2d5c;
            v3 = v2->mAnimPlayer.mOffset.mX;
            {
                s32 p = v2->GetPosition()->mX;
                p += v3;
                mUnk_2d68 = p;
            }
            v5 = mUnk_2d5c;
            v6 = v5->mAnimPlayer.mOffset.mY;
            {
                s32 q = v5->GetPosition()->mY;
                q += v6;
                mUnk_2d6c = q;
            }
            {
                CActor *o = mUnk_2d5c;
                s32 s = o->mHeightMotion.mBaseHeight + o->mHeightMotion.mOffset;
                mUnk_2d70 = s + o->mAnimPlayer.mHeight;
            }
            break;
        case 7:
            func_ov023_020d5680();
            break;
    }
    func_ov023_020d58a8();
    CActor::Update(a1);
    for (v10 = 0; v10 < 0x16; v10++) {
        CActor *p = &mUnk_33c[v10];
        p->Update(a1);
    }
    CActor *p = &mUnk_2b74;
    p->Update(a1);
    func_ov023_020d57e8();
}

void CWaterLaser::Draw() {
    u32 v2;
    CActor *v3;
    CActor *v4;

    if (mEnabled != 0) {
        CWaterActor::Draw();
    }
    CActor *v1 = mUnk_33c;
    v2 = 0;
    do {
        if (v1->mEnabled != 0) {
            v3 = v1;
            v3->Draw();
        }
        v2++;
        v1++;
    } while (v2 < 0x16);
    if (mUnk_2b74.mEnabled == 0) {
        return;
    }
    v4 = &mUnk_2b74;
    v4->Draw();
}

void func_ov023_020d5214(CWaterLaser *self, CActor *a1, struct WaterShotParams *a2, Vec2 a3) {
    u16 angle;

    self->mUnk_2d5c = a1;
    self->mUnk_2d48 = a2;
    self->mMoveCenter = a3;
    self->SetPosition(&a3);
    self->mUnk_2d60 = 0;
    self->mFlags = 0;
    self->mMoveFrames = 0;
    if (self->mUnk_2d48->mSpeed < 0) {
        angle = 0xc000;
        self->mUnk_2d64 = angle - 0x1c000;
    } else {
        self->mUnk_2d64 = 0x10000;
        angle = 0x4000;
    }
    self->SetData(self->mUnk_2d48->mActorData, 0);
    self->func_02053858_inline2(angle);
    self->mUsesFixedSortKey = 1;
    self->mFixedSortKey = -0xff;
    self->SetAnim(1, 0);
    self->Enable();
    self->mFlags |= 2;
    self->mUnk_2d50 = 0;
    for (u32 i = 0; i < 22; i++) {
        self->mUnk_33c[i].SetData(self->mUnk_2d48->mActorData, 0);
        self->mUnk_33c[i].func_02053858_inline2(angle);
        self->mUnk_33c[i].mUsesFixedSortKey = 1;
        self->mUnk_33c[i].mFixedSortKey = -0x100;
        self->mUnk_33c[i].SetAnim(2, 0);
        self->mUnk_33c[i].Disable();
    }
    self->mUnk_2b74.SetData(self->mUnk_2d48->mActorData, 0);
    self->mUnk_2b74.func_02053858_inline2(angle);
    self->mUnk_2b74.mUsesFixedSortKey = 1;
    self->mUnk_2b74.mFixedSortKey = -0x100;
    self->mUnk_2b74.SetAnim(4, 0);
    self->mUnk_2b74.Enable();
    s32 x = self->mUnk_2d5c->mAnimPlayer.mOffset.mX;
    s32 px = self->mUnk_2d5c->GetPosition()->mX;
    self->mUnk_2d68 = px + x;
    s32 y = self->mUnk_2d5c->mAnimPlayer.mOffset.mY;
    s32 py = self->mUnk_2d5c->GetPosition()->mY;
    self->mUnk_2d6c = py + y;
    s32 z = self->mUnk_2d5c->mHeightMotion.mBaseHeight + self->mUnk_2d5c->mHeightMotion.mOffset;
    self->mUnk_2d70 = z + self->mUnk_2d5c->mAnimPlayer.mHeight;
    self->func_ov023_020d58a8();
    self->mState = 2;
}

void CWaterLaser::func_ov023_020d54e8() {
    s32 v3;
    s32 i;
    s32 v5;

    mUnk_2d5c->GetPosition();
    mUnk_2d5c->GetPosition();
    v3 = 1;
    mUnk_2d64 += mUnk_2d48->mSpeed;
    v5 = mUnk_2d64 >> 0xc;
    if (v5 < 0) {
        v5 = -v5;
    }
    mUnk_2d50 = (v5 - 0x18) >> 4;
    if (mUnk_2d48->mSpeed < 0) {
        v3 -= 2;
    }
    if (mUnk_2d50 >= 0) {
        if ((u32) mUnk_2d50 >= 0x16) {
            mUnk_2d50 = 0x16;
            mUnk_2d64 = v3 * 0x168000;
            mState = WATER_ACTOR_STATE_IDLE;
        } else {
            mUnk_33c[21].Enable();
        }
        for (i = 0; i < mUnk_2d50; i++) {
            mUnk_33c[i].Enable();
        }
    }
    if ((mFlags & 0x80000000) != 0) {
        return;
    }
    CWaterPlayer *g = &gWaterContextObject.mPlayer;
    Vec2 v9 = *GetPosition();
    mUnk_2d54.mX = v9.mX;
    mUnk_2d54.mY = v9.mY + v3 * -0x8000;
    if (v3 < 0) {
        if (mUnk_2d54.mY < g->mHitCircle.mUnk_04) {
            mFlags |= 0x80000000;
        }
    } else {
        if (mUnk_2d54.mY > g->mHitCircle.mUnk_04) {
            mFlags |= 0x80000000;
        }
    }
}

void CWaterLaser::func_ov023_020d5680() {
    s32 i;

    mMoveCenter.mY += mUnk_2d48->mSpeed;
    if (mUnk_2d50 != 0) {
        for (i = 0; i < mUnk_2d50; i++) {
            Vec2 v9 = *mUnk_33c[i].GetPosition();
            if (v9.mY > 0x170000 || v9.mY < -0x70000) {
                mUnk_33c[i].Disable();
                mUnk_2d50--;
            }
        }
    } else {
        Disable();
        mUnk_2b74.Disable();
        mState = WATER_ACTOR_STATE_IDLE;
    }
    mUnk_2d54 = *mUnk_33c[0].GetPosition();
    if ((mFlags & 0x80000000) == 0) {
        return;
    }
    CWaterPlayer *limits = &gWaterContextObject.mPlayer;
    s32 y = mUnk_2d54.mY;
    if (mUnk_2d48->mSpeed < 0) {
        if (y < limits->mHitCircle.mUnk_04) {
            *(volatile s32 *) &mFlags &= ~0x80000000;
        }
    } else {
        if (y > limits->mHitCircle.mUnk_04) {
            *(volatile s32 *) &mFlags &= ~0x80000000;
        }
    }
}

static inline struct Vec2 mk_(s32 x, s32 y) {
    struct Vec2 r;
    r.mX = x;
    r.mY = y;
    return r;
}

inline void CWaterLaser::func_ov023_020d57e8_put(struct Vec2 q) {
    mHitCircle.mUnk_00 = q.mX;
    mHitCircle.mUnk_04 = q.mY + (mHeightMotion.mBaseHeight + mHeightMotion.mOffset);
}

void CWaterLaser::func_ov023_020d57e8() {
    s32 y;
    CWaterPlayer *g;

    g = &gWaterContextObject.mPlayer;
    if ((mFlags & 0x80000000) != 0) {
        y = g->mHitCircle.mUnk_04;
        func_ov023_020d57e8_put(mk_(GetPosition()->mX, y));
    } else {
        func_ov023_020d57e8_put(mUnk_2d54);
    }
    if (IsHitting(&g->mHitCircle) != TRUE) {
        return;
    }
    g->func_ov023_020d6cc8(mUnk_2d48->mKnockback, mUnk_2d4c);
}

void CWaterLaser::func_ov023_020d58a8() {
    CWaterLaser *v1;
    s32 v2;
    s32 v3;
    CActor *v4;
    s32 v5;
    s32 v7;
    s32 v6;
    s32 v8;
    u32 v9;
    CActor *v10;
    CActor *v11;
    CActor *v12;
    CActor *v13;

    v1 = this;
    v2 = mUnk_2d70;
    v3 = v1->mMoveCenter.mX;
    v4 = v1;
    v5 = mUnk_2d68;
    v6 = 1;
    v7 = mUnk_2d6c + mMoveCenter.mY - 0x18000;
    if (mUnk_2d48->mSpeed < 0) {
        v6 -= 2;
    }
    v4->SetPositionAndHeight(v5 + v3, v7 + v1->mUnk_2d64, v2);
    v8 = v6 * 0x18000;
    v9 = 0;
    v10 = v1->mUnk_33c;
    do {
        v11 = v10;
        v11->SetPositionAndHeight(v5 + v3, v7 + v8, v2);
        v9++;
        v8 += v6 << 0x10;
        v10++;
    } while (v9 < 0x16);
    v12 = &v1->mUnk_33c[21];
    v12->SetPositionAndHeight(v5 + v3, v7 + v1->mUnk_2d64 - v6 * 0xe000, v2);
    v13 = &v1->mUnk_2b74;
    v13->SetPositionAndHeight(v5 + v3, v7, v2);
}

CWaterLaser::~CWaterLaser() {}
