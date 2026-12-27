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
#include "main/code_02055f40.h"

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
    /* 1a */ u16 mSecondBehaviorWeight;
    /* 1c */ u16 mThirdBehaviorWeight;
};

struct PlacementLayerView {
    BOOL HasEntry(s32 index) {
        return mEntries != NULL && index < mEntryCount;
    }
    struct PlacementEntryView *GetEntry(s32 index) {
        return HasEntry(index) ? &mEntries[index] : NULL;
    }

    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mEntryCount;
    /* 8 */ struct PlacementEntryView *mEntries;
};

static inline struct CommuAreaPokemon *GetAreaPokemon(s32 slot) {
    struct CommuAreaPokemon *areaPokemon = gCommuData.mAreaPokemonGroups[slot / 3].mPokemon;

    return &areaPokemon[slot % 3];
}

static inline s32 *GetGroupPokemonId(s32 slot) {
    s32 *pokemonIds = gCommuData.mAreaPokemonGroups[slot / 3].mPokemonIds;

    return &pokemonIds[slot % 3];
}

static inline s32 GetTargetKind(u16 first, u16 second) {
    s32 ret = 0;
    if (first != 0) {
        ret = 1;
    } else if (second != 0) {
        ret = 2;
    }
    return ret;
}

// non-matching: sched
s32 CCommuAreaChangeScene::FieldInit() {
    CCommuDataManager *commuDataManager = gCommuDataManager;
    s32 i;
    s32 aid = commuDataManager->GetAid();
    CommuAreaMap *areaMap = &gCommuDataManager->mAreaMap;
    MapPlacementData *file = &mPlacementData;
    s32 appliedStartArea;
    s32 party;
    s32 place;

    if (mState != COMMU_AREA_CHANGE_SCENE_STATE_END && commuDataManager->IsDisconnected()) {
        gCommuData.mExitKind = COMMU_EXIT_KIND_QUEST_LOST;
        return -2;
    }
    switch (mState) {
        case COMMU_AREA_CHANGE_SCENE_STATE_WAIT_PLAYERS: {
            if (aid == 0) {
                for (i = 0; i < 4; i++) {
                    if (commuDataManager->IsConnected(i)) {
                        s32 playerMode = commuDataManager->GetPlayerMode((u8) i);

                        if (playerMode != COMMU_MODE_AREA_CHANGE_SCENE && playerMode != COMMU_MODE_TRANSFER) {
                            SetRequest(COMMU_REQUEST_AREA_CHANGE_SCENE, 0);
                            break;
                        }
                    }
                }
                if (i < 4) {
                    break;
                }
            } else if (commuDataManager->GetPlayerMode(aid) != COMMU_MODE_AREA_CHANGE_SCENE ||
                       commuDataManager->GetPlayerMode(0) != COMMU_MODE_AREA_CHANGE_SCENE) {
                SetRequest(COMMU_REQUEST_AREA_CHANGE_SCENE, 0);
                break;
            }
            ResetEntriesWrapper(areaMap);
            struct CommuPlayerStatus *status = &gCommuData.mPlayerStatuses[aid];
            status->mFlags &= 0xffffffffffffull;
            gCommuData.mSharedMasks.mShownBits = 0;
            gCommuData.mSharedMasks.mHeldBits = 0;
            gCommuData.mSharedMasks.mSignalBits = 0;
            gCommuData.mSharedMasks.mLastSignal = -1;
            gCommuData.mSharedMasks.mUnused24 = 0;
            for (s32 i = 0; i < 4; i++) {
                gCommuData.mSharedMasks.mCaptureTargets[i] = 0;
            }
            for (s32 i = 0; i < 12; i++) {
                gCommuData.mActorStates[i] = 0;
            }
            commuDataManager->ClearOwnPokemonList();
            commuDataManager->ClearPlayerPokemonLists();
            gCommuData.mCaptureCount = 0;
            gCommuData.mClearTimeLeft = -1;
            gCommuData.mIconBits = 0;
            commuDataManager->ClearQuestMarks();
            gCommuData.mQuestState = COMMU_QUEST_STATE_PLAYING;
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
                gCommuData.mUnusedC88[i] = 0;
            }
            if (aid != 0) {
                mState = COMMU_AREA_CHANGE_SCENE_STATE_START_SEND;
                break;
            }
            areaMap->Setup(gCommuData.mQuestId,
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
            mUnused1C = 0;
            mPickedCount = 0;
            mState = COMMU_AREA_CHANGE_SCENE_STATE_LOAD_FILE;
            break;
        }
        case COMMU_AREA_CHANGE_SCENE_STATE_LOAD_FILE:
            while (mAreaIndex < areaMap->mAreaCount) {
                s32 fileNumber = areaMap->GetArea(mAreaIndex)->mPlacementFileNumber;

                if (fileNumber != -1) {
                    file->Load(fileNumber + 0x1e1b);
                    mState = COMMU_AREA_CHANGE_SCENE_STATE_READ_FILE;
                    break;
                }
                mAreaIndex++;
            }
        case COMMU_AREA_CHANGE_SCENE_STATE_READ_FILE: {
            s32 addedActorIndices[8];

            party = areaMap->mStartArea;
            place = areaMap->mStartIndex;
            while (mAreaIndex < areaMap->mAreaCount) {
                if (!file->CreateLayers()) {
                    return -2;
                }
                struct PlacementLayerView *enemyLayer = (struct PlacementLayerView *) file->FindLayer(MAP_LAYER_ENEMY);
                if (enemyLayer != NULL) {
                    for (s32 i = 0; i < enemyLayer->mEntryCount; i++) {
                        struct PlacementEntryView *enemyEntry = enemyLayer->GetEntry(i);
                        struct CommuAreaPokemon *packetPokemon =
                            &gCommuAreaPacket.mPokemon[gCommuAreaPacket.mPokemonCount];
                        s32 kind;

                        packetPokemon->mArea = mAreaIndex;
                        packetPokemon->mMoveCommand = POKEMON_ACTION_NONE;
                        packetPokemon->mActKind = 0;
                        packetPokemon->mSendArg = 0;
                        packetPokemon->mX = enemyEntry->mX;
                        packetPokemon->mY = enemyEntry->mY;
                        packetPokemon->mTargetX = enemyEntry->mX;
                        packetPokemon->mTargetY = enemyEntry->mY;
                        gCommuAreaPacket.mPokemonIds[gCommuAreaPacket.mPokemonCount] = enemyEntry->mParamId;
                        kind = GetTargetKind(enemyEntry->mSecondBehaviorWeight, enemyEntry->mThirdBehaviorWeight);
                        packetPokemon->mX = (u16) ((kind << 14) & 0xc000) | (u16) (packetPokemon->mX & 0x3fff);
                        if (enemyEntry->mStartsShown != 0) {
                            gCommuAreaPacket.mShownBits |= 1 << gCommuAreaPacket.mPokemonCount;
                        }
                        if (gCommuData.mQuestId != 0x18) {
                            s32 pickRoll = RandomBelow(10000);
                            struct CommuAreaObjectEntry *pickInfo =
                                gCommuAreaObjectTable.GetEntry(enemyEntry->mParamId);

                            if (pickRoll < pickInfo->mPickChance) {
                                gCommuPickEntries[mPickedCount].mPokemonIndex = gCommuAreaPacket.mPokemonCount;
                                gCommuPickEntries[mPickedCount].mSortKey = RandomBelow(pickInfo->mSortKeyRange);
                                gCommuPickEntries[mPickedCount].mAreaIndex = mAreaIndex;
                                mPickedCount++;
                            }
                        }
                        gCommuAreaPacket.mPokemonCount++;
                    }
                }
                struct PlacementLayerView *objectLayer;
                s32 k;
                objectLayer = (struct PlacementLayerView *) file->FindLayer(MAP_LAYER_OBJECT);
                if (objectLayer != NULL) {
                    areaMap->mAreas[mAreaIndex].mActorCount = objectLayer->mEntryCount;
                    for (k = 0; k < areaMap->mAreas[mAreaIndex].mActorCount; k++) {
                        struct PlacementEntryView *objectEntry = objectLayer->GetEntry(k);
                        struct TargetObjectParam *objectParam = gTargetObjectParamTable.GetEntry(objectEntry->mParamId);
                        s8 boxContent = TREASURE_CONTENTS_NONE;

                        if (objectParam->mKind == TARGET_KIND_TREASURE_BOX) {
                            boxContent = objectEntry->mBoxContent;
                        }
                        gAreaBoxContents[mAreaIndex][k] = boxContent;
                    }
                    for (; k < 48; k++) {
                        gAreaBoxContents[mAreaIndex][k] = TREASURE_CONTENTS_NONE;
                    }
                }
                if (mAreaIndex == party) {
                    struct MapActorPlacement *startPoint = FindPlacementEntry(
                        (CMapPlacementDataLayerActor *) file->FindLayer(MAP_LAYER_START_POINT), place);

                    gCommuAreaPacket.mStartX = startPoint->mX;
                    gCommuAreaPacket.mStartY = startPoint->mY;
                }
                file->Release();
                mAreaIndex++;
                if (mAreaIndex >= areaMap->mAreaCount) {
                    break;
                }
                mState = COMMU_AREA_CHANGE_SCENE_STATE_LOAD_FILE;
                return -2;
            }
            if (mPickedCount > 8) {
                MATH_QSort(gCommuPickEntries, mPickedCount, 12, (s32(*)(...)) CompareCommuPickEntries, 0);
                mPickedCount = 8;
            }
            gCommuAreaPacket.mAddedObjectCount = mPickedCount;
            for (s32 i = 0; i < mPickedCount; i++) {
                s32 areaOrPokemonIndex = gCommuPickEntries[i].mAreaIndex;

                gCommuAreaPacket.mAddedObjects[i].mArea = areaOrPokemonIndex;
                gCommuAreaPacket.mAddedObjects[i].mActorIndex = areaMap->mAreas[areaOrPokemonIndex].mActorCount;
                addedActorIndices[i] = areaMap->mAreas[areaOrPokemonIndex].mActorCount++;
                areaOrPokemonIndex = gCommuPickEntries[i].mPokemonIndex;
                gCommuAreaPacket.mAddedObjects[i].mPokemonIndex = areaOrPokemonIndex;
                gCommuAreaPacket.mAddedObjects[i].mPokemonId =
                    PickPokemonIdWrapper(gCommuAreaPacket.mPokemonIds[areaOrPokemonIndex]);
            }
            s32 j;
            s32 actorTotal = 0;
            gCommuAreaPacket.mTimeBoxes = 0;
            for (i = 0; i < areaMap->mAreaCount; i++) {
                areaMap->mAreas[i].mFirstActorIndex = actorTotal;
                for (j = 0; j < areaMap->mAreas[i].mActorCount; j++) {
                    s32 boxIndex = (u32) actorTotal + j;
                    s8 boxContent = gAreaBoxContents[i][j];

                    gCommuAreaPacket.mBoxContents[boxIndex] = boxContent;
                    if (boxContent >= TREASURE_CONTENTS_TIME_30 && boxContent <= TREASURE_CONTENTS_TIME_90) {
                        gCommuAreaPacket.mTimeBoxes |= 1ull << boxIndex;
                    }
                }
                actorTotal += areaMap->mAreas[i].mActorCount;
            }
            for (; actorTotal < 48; actorTotal++) {
                gCommuAreaPacket.mBoxContents[actorTotal] = TREASURE_CONTENTS_NONE;
            }
            for (i = 0; i < mPickedCount; i++) {
                s32 addedBoxIndex = areaMap->mAreas[gCommuAreaPacket.mAddedObjects[i].mArea].mFirstActorIndex;

                addedBoxIndex += addedActorIndices[i];

                gCommuAreaPacket.mAddedObjects[i].mBoxIndex = addedBoxIndex;
                gCommuAreaPacket.mBoxContents[addedBoxIndex] = TREASURE_CONTENTS_POKEMON;
            }
            MIi_CpuCopyFast(areaMap, &gCommuAreaPacket, 0xac);
            mState = COMMU_AREA_CHANGE_SCENE_STATE_START_SEND;
            break;
        }
        case COMMU_AREA_CHANGE_SCENE_STATE_START_SEND:
            mTransfer.Setup(2, (s32) &gCommuAreaPacket, 0x374);
            mState = COMMU_AREA_CHANGE_SCENE_STATE_SEND;
        case COMMU_AREA_CHANGE_SCENE_STATE_SEND:
            if (mTransfer.Update() && (aid != 0 || !mTransfer.IsChildInTransfer())) {
                mState = COMMU_AREA_CHANGE_SCENE_STATE_APPLY;
            }
            break;
        case COMMU_AREA_CHANGE_SCENE_STATE_APPLY: {
            appliedStartArea = areaMap->mStartArea;
            s32 pokemonCount;

            gBinaryFileLoadManage->SetAsync(mSavedIsAsync, "CommuAreaChangeScene.cpp", 0x224, __FUNCTION__);
            MIi_CpuCopyFast(&gCommuAreaPacket, areaMap, 0xac);
            pokemonCount = gCommuAreaPacket.mPokemonCount;
            for (s32 i = 0; i < pokemonCount; i++) {
                struct CommuAreaPokemon *areaPokemon = GetAreaPokemon(i);
                s32 *groupPokemonId = GetGroupPokemonId(i);

                *areaPokemon = gCommuAreaPacket.mPokemon[i];
                *groupPokemonId = gCommuAreaPacket.mPokemonIds[i];
            }
            for (s32 i = 0; i < 4; i++) {
                struct CommuPlayerState *playerState = &gCommuData.mPlayers[i].mPlayerState;
                s32 x = -32;
                s32 y = -16;

                playerState->mAreaAndIcons = (playerState->mAreaAndIcons & 0xf0) | (appliedStartArea & 0xf);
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
            s32 timeLimit = gCommuQuestTable.GetQuest(gCommuData.mQuestId)->mTimeLimit;
            gCommuData.mIsTimerRunning = FALSE;
            commuDataManager->SetTimeLimit(timeLimit % 100, timeLimit / 100);
            SetLocalCommand(aid, COMMU_COMMAND_NONE, FALSE);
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
                struct CommuAreaObject *areaObject = &gCommuData.mAreaObjects[i];
                *areaObject = gCommuAreaPacket.mAddedObjects[i];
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
