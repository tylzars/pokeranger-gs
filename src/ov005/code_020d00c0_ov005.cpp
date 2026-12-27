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
    mState = COMMU_AREA_CHANGE_SCENE_STATE_WAIT_PLAYERS;
}

CCommuAreaChangeScene::~CCommuAreaChangeScene() {}

void CCommuAreaChangeScene::LoadResource() {}

void CCommuAreaChangeScene::ReleaseResource() {}

s32 CCommuAreaChangeScene::Update() {
    FieldInit();
}

void CCommuAreaChangeScene::Draw() {}

static struct CommuPickEntry gCommuPickEntries[32];
static s8 gAreaBoxContents[10][48];
static struct CommuAreaPacket gCommuAreaPacket;

struct PlacementEntryView {
    /* 00 */ s16 mX;
    /* 02 */ s16 mY;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mStartsShown;
    /* 06 */ u16 mParamId;
    /* 08 */ u8 pad_08[0xe];
    /* 16 */ u16 mBoxContent;
    /* 18 */ u8 pad_18[0x2];
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
};

struct PlacementLayerView {
    BOOL FieldInit_inline(s32 a) {
        return mEntries != NULL && a < mEntryCount;
    }
    struct PlacementEntryView *FieldInit_inline2(s32 a) {
        return FieldInit_inline(a) ? &mEntries[a] : NULL;
    }

    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mEntryCount;
    /* 8 */ struct PlacementEntryView *mEntries;
};

static inline struct CommuAreaPokemon *FieldInit_inline4(s32 slot) {
    struct CommuAreaPokemon *areaPokemon = gCommuData.mAreaPokemonGroups[slot / 3].mPokemon;

    return &areaPokemon[slot % 3];
}

