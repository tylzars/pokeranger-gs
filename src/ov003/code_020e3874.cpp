#include "ov003/code_020d9970.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020e3874.h"
#include "ov003/code_020e8508.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02059f14.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020ebd18.h"
#include "ov003/code_020f37b8.h"
#include "main/code_0201071c.h"

static inline CCapturePlayer *ExecCommand_inline(struct Unkov003_020e45d8 *a0, s32 a1) {
    for (s32 i = 0; i < 4; i++) {
        CCapturePlayer *b = a0->mUnk_00[i];
        if (b != 0 && b->mKind != 0 && a1 == b->mPlayerIndex) {
            return b;
        }
    }
    return 0;
}

s32 CCapturePlayer::ExecCommand(s32 a1, union Unkov003_020e3874 *a2) {
    if (mContext->mIsInputEnabled == FALSE && (a1 == 0x89 || a1 == 0x8a || a1 == 0x8d)) {
        return 0;
    }
    switch (a1) {
        case 0x81:
        case 0x82: {
            s8 b = a2->mUnk_00.mUnk_00;
            s32 c = a2->mUnk_00.mUnk_02;
            s32 d = a2->mUnk_00.mUnk_04;
            if (mLinkedPlayer != 0) {
                ClearCaptureLine(mLinkedPlayer);
            }
            StartRisingParticles();
            ClearCaptureLine(this);
            if (a1 == 0x82) {
                gCapturePokemonManage->func_ov003_020f404c(c << 0xc, d << 0xc);
            }
            ShowDamage(b, c << 0xc, d << 0xc);
            if (mKind == 1) {
                s32 e = GetGaugeValue() - b;
                if (e <= 0) {
                    SetGaugeValue(0);
                    StartGaugeEmpty();
                } else {
                    s32 f = mGauge->mGaugeRatio;
                    SetGaugeValue((u8) e);
                    if (b == 0) {
                        StartSeqArcIfOwn(0x163);
                    } else {
                        s32 g = GetGaugeValue();
                        s32 h = (g << 0xc) / GetGaugeMax();
                        StartSeqArcIfOwn(0x165);
                        if (f > 0x333 && h <= 0x333) {
                            StartSeqArcIfOwn(0x151);
                        } else if (f > 0x666 && h <= 0x666) {
                            StartSeqArcIfOwn(0x150);
                        }
                    }
                }
                if (mKind == 1 && b != 0) {
                    mGauge->SetGaugeValue(GetGaugeValue(), TRUE);
                    mStats.mUnk_48 = 1;
                    mIsUndamaged = FALSE;
                    if (mPichuSupport != 0) {
                        mPichuSupport->mFlags |= 2;
                    }
                }
            } else {
                StartSeqArcIfOwn(0x163);
            }
            return 1;
        }
        case 0x83:
            if (mLinkedPlayer != 0) {
                ClearCaptureLine(mLinkedPlayer);
            }
            StartRisingParticles();
            ClearCaptureLine(this);
            StartSeqArcIfOwn(0x163);
            return 1;
        case 0x84: {
            CCapturePlayer *b = ExecCommand_inline(mPlayerManage, a2->mUnk_00_3[0]);
            if (mLinkedPlayer != 0) {
                return 0;
            }
            if (!(mLineBits & 1) || b == 0 || !(b->mLineBits & 1)) {
                return 0;
            }
            if ((mLineBits & 1) && b != 0 && (b->mLineBits & 1)) {
                Vec2 c;
                mStylerLine.GetFirstPoint(&c);
                if (b->mStylerLine.func_ov003_020e5e70(&c) == 0) {
                    if (mKind == 1) {
                        ClearCaptureLine(this);
                        ClearCaptureLine(b);
                        return 1;
                    }
                    if (b->mKind == 1) {
                        ClearCaptureLine(this);
                        ClearCaptureLine(b);
                        return 1;
                    }
                }
                mLinkedPlayer = b;
                mStylerLine.mUnk_48 = 0;
                mStylerLine.mUnk_4a = 0;
                mStylerLine.mUnk_60 = &b->mStylerLine;
                mStylerLine.mUnk_50 = 0x380000;
                b->mLinkedPlayer = this;
                b->mStylerLine.mUnk_48 = 0;
                b->mStylerLine.mUnk_4a = 0;
                b->mStylerLine.mUnk_60 = &mStylerLine;
                b->mStylerLine.mUnk_50 = 0x380000;
                mChargeEffect.SetData(mChargeEffectData, 0);
                mChargeEffect.RestartAnim();
                mChargeEffect.SetAnim(1, 1);
                mChargeEffect.mUsesFixedSortKey = 1;
                mChargeEffect.mFixedSortKey = 0x846;
                SetStylerTipData(0);
                mStylerTip.SetAnim(0x10, 0);
                b->mChargeEffect.SetData(mChargeEffectData, 0);
                b->mChargeEffect.RestartAnim();
                b->mChargeEffect.SetAnim(1, 1);
                b->mChargeEffect.mUsesFixedSortKey = 1;
                b->mChargeEffect.mFixedSortKey = 0x846;
                b->SetStylerTipData(0);
                b->mStylerTip.SetAnim(0x10, 0);
                StartSeqArcIfOwn(0x175);
                mLinkEffect.SetAnim(1, 1);
            }
            return 1;
        }
        case 0x85: {
            s32 b = a2->mUnk_00_3[0];
            if (mPokeAssist.mUnk_c58 > b) {
                mPokeAssist.func_ov003_020e9580(b);
            } else {
                mPokeAssist.func_ov003_020e96cc();
            }
            return 1;
        }
        case 0x86: {
            s32 b[2];
            mPartyIndex = a2->mUnk_00_2[0];
            b[0] = a2->mUnk_00_2[1] << 0xc;
            b[1] = a2->mUnk_00_2[2] << 0xc;
            s32 c = a2->mUnk_00_2[3];
            mAssistManage->func_ov003_020ec630(mPartyIndex);
            mAssistManage->func_ov003_020ec748((struct Unkov003_020eb7c4 *) b, c);
            if (mContext->IsSinglePlay() != 0) {
                CheckEffectiveAssist();
                if (mStats.mUnk_51 == 1) {
                    mStats.mUnk_51 = 2;
                }
            }
            StartSeqArcIfOwn(0x124);
            return 1;
        }
        case 0x89:
            ExecCircleCommand(a2);
            break;
        case 0x8a:
            if (mContext->IsSinglePlay() == 0) {
                CCapturePokemonManage *b = gCapturePokemonManage;
                if (b->func_ov003_020f3b38() == 0) {
                    return 0;
                }
                mPlayerManage->func_ov003_020e4cf4(a2->mUnk_00_3[3]);
                if (a2->mUnk_00_3[2] == 0) {
                    StartSeqArcIfOwn(0x148);
                    mPlayerManage->mUnk_18 = 0;
                    return 0;
                }
                StartSeqArcIfOwn(0x148);
                if (IsCaptureHost() == 0) {
                    return 0;
                }
                ActorIterator c;
                class CCaptureCommandManage *d = gCaptureCommandManage;
                c.Init(b);
                CActor *e;
                while ((e = c.Next()) != 0) {
                    s32 f = e->mUnk_08 & 0xff;
                    if (a2->mUnk_00_3[2] & (1 << f)) {
                        d->StartDelayedHit(f, mPlayerManage->mUnk_20->mUnk_08);
                    }
                }
            }
            break;
        case 0x8c:
            func_ov003_020e49e8(mPlayerManage->mUnk_00, a2->mUnk_00_2[0], 0, a2->mUnk_00_2[1]);
            return 1;
        case 0x8d:
            ExecAssistCommand((Unkov003_020eb170B *) a2);
            break;
        case 0x8e:
            ExecPichuSupportCommand((Unkov003_020e433c *) a2);
            break;
    }
    return 0;
}
