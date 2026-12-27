#include "unk_plain_types.h"
#include "ov002/code_0210ff64.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_0210132c.h"
#include "ov002/code_0210b420.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "main/code_02022000.h"
#include "ov002/code_020d8404_ov002.h"
#include "main/code_02043bdc.h"
#include "main/code_0204ac88.h"
#include "main/code_0204d88c.h"
#include "main/code_020422a4.h"
#include "ov002/code_0210e584.h"
#include "main/code_02003060.h"
#include "unk_virtuals.h"
#include "main/code_0201071c.h"
#include "main/code_02012fe8.h"
#include "ov002/code_02110c48.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_02045bb4.h"
#include "main/code_02046f1c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020df450.h"
#include "main/code_020218b4.h"
#include "ov002/code_0210dc4c.h"
#include "main/code_0204b960.h"
#include "main/code_02044308.h"
#include "main/code_0206149c.h"
#include "ov003/code_020d9970.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "ov002/code_020ffa8c.h"

s32 CCommuContext::func_ov002_0210ff64(u16 a1, u16 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = this->func_v11(-1)->mUnk_848 != 0;
    if (v1 != 0) {
        return v1;
    }
    v2 = (gCommuData.mSharedMasks.mSignalBits & 4) != 0;
    if (v2 != 0) {
        return v2;
    }
    mUnk_238c = a1;
    mUnk_2390 = a2;
    mUnk_2394 = a3;
    mUnk_1f18 = 3;
    mUnk_1f1c = 0;
    v3 = data_020bcf34.func_0204b8b8(gCommuData.mQuestId)->mUnk_68;
    v4 = 0;
    if (a3 != 0) {
        switch (v3) {
            case 3:
                v3 = 0x3a;
                break;
            case 0x53:
                v3 = 0x54;
                break;
            case 0x35:
                v3 = 0x3b;
                break;
            case 0x36:
                v3 = 0x3c;
                break;
            case 0x37:
                v3 = 0x3d;
                break;
            case 0x38:
                v3 = 0x3e;
                break;
            case 0x39:
                v3 = 0x40;
                break;
        }
        v5 = data_020bcf34.func_0204b8b8(gCommuData.mQuestId)->mUnk_69;
        switch (v5) {
            default:
                if (v5 == 2) {
                    v4 = 0xa;
                }
                break;
            case 0:
                v4 = 8;
                break;
            case 1:
                v4 = 9;
                break;
        }
    }
    func_v36(v3);
    return ((UnkVirtuals *) this)->func_v38(v4);
}