static inline s32 *FieldInit_inline5(s32 slot) {
    s32 *pokemonIds = gCommuData.mAreaPokemonGroups[slot / 3].mPokemonIds;

    return &pokemonIds[slot % 3];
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
    MapPlacementData *file = &mPlacementData;
    s32 party5;
    s32 party;
    s32 place;

    if (mState != COMMU_AREA_CHANGE_SCENE_STATE_END && v1->IsDisconnected()) {
        gCommuData.mExitKind = 1;
        return -2;
    }
    switch (mState) {
        case COMMU_AREA_CHANGE_SCENE_STATE_WAIT_PLAYERS: {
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
            gCommuData.mSharedMasks.mHeldBits = 0;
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
            gCommuData.mCaptureCount = 0;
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
                mState = COMMU_AREA_CHANGE_SCENE_STATE_START_SEND;
                break;
            }
            v4->Setup(gCommuData.mQuestId,
                      RandGlobal16((s32) gCommuQuestTable.GetQuest(gCommuData.mQuestId)->mAreaVariantCount),
                      gCommuData.mCustomAreas);
            gCommuAreaPacket.mQuestId = gCommuData.mQuestId;
            gCommuAreaPacket.mStartX = 0;
            gCommuAreaPacket.mStartY = 0;
            gCommuAreaPacket.mShownBits = 0;
            for (i = 0; i < 4; i++) {
                gCommuAreaPacket.mRankPokemonIds[i] = PickRankPokemonIdWrapper(gCommuAreaPacket.mQuestId, i);
            }
            mSavedIsAsync = gBinaryFileLoadManage->mIsAsync;
            gBinaryFileLoadManage->SetAsync(1, "CommuAreaChangeScene.cpp", 0x125, __FUNCTION__);
            gCommuAreaPacket.mPokemonCount = 0;
            mAreaIndex = 0;
            mUnk_1c = 0;
            mPickedCount = 0;
            mState = COMMU_AREA_CHANGE_SCENE_STATE_LOAD_FILE;
            break;
        }
        case COMMU_AREA_CHANGE_SCENE_STATE_LOAD_FILE:
            while (mAreaIndex < v4->mAreaCount) {
                s32 n = v4->GetArea(mAreaIndex)->mPlacementFileNumber;

                if (n != -1) {
                    file->Load(n + 0x1e1b);
                    mState = COMMU_AREA_CHANGE_SCENE_STATE_READ_FILE;
                    break;
                }
                mAreaIndex++;
            }
        case COMMU_AREA_CHANGE_SCENE_STATE_READ_FILE: {
            s32 v2[8];

            party = v4->mStartArea;
            place = v4->mStartIndex;
            while (mAreaIndex < v4->mAreaCount) {
                if (!file->CreateLayers()) {
                    return -2;
                }
                struct PlacementLayerView *p = (struct PlacementLayerView *) file->FindLayer(MAP_LAYER_ENEMY);
                if (p != NULL) {
                    for (s32 i = 0; i < p->mEntryCount; i++) {
                        struct PlacementEntryView *e = p->FieldInit_inline2(i);
                        struct CommuAreaPokemon *f = &gCommuAreaPacket.mPokemon[gCommuAreaPacket.mPokemonCount];
                        s32 kind;

                        f->mArea = mAreaIndex;
                        f->mMoveCommand = 0;
                        f->mActKind = 0;
                        f->mSendArg = 0;
                        f->mX = e->mX;
                        f->mY = e->mY;
                        f->mTargetX = e->mX;
                        f->mTargetY = e->mY;
                        gCommuAreaPacket.mPokemonIds[gCommuAreaPacket.mPokemonCount] = e->mParamId;
                        kind = FieldInit_inline3(e->mUnk_1a, e->mUnk_1c);
                        f->mX = (u16) ((kind << 14) & 0xc000) | (u16) (f->mX & 0x3fff);
                        if (e->mStartsShown != 0) {
                            gCommuAreaPacket.mShownBits |= 1 << gCommuAreaPacket.mPokemonCount;
                        }
                        if (gCommuData.mQuestId != 0x18) {
                            s32 r = RandomBelow(10000);
                            struct CommuAreaObjectEntry *g = gCommuAreaObjectTable.GetEntry(e->mParamId);

                            if (r < g->mPickChance) {
                                gCommuPickEntries[mPickedCount].mPokemonIndex = gCommuAreaPacket.mPokemonCount;
                                gCommuPickEntries[mPickedCount].mSortKey = RandomBelow(g->mSortKeyRange);
                                gCommuPickEntries[mPickedCount].mAreaIndex = mAreaIndex;
                                mPickedCount++;
                            }
                        }
                        gCommuAreaPacket.mPokemonCount++;
                    }
                }
                struct PlacementLayerView *q;
                s32 k;
                q = (struct PlacementLayerView *) file->FindLayer(MAP_LAYER_OBJECT);
                if (q != NULL) {
                    v4->mAreas[mAreaIndex].mActorCount = q->mEntryCount;
                    for (k = 0; k < v4->mAreas[mAreaIndex].mActorCount; k++) {
                        struct PlacementEntryView *e = q->FieldInit_inline2(k);
                        struct TargetObjectParam *g = gTargetObjectParamTable.GetEntry(e->mParamId);
                        s8 n = -1;

                        if (g->mKind == 0x1a) {
                            n = e->mBoxContent;
                        }
                        gAreaBoxContents[mAreaIndex][k] = n;
                    }
                    for (; k < 48; k++) {
                        gAreaBoxContents[mAreaIndex][k] = -1;
                    }
                }
                if (mAreaIndex == party) {
                    struct MapActorPlacement *q = FindPlacementEntry(
                        (CMapPlacementDataLayerActor *) file->FindLayer(MAP_LAYER_START_POINT), place);

                    gCommuAreaPacket.mStartX = q->mX;
                    gCommuAreaPacket.mStartY = q->mY;
                }
                file->Release();
                mAreaIndex++;
                if (mAreaIndex >= v4->mAreaCount) {
                    break;
                }
                mState = COMMU_AREA_CHANGE_SCENE_STATE_LOAD_FILE;
                return -2;
            }
            if (mPickedCount > 8) {
                func_0208cbbc((u16 *) gCommuPickEntries, mPickedCount, 12, (s32(*)(...)) CompareCommuPickEntries, 0);
                mPickedCount = 8;
            }
            gCommuAreaPacket.mAddedObjectCount = mPickedCount;
            for (s32 i = 0; i < mPickedCount; i++) {
                s32 k = gCommuPickEntries[i].mAreaIndex;

                gCommuAreaPacket.mAddedObjects[i].mArea = k;
                gCommuAreaPacket.mAddedObjects[i].mActorIndex = v4->mAreas[k].mActorCount;
                v2[i] = v4->mAreas[k].mActorCount++;
                k = gCommuPickEntries[i].mPokemonIndex;
                gCommuAreaPacket.mAddedObjects[i].mPokemonIndex = k;
                gCommuAreaPacket.mAddedObjects[i].mPokemonId = PickPokemonIdWrapper(gCommuAreaPacket.mPokemonIds[k]);
            }
            s32 j;
            s32 n = 0;
            gCommuAreaPacket.mTimeBoxes = 0;
            for (i = 0; i < v4->mAreaCount; i++) {
                v4->mAreas[i].mFirstActorIndex = n;
                for (j = 0; j < v4->mAreas[i].mActorCount; j++) {
                    s32 k = (u32) n + j;
                    s8 m = gAreaBoxContents[i][j];

                    gCommuAreaPacket.mBoxContents[k] = m;
                    if (m >= 1 && m <= 3) {
                        gCommuAreaPacket.mTimeBoxes |= 1ull << k;
                    }
                }
                n += v4->mAreas[i].mActorCount;
            }
            for (; n < 48; n++) {
                gCommuAreaPacket.mBoxContents[n] = -1;
            }
            for (i = 0; i < mPickedCount; i++) {
                s32 k = v4->mAreas[gCommuAreaPacket.mAddedObjects[i].mArea].mFirstActorIndex;

                k += v2[i];

                gCommuAreaPacket.mAddedObjects[i].mBoxIndex = k;
                gCommuAreaPacket.mBoxContents[k] = 7;
            }
            MIi_CpuCopyFast(v4, &gCommuAreaPacket, 0xac);
            mState = COMMU_AREA_CHANGE_SCENE_STATE_START_SEND;
            break;
        }
        case COMMU_AREA_CHANGE_SCENE_STATE_START_SEND:
            mTransfer.Setup(2, (s32) &gCommuAreaPacket, 0x374);
            mState = COMMU_AREA_CHANGE_SCENE_STATE_SEND;
        case COMMU_AREA_CHANGE_SCENE_STATE_SEND:
            if (mTransfer.Update() && (v3 != 0 || !mTransfer.IsChildInTransfer())) {
                mState = COMMU_AREA_CHANGE_SCENE_STATE_APPLY;
            }
            break;
        case COMMU_AREA_CHANGE_SCENE_STATE_APPLY: {
            party5 = v4->mStartArea;
            s32 n;

            gBinaryFileLoadManage->SetAsync(mSavedIsAsync, "CommuAreaChangeScene.cpp", 0x224, __FUNCTION__);
            MIi_CpuCopyFast(&gCommuAreaPacket, v4, 0xac);
            n = gCommuAreaPacket.mPokemonCount;
            for (s32 i = 0; i < n; i++) {
                struct CommuAreaPokemon *p = FieldInit_inline4(i);
                s32 *t = FieldInit_inline5(i);

                *p = gCommuAreaPacket.mPokemon[i];
                *t = gCommuAreaPacket.mPokemonIds[i];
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
                gCommuData.mPlayers[i].mPlayerState.mPosition[0] = gCommuAreaPacket.mStartX + x;
                gCommuData.mPlayers[i].mPlayerState.mPosition[1] = gCommuAreaPacket.mStartY + y;
                gCommuData.mPlayers[i].mPlayerState.mGauge[0] = gCommuData.mPlayers[i].mPlayerState.mGauge[1] =
                    gMultiPlayLevelTable.GetGaugeMax(gCommuData.mPlayerPartners[i].mMultiPlayLevel);
                gCommuData.mSharedMasks.mCaptureTargets[i] = -1;
                gCommuData.mPlayerOpenedBoxes[i] = 0;
            }
            gCommuData.mQuestId = gCommuAreaPacket.mQuestId;
            s32 t = gCommuQuestTable.GetQuest(gCommuData.mQuestId)->mTimeLimit;
            gCommuData.mIsTimerRunning = FALSE;
            v1->SetTimeLimit(t % 100, t / 100);
            SetLocalCommand(v3, 0, FALSE);
            gCommuData.mSharedMasks.mShownBits = gCommuAreaPacket.mShownBits;
            gCommuData.mSharedMasks.mCaughtBits = 0;
            gCommuData.mSharedMasks.mSignalBits = 0;
            gCommuData.mAreaPokemonCount = gCommuAreaPacket.mPokemonCount;
            if (gCommuData.mAreaPokemonCount % 3 != 0) {
                gCommuData.mAreaPokemonGroupCount = gCommuData.mAreaPokemonCount / 3 + 1;
            } else {
                gCommuData.mAreaPokemonGroupCount = gCommuData.mAreaPokemonCount / 3;
            }
            for (i = 0; i < 4; i++) {
                gCommuData.mRankPokemonIds[i] = gCommuAreaPacket.mRankPokemonIds[i];
            }
            for (s32 i = 0; i < gCommuAreaPacket.mAddedObjectCount; i++) {
                struct CommuAreaObject *p = &gCommuData.mAreaObjects[i];
                *p = gCommuAreaPacket.mAddedObjects[i];
            }
            gCommuData.mAreaObjectCount = gCommuAreaPacket.mAddedObjectCount;
            mAreaIndex = 0;
            MIi_CpuCopyFast(gCommuAreaPacket.mBoxContents, gCommuData.mBoxContents, 0x30);
            gCommuData.mTimeBoxes = gCommuAreaPacket.mTimeBoxes;
            gCommuData.mTimeAddedBoxes = 0;
            gCommuData.mQuestCatchCount = 0;
            gCommuData.mOwnOpenedBoxes = 0;
            gCommuData.mTakenBoxes = 0;
            mState = COMMU_AREA_CHANGE_SCENE_STATE_DELAY;
            break;
        }
        case COMMU_AREA_CHANGE_SCENE_STATE_DELAY:
            mState = COMMU_AREA_CHANGE_SCENE_STATE_SECOND_DELAY;
            break;
        case COMMU_AREA_CHANGE_SCENE_STATE_SECOND_DELAY:
            mState = COMMU_AREA_CHANGE_SCENE_STATE_END;
        case COMMU_AREA_CHANGE_SCENE_STATE_END:
            gCommuData.mHeaders[0].mPacketCounter = 0;
            gCommuData.mIsTimerStarted = FALSE;
            return SCENE_ID_MULTI_PLAY_QUEST_START;
    }
    return -2;
}

s32 CompareCommuPickEntries(struct CommuPickEntry *left, struct CommuPickEntry *right) {
    return left->mSortKey < right->mSortKey ? 1 : -1;
}

s32 CCommuAreaChangeScene::PickRankPokemonIdWrapper(s32 questId, s32 rank) {
    return gCommuQuestTable.PickRankPokemonId(questId, rank);
}

s32 CCommuAreaChangeScene::PickPokemonIdWrapper(s32 row) {
    return gCommuAreaObjectTable.PickPokemonId(row);
}
