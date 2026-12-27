#include "ov003/code_0210dc60.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_02103d64.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_0210e3a4.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_0210cff4.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "ov003/code_02109db8.h"
#include "ov003/code_02102428.h"
#include "unk_virtuals.h"
#include "g3_inlines.h"
#include "main/code_02010d78.h"
#include "ov003/code_020feb94.h"
#include "code_0206cc18.h"
#include "main/code_02022000.h"
#include "main/code_02025fc4.h"
#include "main/code_0206149c.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_02105720.h"
#include "ov003/code_0210c32c.h"
#include "ov003/code_02114138.h"
#include "main/scene_ids.h"

void CSkyPlayerControl::func_v0(CSkyContext *a1) {
    s32 v1;

    v1 = a1->mPlayer.mUnk_258;
    if (v1 != 1 && v1 != 7 && v1 != 8) {
        return;
    }
    func_ov003_0210e3a4(a1);
}

static inline BOOL func_ov003_0210e3a4_inline(UnkStruct_ov003_02114138 *a0, s32 a1) {
    return (a0->mUnk_cd0 & a1) != 0;
}

void CSkyPlayerControl::func_ov003_0210e3a4(CSkyContext *a1) {
    s32 d;
    s32 e;
    struct SkyCamera *j;
    s32 c;
    UnkStruct_ov003_02114138 *b;
    b = &a1->mControls;

    if ((a1->mPlayer.mUnk_258 == 1 || a1->mPlayer.mUnk_258 == 7) && mUnk_04->mUnk_2bc != 0) {
        if (func_ov003_0210e3a4_inline(b, 1) == TRUE) {
            gEnvEffectManage.StopEffect(0xef, -1);
        }
        gSoundManager.StartSeqArc(0x1ca);
        mUnk_04->mUnk_b3c.func_ov003_0210dfb8();
        mUnk_04->func_ov003_0210caf0();
    }
    if (func_ov003_0210e3a4_inline(b, 4) == TRUE) {
        if (func_ov003_0210e3a4_inline(b, 1) == FALSE) {
            b->mUnk_cd0 |= 1;
            mUnk_1c = mUnk_24;
            mUnk_04->mUnk_258 = 6;
            mUnk_04->mUnk_b3c.func_ov003_0210df78(0x10, 5, 0x7fff);
            mUnk_14 = 0x5a;
            gSoundManager.StartSeqArc(0x1ca);
            gEnvEffectManage.StartEffect(0xef, -1);
        } else if (mUnk_14 != 0) {
            mUnk_14--;
            if (mUnk_14 <= 0) {
                mUnk_14 = 0;
                mUnk_04->mUnk_b3c.func_ov003_0210dfb8();
            }
        }
    } else if (func_ov003_0210e3a4_inline(b, 1) == TRUE) {
        b->mUnk_cd0 &= ~1;
        gEnvEffectManage.StopEffect(0xef, -1);
        gSoundManager.StopSeqArc(0x1ca, 0xa);
        mUnk_1c = mUnk_20;
        mUnk_04->mUnk_b3c.func_ov003_0210dfb8();
        if (mUnk_04->mUnk_258 == 7) {
            mUnk_04->mUnk_258 = 1;
        }
    }
    if (mUnk_18 > mUnk_1c) {
        mUnk_18 -= 0xcc;
    } else if (func_ov003_0210e3a4_inline(b, 0x20) == TRUE) {
        mUnk_18 += 0x333;
        if (mUnk_18 > mUnk_1c) {
            mUnk_18 = mUnk_1c;
        }
    } else if (mUnk_18 != 0) {
        mUnk_18 -= 0xcc;
    }
    if (mUnk_18 < 0) {
        mUnk_18 = 0;
    }
    mUnk_04->mUnk_25c = mUnk_18;
    if (func_ov003_0210e3a4_inline(b, 0x18) == TRUE && func_ov003_0210e3a4_inline(b, 0x20) == TRUE) {
        if (mUnk_10 == 1) {
            mUnk_10 = 0;
            if (CountSeqArcPlayers(0, 0x1c7) == 0) {
                gSoundManager.StartSeqArc(0x1c7);
            }
        }
    } else {
        mUnk_10 = 1;
    }
    d = 0;
    e = 0;
    j = gSkyCameras;
    c = j->mAngles.z;
    mUnk_04->mUnk_898 = 0;
    if (func_ov003_0210e3a4_inline(b, 8) == TRUE) {
        s32 f = b->mUnk_ce0;
        s32 g = f * 0x111 / 100 + 0x5b;
        s32 h = mUnk_04->mUnk_262;
        if (func_ov003_0210e3a4_inline(b, 1) == TRUE) {
            g = 0x2d;
            f = 0;
        }
        h += g;
        mUnk_04->mUnk_262 = h;
        mUnk_08->mAngles.y = h;
        if (mUnk_04->mUnk_25c != 0) {
            if (mUnk_0c >= 0) {
                s32 i = f * 0x11c7 / 100 + 0x38e;
                if (i < mUnk_0c) {
                    mUnk_0c -= 0x24;
                    if (mUnk_0c < i) {
                        mUnk_0c = i;
                    }
                } else {
                    mUnk_0c += 0x24;
                    if (mUnk_0c > i) {
                        mUnk_0c = i;
                    }
                    e = 1;
                }
                if (mUnk_0c >= 0xaaa) {
                    c -= 0x24;
                    if (c < -0xaaa) {
                        c = -0xaaa;
                    }
                }
                d = 1;
            }
        } else {
            mUnk_04->mUnk_898 = 1;
            a1->mEnvEffectManage->mAngle = g;
        }
    } else if (func_ov003_0210e3a4_inline(b, 0x10) == TRUE) {
        s32 f = b->mUnk_ce0;
        s32 h = mUnk_04->mUnk_262;
        s32 g = -(f * 0x111 / 100 + 0x5b);
        if (func_ov003_0210e3a4_inline(b, 1) == TRUE) {
            f = 0;
            g = -0x2d;
        }
        h += g;
        mUnk_04->mUnk_262 = h;
        mUnk_08->mAngles.y = h;
        if (mUnk_04->mUnk_25c != 0) {
            if (mUnk_0c <= 0) {
                s32 i = f * 0x11c7 / 100 + 0x38e;
                if (-i > mUnk_0c) {
                    mUnk_0c += 0x24;
                    if (mUnk_0c > i) {
                        mUnk_0c = i;
                    }
                } else {
                    mUnk_0c -= 0x24;
                    if (mUnk_0c < -i) {
                        mUnk_0c = -i;
                    }
                    e = 1;
                }
                if (mUnk_0c <= -0xaaa) {
                    c += 0x24;
                    if (c > 0xaaa) {
                        c = 0xaaa;
                    }
                }
                d = 1;
            }
        } else {
            mUnk_04->mUnk_898 = 2;
            a1->mEnvEffectManage->mAngle = g;
        }
    }
    if (d == 0) {
        if (mUnk_0c > 0) {
            mUnk_0c -= 0x48;
            if (mUnk_0c < 0) {
                mUnk_0c = 0;
            }
        } else if (mUnk_0c < 0) {
            mUnk_0c += 0x48;
            if (mUnk_0c > 0) {
                mUnk_0c = 0;
            }
        }
    }
    if (e == 0) {
        if (c > 0) {
            c -= 0x48;
            if (c < 0) {
                c = 0;
            }
        } else if (c < 0) {
            c += 0x48;
            if (c > 0) {
                c = 0;
            }
        }
    }
    mUnk_04->mUnk_20c = (u16) -mUnk_0c;
    j->mAngles.z = c;
    if (func_ov003_0210e3a4_inline(b, 2) == TRUE) {
        if (func_ov003_0210e3a4_inline(b, 1) == TRUE) {
            b->mUnk_cd0 &= ~1;
            gEnvEffectManage.StopEffect(0xef, -1);
            gSoundManager.StopSeqArc(0x1ca, 0xa);
        }
        mUnk_04->mUnk_25c = 0;
        if (func_ov003_0210e3a4_inline(b, 0x20000) || b->mUnk_cdc < 0) {
            return;
        }
        gSkyToFieldIndex = b->mUnk_cdc;
        gSoundManager.StartSeqArc(0x1c8);
        a1->mEnableFlags &= 0x7fffffff;
        a1->mExitSceneId = SCENE_ID_SKY_TO_FIELD;
        a1->mScriptPlayer.func_ov003_0210576c("descent");
    } else if (func_ov003_0210e3a4_inline(b, 0x1000) == TRUE) {
        if (func_ov003_0210e3a4_inline(b, 1) == TRUE) {
            b->mUnk_cd0 &= ~1;
            gEnvEffectManage.StopEffect(0xef, -1);
            gSoundManager.StopSeqArc(0x1ca, 0xa);
        }
        mUnk_1c = mUnk_20;
        mUnk_04->mUnk_25c = 0;
        mUnk_04->mUnk_b3c.func_ov003_0210dfb8();
        a1->mEnableFlags &= 0x7fffffff;
        if (mUnk_04->mUnk_258 == 7) {
            mUnk_04->mUnk_258 = 1;
        }
        if (func_ov003_0210e3a4_inline(b, 0x20000) == FALSE) {
            a1->mNextState = SKY_STATE_MENU;
        }
    }
}
