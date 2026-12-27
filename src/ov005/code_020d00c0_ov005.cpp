#include "unk_plain_types.h"
#include "ov005/code_020d00c0_ov005.h"
#include "main/code_0205f000.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "main/code_02046f1c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02003060.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0203f8f4.h"
#include "main/code_02041f14.h"
#include "main/code_02043bdc.h"
#include "main/code_02044308.h"
#include "main/code_02045bb4.h"
#include "main/code_0204ac88.h"
#include "main/code_0204b960.h"
#include "main/code_0204d88c.h"
#include "main/code_0205ea50.h"
#include "ov002/code_0210e584.h"
#include "ov005/code_020d0f4c_ov005.h"
#include "main/scene_ids.h"

CCommuAreaChangeScene::CCommuAreaChangeScene() {
    mUnk_10 = 0;
}

CCommuAreaChangeScene::~CCommuAreaChangeScene() {}

void CCommuAreaChangeScene::LoadResource() {}

void CCommuAreaChangeScene::ReleaseResource() {}

s32 CCommuAreaChangeScene::func_v2() {
    FieldInit();
}

void CCommuAreaChangeScene::func_v3() {}

static struct CommuPickEntry data_ov005_020d1040[32];
static s8 data_ov005_020d11c0[10][48];
static struct CommuAreaPacket data_ov005_020d13a0;

struct Unkov005_020d0154Y {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0xe];
    /* 16 */ u16 mUnk_16;
    /* 18 */ u8 pad_18[0x2];
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
};

struct Unkov005_020d0154X {
    BOOL FieldInit_inline(s32 a) {
        return mUnk_08 != NULL && a < mUnk_04;
    }
    struct Unkov005_020d0154Y *FieldInit_inline2(s32 a) {
        return FieldInit_inline(a) ? &mUnk_08[a] : NULL;
    }

    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ struct Unkov005_020d0154Y *mUnk_08;
};

static inline struct CommuAreaPokemon *FieldInit_inline4(s32 a) {
    struct CommuAreaPokemon *v1 = gCommuData.mAreaPokemonGroups[a / 3].mPokemon;

    return &v1[a % 3];
}

static inline s32 *FieldInit_inline5(s32 a) {
    s32 *v1 = gCommuData.mAreaPokemonGroups[a / 3].mPokemonIds;

    return &v1[a % 3];
}

static inline s32 FieldInit_inline3(u16 a, u16 b) {
    s32 ret = 0;
    if (a != 0) {
        ret = 1;
    } else if (b != 0) {
        ret = 2;
    }
    return ret;
}