static inline BOOL func_ov002_021100d8_inline(const UnkS32x4 &a, const Unk020031ac &b) {
    if (b.mUnk_00 >= a.mUnk_00 && b.mUnk_00 < a.mUnk_00 + a.mUnk_08 && b.mUnk_04 >= a.mUnk_04 &&
        b.mUnk_04 < a.mUnk_04 + a.mUnk_0c) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_ov002_021100d8_inline5(CActor *a, s32 x, s32 y, s32 w, s32 h) {
    UnkS32x4 b;
    b.mUnk_00 = x - w / 2;
    b.mUnk_04 = y - h / 2;
    b.mUnk_08 = w;
    b.mUnk_0c = h;
    return func_ov002_021100d8_inline(b, *a->GetPosition());
}

static inline BOOL func_ov002_021100d8_inline2(s32 a) {
    u8 b = gCommuData.mPlayers[a].mPlayerState.mGauge[1];
    u8 c = gCommuData.mPlayers[a].mPlayerState.mGauge[0];
    if (c >= b) {
        return FALSE;
    }
    s32 d = c + 1;
    if (d > b) {
        gCommuData.mPlayers[a].mPlayerState.mGauge[0] = b;
    } else {
        gCommuData.mPlayers[a].mPlayerState.mGauge[0] = d;
    }
    return TRUE;
}

static inline s32 func_ov002_021100d8_inline6(s32 a) {
    s32 b = 0x30000;
    if (a == 2) {
        b = 0x30000;
    }
    return b;
}

static inline BOOL func_ov002_021100d8_inline3(s32 a, u64 b) {
    return (GetPlayerStatus(a)->mFlags & b) != 0;
}

static inline BOOL func_ov002_021100d8_inline4(s32 a) {
    return a == 0;
}

void CCommuContext::func_v35(s32 a1) {}

// non-matching: regs, order
void CCommuContext::func_ov002_021100d8(s32 a1) {
    UnkStruct_021100d8 *h;
    CCommuDataManager *b = (CCommuDataManager *) gCommuDataManager;
    CActorManage *j = mUnk_237c;
    s32 c = b->GetAid();
    ActorIterator d;
    d.Init(j);
    CFieldPlayer *e = func_v11(-1);
    BOOL f = FALSE;
    BOOL g = FALSE;

    while (d.Init_inline()) {
        h = (UnkStruct_021100d8 *) d.Next();
        switch (h->mUnk_7f0) {
            case 0xfe:
                if (func_ov002_021100d8_inline5(e, h->GetPosition()->mUnk_00, h->GetPosition()->mUnk_04, 0x20000,
                                                0x18000)) {
                    g = TRUE;
                    s32 i = mUnk_23a8 + a1;
                    if (i >= 60) {
                        if (func_ov002_021100d8_inline2(b->GetAid())) {
                            gSoundManager.StartSeqArc(0x1f7);
                        }
                        i = 0;
                    }
                    mUnk_23a8 = i;
                }
                break;
            case 0xfd:
                if (c == 0) {
                    s32 k = func_ov002_021100d8_inline6(data_020bcf34.func_0204b8b8(gCommuData.mQuestId)->mUnk_69);
                    if (func_ov002_0211050c(*h->GetPosition(), 0xa8000, k)) {
                        gCommuData.mIsTimerRunning = 0;
                        GetPlayerStatus(c)->mFlags |= 1ULL << 49;
                    }
                }
                break;
            case 0xfc:
                if (func_ov002_021100d8_inline3(c, 1ULL << 48)) {
                    if (func_ov002_021100d8_inline5(e, h->GetPosition()->mUnk_00, h->GetPosition()->mUnk_04, 0x20000,
                                                    0x20000)) {
                        g = TRUE;
                        if (func_ov002_021100d8_inline4(mUnk_23a0)) {
                            b->RequestAreaChange(h->mUnk_7f1, 0);
                            f = TRUE;
                        }
                    }
                }
                break;
            default:
                if (func_ov002_021100d8_inline5(e, h->GetPosition()->mUnk_00, h->GetPosition()->mUnk_04, 0x20000,
                                                0x18000)) {
                    g = TRUE;
                    if (func_ov002_021100d8_inline4(mUnk_23a0)) {
                        b->RequestAreaChange(h->mUnk_7f0, h->mUnk_7f1);
                        f = TRUE;
                    }
                }
                break;
        }
        if (f) {
            break;
        }
    }
    if (g) {
        return;
    }
    mUnk_23a0 = 0;
    mUnk_23a8 = 0;
}

s32 CCommuContext::func_ov002_0211050c(struct Unk020031ac a1, s32 a2, s32 a3) {
    s32 v4;
    s32 v5;
    s32 v8;
    s32 v7;
    s32 v9;
    u32 v10;
    s32 v11;

    CCommuDataManager *v2 = gCommuDataManager;
    v4 = a1.mUnk_04;
    v5 = v2->GetAid();
    v8 = GetPlayerState(v5)->mAreaAndIcons & 0xf;
    for (v7 = 0; v7 < 4; v7++) {
        if (v7 != v5 && v2->IsConnected(v7) != 0 &&
            (v2->GetPlayerMode(v7 & 0xff) == 2 || v8 != (GetPlayerState(v7)->mAreaAndIcons & 0xf))) {
            break;
        }
    }
    if (v7 < 4) {
        return 0;
    }
    v9 = a1.mUnk_00;
    for (v10 = 0; v10 < 4; v10 = (v10 + 1) & 0xff) {
        if (v2->IsConnected(v10) != 0) {
            v11 = (gCommuData.mPlayers[v10].mPlayerState.mPosition[1] * 0x1000) - v4;
            if (AbsValue((gCommuData.mPlayers[v10].mPlayerState.mPosition[0] * 0x1000) - v9) > a2 ||
                AbsValue(v11) > a3) {
                return 0;
            }
        }
    }
    return 1;
}

Unk0203f4a8 *CCommuContext::func_v31() {
    return (Unk0203f4a8 *) mUnk_23b0;
}

static inline BOOL func_ov002_02110668_inline2() {
    return gCommuData.mQuestState != 0;
}

static inline BOOL func_ov002_02110668_inline3() {
    return (gCommuData.mSharedMasks.mSignalBits & 4) != 0;
}

static inline BOOL func_ov002_02110668_inline4() {
    return gCommuData.mUnk_1199 == 1;
}

static inline void func_ov002_02110668_inline(Unk020031ac &a, long b) {
    a.mUnk_00 = gCommuData.mPlayers[b].mPlayerState.mPosition[0] << 12;
    a.mUnk_04 = gCommuData.mPlayers[b].mPlayerState.mPosition[1] << 12;
}

static inline s32 func_ov002_02110668_inline6(long a) {
    return gCommuData.mPlayers[a].mPlayerState.mAngle;
}

static inline void func_ov002_02110668_inline5(Unk020031ac &a, s32 b, s32 c) {
    a.mUnk_00 = b;
    a.mUnk_04 = c;
}

static inline const CommuPlayerState *func_ov002_02110668_inline7(int a) {
    return &gCommuData.mPlayers[a].mPlayerState;
}

static inline s32 func_ov002_02110668_inline8(const CommuPlayerState *a) {
    return a->mState & 0x7f;
}

void CCommuPlayerManage::func_v9(s32 a1, CCommuDataManager *a2) {
    long b = a2->GetAid();
    BOOL c = gCommuData.mQuestState == 0;

    for (u32 i = 0; i < 4; i++) {
        CCommuPlayer *d = (CCommuPlayer *) GetActor(i);
        if (d != NULL && d->mEnabled) {
            if (!func_ov002_02110668_inline2() || func_ov002_02110668_inline3()) {
                if (i != b) {
                    if (func_ov002_02110668_inline4() && c) {
                        d->func_ov002_0210b9f4();
                    } else {
                        d->func_ov002_0210ba04();
                    }
                }
                if (i != b && gCommuData.mPlayers[(int) i].mIsReceived != 0) {
                    s32 e = d->mUnk_7f4;
                    switch (func_ov002_02110668_inline8(func_ov002_02110668_inline7(i))) {
                        case 1: {
                            d->func_ov002_0210b950();
                            Unk020031ac h;
                            func_ov002_02110668_inline(h, i);
                            d->SetFacingMode(1, 0);
                            d->mMover.StartMoveByFrames(&h, (s16) gCommuData.mMoveFrameCount);
                            d->func_v5(2, 0);
                            break;
                        }
                        case 10: {
                            Unk020031ac h;
                            func_ov002_02110668_inline(h, i);
                            d->SetFacingMode(1, 0);
                            d->mMover.StartMoveByFrames(&h, (s16) gCommuData.mMoveFrameCount);
                            d->func_v5(2, 0);
                            break;
                        }
                        case 0: {
                            d->func_ov002_0210b950();
                            Unk020031ac h;
                            func_ov002_02110668_inline(h, i);
                            d->SetFacingMode(0, 0);
                            d->mUnk_894 = h;
                            d->SetPosition(&h);
                            d->SetFacingAngle(func_ov002_02110668_inline6(i));
                            d->func_ov002_021005e0();
                            break;
                        }
                        case 4: {
                            d->func_ov002_0210b950();
                            Unk020031ac h;
                            func_ov002_02110668_inline(h, i);
                            d->SetFacingMode(0, 0);
                            d->mUnk_894 = h;
                            d->SetPosition(&h);
                            d->SetFacingAngle(func_ov002_02110668_inline6(i));
                            d->func_ov002_02100678();
                            break;
                        }
                        case 3: {
                            if (e != 3) {
                                CFieldContext *context = data_ov002_021260e0;
                                gSoundManager.StartSeqArcWithVolume(
                                    29, context->func_ov002_020d8a9c(d->GetPosition(), 48, 96, 0x260));
                            }
                            Unk020031ac h;
                            func_ov002_02110668_inline(h, i);
                            d->SetFacingMode(0, 0);
                            d->mMover.StartMoveByFrames(&h, (s16) gCommuData.mMoveFrameCount);
                            d->SetFacingAngle(func_ov002_02110668_inline6(i));
                            d->mUnk_82c = 10;
                            d->func_ov002_0210069c();
                            break;
                        }
                        case 5: {
                            d->func_ov002_0210b950();
                            Unk020031ac h;
                            func_ov002_02110668_inline(h, i);
                            d->SetFacingMode(0, 0);
                            d->mUnk_894 = h;
                            d->SetPosition(&h);
                            d->func_v5(64, 0);
                            d->SetFacingAngle(func_ov002_02110668_inline6(i));
                            break;
                        }
                        case 9: {
                            d->func_ov002_0210b950();
                            Unk020031ac h;
                            func_ov002_02110668_inline(h, i);
                            d->mUnk_894 = h;
                            d->SetPosition(&h);
                            d->SetFacingMode(1, 0);
                            d->func_ov002_021005e0();
                            (d)->func_ov002_0210b774(func_ov002_02110668_inline6(i) + 0x20000000);
                            break;
                        }
                    }
                    d->func_v2(a1);
                    func_ov002_02110668_inline5(d->mUnk_89c, d->GetPosition()->mUnk_00, d->GetPosition()->mUnk_04);
                    d->mUnk_8a8 = d->mFacingAngle;
                    continue;
                }
            } else {
                d->func_ov002_0210ba04();
            }
            d->func_v2(a1);
        }
    }
}

CActor *CCommuPlayerManage::func_v8() {
    return new CCommuPlayer();
}

void CCommuPlayerManage::func_v6(s32 a1) {}

CCommuPlayerManage data_ov002_0212c838;
