#include "main/code_0206149c.h"
#include "registers.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02013b3c.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "main/code_02041f14.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205ea50.h"
#include "main/code_02060000.h"
#include "main/code_02060010.h"
#include "os_reset.h"
#include "main/code_02016d6c.h"
#include "main/code_02009000.h"
#include "unk_virtuals.h"
#include "unk_plain_types.h"
#include "main/scene_ids.h"

static inline s32 func_02061940_inline(s32 a) {
    switch (a) {
        case 1:
            return 1;
        case 7:
            return 2;
        case 0xa:
            return 3;
        default:
            return 0;
    }
}
static inline void Set48(u8 v) {
    data_020bd32c.func_0205c3a4_inline()->mUnk_48 = v;
}
static inline void Set3e(u8 v) {
    data_020bd32c.func_0205c3a4_inline()->mUnk_3e = v;
}

static inline struct CapturePokemonEntry *func_02061940_inline2(struct CaptureData *a0, u32 a1) {
    struct CapturePokemonEntry *v1 = a0->mPokemon;
    return &v1[a1];
}

s32 CCaptureToFieldScene::func_v2() {
    struct CaptureOutcome *w = &gCaptureData.mOutcome;
    Unk020bd32c *d = &data_020bd32c;
    struct CaptureData *g = &gCaptureData;
    struct CaptureRecordUpdate *s = &w->mRecordUpdate;
    if (w->mResult != 4) {
        u8 v1 = g->mSetup.mUnk_10;
        for (s32 v2 = 6; v2 >= 0; v2--) {
            if (s->mIsPartyRemoved[v2] != 0) {
                func_0205c90c(d, v2, func_02061940_inline(v1));
            }
        }
        Set48(w->mRecordUpdate.mUnk_0b);
        if (w->mResult == 1) {
            for (u32 v4 = 0; v4 < g->mPokemonCount; v4++) {
                Unk0205f25c *v6 = data_020bd37c.func_0205f25c(func_02061940_inline2(g, v4)->mPokemonId);
                s32 v7 = func_02061940_inline2(g, v4)->mUnk_00;
                if (v7 != 0) {
                    data_020bd32c.func_0205c3a4_inline()->mUnk_1ce8 |= 1 << (u16) v7;
                    if (v1 != 0xff) {
                        s32 v8 = w->mUnk_04;
                        if (v8 != 0) {
                            d->func_0205c790(func_02061940_inline2(g, v4)->mPokemonId,
                                             func_02061940_inline2(g, v4)->mUnk_00, func_02061940_inline(v1));
                        }
                    }
                }
                d->func_0205da58(v6->mUnk_2e, 1);
                if (s->mUnk_09 == 6 && d->func_0205dac4(v6->mUnk_2e) != 6) {
                    d->func_0205d4d0(1);
                }
                d->func_0205daf4(v6->mUnk_2e, s->mUnk_09, 0);
            }
            d->func_0205eaf0(s->mUnk_04);
            d->func_0205eaa0(s->mUnk_00);
            d->func_0205db34(s->mUnk_0a);
        } else {
            d->mUnk_08 = (d->mUnk_08 & ~1) | 1;
            d->func_0205db34(0);
            for (u32 v10 = 0; v10 < g->mPokemonCount; v10++) {
                d->func_0205daf4((data_020bd37c.func_0205f25c(func_02061940_inline2(g, v10)->mPokemonId))->mUnk_2e, 2,
                                 0);
            }
        }
        d->func_0205d3ac(s->mUnk_05);
        Set3e(s->mUnk_07);
        return d->func_0205cbb4(func_02061940_inline(v1)) >= 8 ? SCENE_ID_RELEASE : SCENE_ID_FIELD;
    }
    return SCENE_ID_FIELD;
}

s32 CCaptureToFieldSceneP::func_v2() {
    CaptureData *v1;
    Unk020bd32c *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    Unk020bd32c *v6;

    v1 = &gCaptureData;
    v2 = &data_020bd32c;
    if (v1->mOutcome.mResult != 4) {
        v4 = v1->mSetup.mUnk_10;
        for (v3 = 6; v3 >= 0; v3--) {
            switch (v4) {
                case 1:
                    v5 = 1;
                    break;
                case 7:
                    v5 = 2;
                    break;
                case 0xa:
                    v5 = 3;
                    break;
                default:
                    v5 = 0;
                    break;
            }
            func_0205c90c(v2, v3, v5);
        }
        v2->func_0205d3ac(0);
        v6 = &data_020bd32c;
        v6->mUnk_00->mUnk_3e[v6->mUnk_04].mUnk_00 = 0;
    }
    return SCENE_ID_FIELD;
}