// non-matching: sched
s32 CCommuAreaChangeScene::FieldInit() {
    CCommuDataManager *v1 = gCommuDataManager;
    s32 i;
    s32 v3 = v1->GetAid();
    CommuAreaMap *v4 = &gCommuDataManager->mAreaMap;
    MapPlacementData *file = &mUnk_24;
    s32 party5;
    s32 party;
    s32 place;

    if (mUnk_10 != 12 && v1->IsDisconnected()) {
        gCommuData.mExitKind = 1;
        return -2;
    }
    switch (mUnk_10) {
        case 0: {
            if (v3 == 0) {
                for (i = 0; i < 4; i++) {
                    if (v1->IsConnected(i)) {
                        s32 n = v1->GetPlayerMode((u8) i);

                        if (n != 7 && n != 6) {
                            SetRequest(7, 0);
                            break;
                        }
                    }
                }
                if (i < 4) {
                    break;
                }
            } else if (v1->GetPlayerMode(v3) != 7 || v1->GetPlayerMode(0) != 7) {
                SetRequest(7, 0);
                break;
            }
            ResetEntriesWrapper(v4);
            struct CommuPlayerStatus *e = &gCommuData.mPlayerStatuses[v3];
            e->mFlags &= 0xffffffffffffull;
            gCommuData.mSharedMasks.mShownBits = 0;
            gCommuData.mSharedMasks.mUnk_04 = 0;
            gCommuData.mSharedMasks.mSignalBits = 0;
            gCommuData.mSharedMasks.mLastSignal = -1;
            gCommuData.mSharedMasks.mUnk_24 = 0;
            for (s32 i = 0; i < 4; i++) {
                gCommuData.mSharedMasks.mCaptureTargets[i] = 0;
            }
            for (s32 i = 0; i < 12; i++) {
                gCommuData.mActorStates[i] = 0;
            }
            v1->ClearOwnPokemonList();
            v1->ClearPlayerPokemonLists();
            gCommuData.mUnk_f94 = 0;
            gCommuData.mClearTimeLeft = -1;
            gCommuData.mIconBits = 0;
            v1->ClearQuestMarks();
            gCommuData.mQuestState = 0;
            gCommuData.mBonusPoints = 0;
            for (s32 i = 0; i < 4; i++) {
                gCommuData.mPlayerIconBits[i] = 0;
                for (s32 j = 0; j < 4; j++) {
                    gCommuData.mIconAreas[i][j] = -1;
                }
                gCommuData.mListChangeCounts[i] = 0;
                GetPlayerState((u8) i)->mState &= 0x7f;
            }
            for (s32 i = 0; i < 48; i++) {
                gCommuData.mUnk_c88[i] = 0;
            }
            if (v3 != 0) {
                mUnk_10 = 6;
                break;
            }
            v4->Setup(gCommuData.mQuestId,
                      data_020c20bc_inline((s32) gCommuQuestTable.GetQuest(gCommuData.mQuestId)->mAreaVariantCount),
                      gCommuData.mUnk_1254);
            data_ov005_020d13a0.mUnk_bc = gCommuData.mQuestId;
            data_ov005_020d13a0.mStartX = 0;
            data_ov005_020d13a0.mStartY = 0;
            data_ov005_020d13a0.mUnk_b8 = 0;
            for (i = 0; i < 4; i++) {
                data_ov005_020d13a0.mUnk_c0[i] = func_ov005_020d0f64(data_ov005_020d13a0.mUnk_bc, i);
            }
            mUnk_20 = gBinaryFileLoadManage->mIsAsync;
            gBinaryFileLoadManage->SetAsync(1, "CommuAreaChangeScene.cpp", 0x125, __FUNCTION__);
            data_ov005_020d13a0.mPokemonCount = 0;
            mUnk_14 = 0;
            mUnk_1c = 0;
            mUnk_18 = 0;
            mUnk_10 = 3;
            break;
        }
        case 3:
            while (mUnk_14 < v4->mAreaCount) {
                s32 n = v4->GetArea(mUnk_14)->mPlacementFileNumber;

                if (n != -1) {
                    file->Load(n + 0x1e1b);
                    mUnk_10 = 4;
                    break;
                }
                mUnk_14++;
            }
        case 4: {
            s32 v2[8];

            party = v4->mStartArea;
            place = v4->mStartIndex;
            while (mUnk_14 < v4->mAreaCount) {
                if (!file->CreateLayers()) {
                    return -2;
                }
                struct Unkov005_020d0154X *p = (struct Unkov005_020d0154X *) file->FindLayer(MAP_LAYER_ENEMY);
                if (p != NULL) {
                    for (s32 i = 0; i < p->mUnk_04; i++) {
                        struct Unkov005_020d0154Y *e = p->FieldInit_inline2(i);
                        struct CommuAreaPokemon *f = &data_ov005_020d13a0.mPokemon[data_ov005_020d13a0.mPokemonCount];
                        s32 kind;

                        f->mArea = mUnk_14;
                        f->mUnk_00 = 0;
                        f->mUnk_02 = 0;
                        f->mUnk_0c = 0;
                        f->mX = e->mUnk_00;
                        f->mY = e->mUnk_02;
                        f->mUnk_08 = e->mUnk_00;
                        f->mUnk_0a = e->mUnk_02;
                        data_ov005_020d13a0.mUnk_c8[data_ov005_020d13a0.mPokemonCount] = e->mUnk_06;
                        kind = FieldInit_inline3(e->mUnk_1a, e->mUnk_1c);
                        f->mX = (u16) ((kind << 14) & 0xc000) | (u16) (f->mX & 0x3fff);
                        if (e->mUnk_05 != 0) {
                            data_ov005_020d13a0.mUnk_b8 |= 1 << data_ov005_020d13a0.mPokemonCount;
                        }
                        if (gCommuData.mQuestId != 0x18) {
                            s32 r = RandomBelow(10000);
                            struct UnkU16x2 *g = (struct UnkU16x2 *) gCommuAreaObjectTable.GetEntry(e->mUnk_06);

                            if (r < g->mUnk_00) {
                                data_ov005_020d1040[mUnk_18].mPokemonIndex = data_ov005_020d13a0.mPokemonCount;
                                data_ov005_020d1040[mUnk_18].mSortKey = RandomBelow(g->mUnk_02);
                                data_ov005_020d1040[mUnk_18].mUnk_08 = mUnk_14;
                                mUnk_18++;
                            }
                        }
                        data_ov005_020d13a0.mPokemonCount++;
                    }
                }
                struct Unkov005_020d0154X *q;
                s32 k;
                q = (struct Unkov005_020d0154X *) file->FindLayer(MAP_LAYER_OBJECT);
                if (q != NULL) {
                    v4->mAreas[mUnk_14].mActorCount = q->mUnk_04;
                    for (k = 0; k < v4->mAreas[mUnk_14].mActorCount; k++) {
                        struct Unkov005_020d0154Y *e = q->FieldInit_inline2(k);
                        struct TargetObjectParam *g = gTargetObjectParamTable.GetEntry(e->mUnk_06);
                        s8 n = -1;

                        if (g->mKind == 0x1a) {
                            n = e->mUnk_16;
                        }
                        data_ov005_020d11c0[mUnk_14][k] = n;
                    }
                    for (; k < 48; k++) {
                        data_ov005_020d11c0[mUnk_14][k] = -1;
                    }
                }
                if (mUnk_14 == party) {
                    struct Unk020400f8B *q = FindPlacementEntry(
                        (CMapPlacementDataLayerActor *) file->FindLayer(MAP_LAYER_START_POINT), place);

                    data_ov005_020d13a0.mStartX = q->mUnk_00;
                    data_ov005_020d13a0.mStartY = q->mUnk_02;
                }
                file->Release();
                mUnk_14++;
                if (mUnk_14 >= v4->mAreaCount) {
                    break;
                }
                mUnk_10 = 3;
                return -2;
            }
            if (mUnk_18 > 8) {
                func_0208cbbc((u16 *) data_ov005_020d1040, mUnk_18, 12, (s32(*)(...)) func_ov005_020d0f4c, 0);
                mUnk_18 = 8;
            }
            data_ov005_020d13a0.mAddedObjectCount = mUnk_18;
            for (s32 i = 0; i < mUnk_18; i++) {
                s32 k = data_ov005_020d1040[i].mUnk_08;

                data_ov005_020d13a0.mAddedObjects[i].mArea = k;
                data_ov005_020d13a0.mAddedObjects[i].mActorIndex = v4->mAreas[k].mActorCount;
                v2[i] = v4->mAreas[k].mActorCount++;
                k = data_ov005_020d1040[i].mPokemonIndex;
                data_ov005_020d13a0.mAddedObjects[i].mPokemonIndex = k;
                data_ov005_020d13a0.mAddedObjects[i].mUnk_04 = func_ov005_020d0f78(data_ov005_020d13a0.mUnk_c8[k]);
            }
            s32 j;
            s32 n = 0;
            data_ov005_020d13a0.mUnk_33c = 0;
            for (i = 0; i < v4->mAreaCount; i++) {
                v4->mAreas[i].mFirstActorIndex = n;
                for (j = 0; j < v4->mAreas[i].mActorCount; j++) {
                    s32 k = (u32) n + j;
                    s8 m = data_ov005_020d11c0[i][j];

                    data_ov005_020d13a0.mUnk_344[k] = m;
                    if (m >= 1 && m <= 3) {
                        data_ov005_020d13a0.mUnk_33c |= 1ull << k;
                    }
                }
                n += v4->mAreas[i].mActorCount;
            }
            for (; n < 48; n++) {
                data_ov005_020d13a0.mUnk_344[n] = -1;
            }
            for (i = 0; i < mUnk_18; i++) {
                s32 k = v4->mAreas[data_ov005_020d13a0.mAddedObjects[i].mArea].mFirstActorIndex;

                k += v2[i];

                data_ov005_020d13a0.mAddedObjects[i].mUnk_03 = k;
                data_ov005_020d13a0.mUnk_344[k] = 7;
            }
            MIi_CpuCopyFast(v4, &data_ov005_020d13a0, 0xac);
            mUnk_10 = 6;
            break;
        }
        case 6:
            mUnk_48.Setup(2, (s32) &data_ov005_020d13a0, 0x374);
            mUnk_10 = 7;
        case 7:
            if (mUnk_48.Update() && (v3 != 0 || !mUnk_48.IsChildInTransfer())) {
                mUnk_10 = 5;
            }
            break;
        case 5: {
            party5 = v4->mStartArea;
            s32 n;

            gBinaryFileLoadManage->SetAsync(mUnk_20, "CommuAreaChangeScene.cpp", 0x224, __FUNCTION__);
            MIi_CpuCopyFast(&data_ov005_020d13a0, v4, 0xac);
            n = data_ov005_020d13a0.mPokemonCount;
            for (s32 i = 0; i < n; i++) {
                struct CommuAreaPokemon *p = FieldInit_inline4(i);
                s32 *t = FieldInit_inline5(i);

                *p = data_ov005_020d13a0.mPokemon[i];
                *t = data_ov005_020d13a0.mUnk_c8[i];
            }
            for (s32 i = 0; i < 4; i++) {
                struct CommuPlayerState *p = &gCommuData.mPlayers[i].mPlayerState;
                s32 x = -32;
                s32 y = -16;

                p->mAreaAndIcons = (p->mAreaAndIcons & 0xf0) | (party5 & 0xf);
                if (i & 1) {
                    x *= -1;
                }
                if (i & 2) {
                    y *= -1;
                }
                gCommuData.mPlayers[i].mPlayerState.mPosition[0] = data_ov005_020d13a0.mStartX + x;
                gCommuData.mPlayers[i].mPlayerState.mPosition[1] = data_ov005_020d13a0.mStartY + y;
                gCommuData.mPlayers[i].mPlayerState.mGauge[0] = gCommuData.mPlayers[i].mPlayerState.mGauge[1] =
                    gMultiPlayLevelTable.GetGaugeMax(gCommuData.mUnk_10a0[i].mUnk_02);
                gCommuData.mSharedMasks.mCaptureTargets[i] = -1;
                gCommuData.mPlayerOpenedBoxes[i] = 0;
            }
            gCommuData.mQuestId = data_ov005_020d13a0.mUnk_bc;
            s32 t = gCommuQuestTable.GetQuest(gCommuData.mQuestId)->mTimeLimit;
            gCommuData.mIsTimerRunning = 0;
            v1->SetTimeLimit(t % 100, t / 100);
            SetLocalCommand(v3, 0, 0);
            gCommuData.mSharedMasks.mShownBits = data_ov005_020d13a0.mUnk_b8;
            gCommuData.mSharedMasks.mCaughtBits = 0;
            gCommuData.mSharedMasks.mSignalBits = 0;
            gCommuData.mAreaPokemonCount = data_ov005_020d13a0.mPokemonCount;
            if (gCommuData.mAreaPokemonCount % 3 != 0) {
                gCommuData.mUnk_1c = gCommuData.mAreaPokemonCount / 3 + 1;
            } else {
                gCommuData.mUnk_1c = gCommuData.mAreaPokemonCount / 3;
            }
            for (i = 0; i < 4; i++) {
                gCommuData.mUnk_fac[i] = data_ov005_020d13a0.mUnk_c0[i];
            }
            for (s32 i = 0; i < data_ov005_020d13a0.mAddedObjectCount; i++) {
                struct CommuAreaObject *p = &gCommuData.mAreaObjects[i];
                *p = data_ov005_020d13a0.mAddedObjects[i];
            }
            gCommuData.mAreaObjectCount = data_ov005_020d13a0.mAddedObjectCount;
            mUnk_14 = 0;
            MIi_CpuCopyFast(data_ov005_020d13a0.mUnk_344, gCommuData.mBoxContents, 0x30);
            gCommuData.mTimeBoxes = data_ov005_020d13a0.mUnk_33c;
            gCommuData.mTimeAddedBoxes = 0;
            gCommuData.mQuestCatchCount = 0;
            gCommuData.mOwnOpenedBoxes = 0;
            gCommuData.mTakenBoxes = 0;
            mUnk_10 = 10;
            break;
        }
        case 10:
            mUnk_10 = 11;
            break;
        case 11:
            mUnk_10 = 12;
        case 12:
            gCommuData.mHeaders[0].mPacketCounter = 0;
            gCommuData.mIsTimerStarted = 0;
            return SCENE_ID_MULTI_PLAY_QUEST_START;
    }
    return -2;
}

s32 func_ov005_020d0f4c(struct CommuPickEntry *a0, struct CommuPickEntry *a1) {
    return a0->mSortKey < a1->mSortKey ? 1 : -1;
}

s32 CCommuAreaChangeScene::func_ov005_020d0f64(s32 a1, s32 a2) {
    return gCommuQuestTable.PickRankPokemonId(a1, a2);
}

s32 CCommuAreaChangeScene::func_ov005_020d0f78(s32 a1) {
    return gCommuAreaObjectTable.PickPokemonId(a1);
}
