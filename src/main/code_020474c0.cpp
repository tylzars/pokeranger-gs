#include "main/code_02046f1c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02043bdc.h"
#include "main/code_02047974.h"
#include "code_02079d64.h"
#include "cache_flush_and_invalidate.h"
#include "code_0208cf44.h"
#include "ov002/code_0210b420.h"

void func_020474c0(const char *a0, ...) {}

Unk020474cc::Unk020474cc() {
    mUnk_00 = 0;
    mUnk_34 = 0;
    mUnk_38 = 0;
}

Unk020474cc::~Unk020474cc() {}

Unk020474cc *Unk020474cc::func_020474e4(s32 a1, s32 a2, s32 a3) {
    s32 i;

    for (i = 0; i < 0x2a; i++) {
        mUnk_08[i] = 0;
    }
    mUnk_3c = a1;
    mUnk_34 = a2;
    mUnk_38 = a3;
    mUnk_00 = 0;
    mUnk_04 = 0;
    return this;
}

s32 Unk020474cc::func_0204751c() {
    CCommuDataManager *v1;
    s32 v3;
    s32 v5;
    s32 v4;
    u32 v6;
    CCommuDataManager *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;

    v1 = gCommuDataManager;
    v3 = v1->GetAid();
    switch (mUnk_00) {
        case 0:
            if (gCommuDataManager->GetPlayerMode(v3) != 6) {
                SetLocalCommand(v3, 0, 0);
                SetRequest(6, 0);
                func_02047798(mUnk_3c);
                break;
            }
            mUnk_00 = 2;
        case 2:
            if (v3 == 0) {
                for (v6 = 1; v6 < 4; v6 = (v6 + 1) & 0xff) {
                    v7 = gCommuDataManager;
                    if (v7->IsConnected(v6) != 0) {
                        if (gCommuDataManager->GetPlayerMode(v6) == 6) {
                            if (mUnk_3c != GetChunk(v6)->mTransferId || GetChunk(v6)->mIsDone == 0) {
                                break;
                            }
                        } else {
                            break;
                        }
                    }
                }
                if (v6 < 4) {
                    v9 = mUnk_38;
                    v10 = 0x30;
                    v11 = (v9 / 0x30) & 0xff;
                    v12 = mUnk_04;
                    if (v9 % 0x30 > 0) {
                        v11 = (v11 + 1) & 0xff;
                    }
                    if (v12 + 1 == v11) {
                        v10 = (v9 - v12 * 0x30) & 0xff;
                    }
                    gCommuData.mChunks[0].mTransferId = mUnk_3c;
                    gCommuData.mChunks[0].mSize = v10;
                    gCommuData.mChunks[0].mChunkIndex = mUnk_04;
                    gCommuData.mChunks[0].mChunkCount = v11;
                    gCommuData.mChunks[0].mIsDone = 0;
                    MI_CpuCopy8((void *) (mUnk_04 * 0x30 + mUnk_34), &gCommuData.mChunks[0].mData, v10);
                    mUnk_04 = (mUnk_04 + 1) % v11;
                    break;
                }
            } else if (gCommuDataManager->GetPlayerMode(0) == 6 && mUnk_3c == gCommuData.mChunks[0].mTransferId) {
                v4 = gCommuData.mChunks[0].mChunkIndex;
                v5 = gCommuData.mChunks[0].mChunkCount;
                MI_CpuCopy8(&gCommuData.mChunks[0].mData, (void *) (v4 * 0x30 + mUnk_34), gCommuData.mChunks[0].mSize);
                func_020477a8(v4);
                if (func_020477e0(v5) == 0) {
                    break;
                }
            } else {
                break;
            }
            mUnk_00 = 3;
        case 3:
            GetChunk(v3)->mTransferId = mUnk_3c;
            GetChunk(v3)->mIsDone = 1;
            return gCommuData.mChunks[0].mIsDone;
    }
    return 0;
}

void func_02047798(u16 a0) {
    gCommuData.mRequestArg = a0;
}

void Unk020474cc::func_020477a8(s32 a1) {
    u8 v1;

    v1 = a1 % 8;
    mUnk_08[a1 / 8] |= (u8) (1 << v1);
}

s32 Unk020474cc::func_020477e0(s32 a1) {
    s32 v2;
    s32 v4;

    for (v2 = 0; v2 < a1 / 8; v2++) {
        if (mUnk_08[v2] != 0xff) {
            return 0;
        }
    }
    for (v4 = 0; v4 < a1 % 8; v4++) {
        if ((mUnk_08[v2] & (1 << v4)) == 0) {
            return 0;
        }
    }
    return 1;
}

s32 Unk020474cc::func_0204785c() {
    u8 i;

    for (i = 1; i < 4; i++) {
        if (gCommuDataManager->IsConnected(i) != 0 && gCommuDataManager->GetPlayerMode(i) == 6 &&
            mUnk_3c == GetChunk(i)->mTransferId) {
            break;
        }
    }
    return i < 4;
}

CCommuWirelessScene::CCommuWirelessScene() {
    gCommuDataManager = &mUnk_8b0;
    gCommuDataManager->mQuestTable = &data_020bcf34;
    mUnk_8ac = 0;
}

CCommuWirelessScene::~CCommuWirelessScene() {}

static inline u8 func_02047974_inline3(struct CommuPacketHeader *a) {
    return (a->mUnk_04 >> 4) & 0xf;
}

static inline void func_02047974_inline4(struct CommuPacketHeader *a, s32 b) {
    a->mUnk_04 = (a->mUnk_04 & 0xf) | ((b << 4) & 0xf0);
}

static inline void func_02047974_inline5(struct CommuPacketHeader *a, s32 b) {
    a->mUnk_04 = ((((a->mUnk_04 >> 4) & 0xf) << 4) & 0xf0) | (u8) (b & 0xf);
}

static inline void func_02047974_inline6(struct CommuListPayload *a, s32 b, s32 c) {
    u16 d = ~(3 << (b * 2));
    u16 e = c << (b * 2);

    a->mOwners = (a->mOwners & d) | e;
}

static inline u16 func_02047974_inline7(u64 *a) {
    return (*a >> 48) & 0xffff;
}

static inline void func_02047974_inline8(u64 *a, u16 b) {
    *a = (((u64) b << 48) & 0xffff000000000000ULL) | (*a & 0x0000ffffffffffffULL);
}

static inline void func_02047974_inline9(u8 *a, s32 b, s32 c) {
    *a &= (u8) ~(1 << b);
    *a |= (u8) (c << b);
}

static inline void func_02047974_inline10(u8 *a, u8 b) {
    *a &= 0xe0;
    *a |= (u8) (b & 0x1f);
}

static inline void func_02047974_inline11(u8 *a, u8 b) {
    *a &= 0xdf;
    *a |= (u8) ((b != 0 ? 1 : 0) << 5);
}

void CCommuWirelessScene::func_02047974() {
    struct CommuPlayerCommand *s;
    s32 m = gCommuDataManager->GetAid();
    if (gCommuDataManager->IsSyncStalled() != 0) {
        return;
    }
    struct CommuPacket *p = gCommuDataManager->GetSendPacket();
    MI_CpuFill8(p, 0, sizeof(struct CommuPacket));
    struct CommuPlayerStatus *r = &gCommuData.mPlayerStatuses[m];
    func_02047974_inline8(&p->mUnk_18.mFlags, func_02047974_inline7(&r->mFlags));
    p->mUnk_00.mUnk_02 = gCommuData.mUnk_08;
    func_02047974_inline4(&p->mUnk_00, 1);
    struct CommuPacketHeader *q = &gCommuData.mHeaders[m];
    p->mUnk_00.mPacketCounter = q->mPacketCounter;
    p->mUnk_00.mRequest = gCommuData.mRequest;
    p->mUnk_00.mRequestArg = gCommuData.mRequestArg;
    p->mUnk_18.mKindAndTime = r->mKindAndTime;
    p->mUnk_18.mFlags = r->mFlags;
    p->mUnk_18.mArg = r->mArg;
    if (m == 0) {
        struct CommuPacketHeader *a = gCommuData.mHeaders;
        for (s32 i = 0; i < 4; i++) {
            p->mUnk_00.mPlayerCommands[i] = a->mPlayerCommands[i];
            p->mUnk_00.mPlayerArgs[i] = a->mPlayerArgs[i];
            if (i != 0) {
                a->mPlayerCommands[i] = 0;
                a->mPlayerArgs[i] = 0;
            }
        }
        p->mUnk_00.mConnectedMask = gCommuDataManager->GetConnectedMask();
    }
    if (mUnk_334.mScene != NULL && mUnk_334.mScene->mIsLoaded == 0) {
        return;
    }
    s32 t = gCommuDataManager->GetPlayerMode(m);
    switch (t) {
        case 1:
            if (data_020b99fc != NULL) {
                struct CommuPlayerCommand *u = &gCommuData.mPlayerCommands[m];
                p->mUnk_00.mCommand = u->mCommand;
                p->mUnk_00.mCommandArg = u->mArg;
                func_02047974_inline5(&p->mUnk_00, m);
                struct CommuPlayerState *b = &gCommuData.mPlayers[m].mPlayerState;
                p->mUnk_28_I.mPlayerState = *b;
                if (gCommuDataManager->GetPlayerCommandGroup(m) == 1) {
                    *(struct Unk02047974 *) p->mUnk_28_I.mActorStates = *(struct Unk02047974 *) gCommuData.mActorStates;
                }
                p->mUnk_00.mPokemonGroupIndex = gCommuData.mSendPokemonGroupIndex;
                p->mUnk_28_I.mPlayerState.mAreaAndIcons =
                    (p->mUnk_28_I.mPlayerState.mAreaAndIcons & 0xf) | (gCommuData.mPlayerIconBits[m] << 4);
                for (s32 i = 0; i < 3; i++) {
                    s32 k = i + mUnk_8ac * 3;
                    if (k >= 32 || k >= gCommuData.mAreaPokemonCount) {
                        break;
                    }
                    struct CommuAreaPokemon *c = &gCommuData.mAreaPokemonGroups[k / 3].mPokemon[k % 3];
                    p->mUnk_28_I.mPokemon[i] = *c;
                }
                gCommuData.mSendPokemonGroupIndex = mUnk_8ac = (mUnk_8ac + 1) % 11;
                ((CCommuPlayer *) data_020b99fc->mUnk_1c)->mUnk_890 = 2;
            }
            break;
        case 2:
            if (mUnk_33c != 0) {
                s = &gCommuData.mPlayerCommands[m];
                p->mUnk_00.mCommand = s->mCommand;
                p->mUnk_00.mCommandArg = s->mArg;
                func_02047974_inline4(&p->mUnk_00, func_02047974_inline3(q));
                func_02047974_inline5(&p->mUnk_00, m);
                struct Unk020422a4D *d = &gCommuData.mCapturePlayers[m].mUnk_08.mUnk_00;
                p->mUnk_28_J.mUnk_00 = *d;
                p->mUnk_28_J.mUnk_08.mUnk_03 = func_02048510()->mUnk_03;
                p->mUnk_28_J.mUnk_08.mUnk_02 = func_02048510()->mUnk_02;
                mUnk_8ac = 0;
                gCommuData.mSendPokemonGroupIndex = 0;
                for (s32 i = 0; i < p->mUnk_28_J.mUnk_08.mUnk_03 * 2; i++) {
                    p->mUnk_28_J.mUnk_08.mUnk_04[i] = func_02048510()->mUnk_04[i];
                }
                struct Unk020422a4E *e = &gCommuData.mCapturePlayers[m].mUnk_08.mUnk_08;
                *(struct Unk02047974B *) p->mUnk_28_J.mUnk_08.mUnk_06 = *(struct Unk02047974B *) e->mUnk_06;
                u8 *f = gCommuData.mPlayers[m].mPlayerState.mGauge;
                p->mUnk_28_J.mUnk_08.mUnk_00[0] = f[0];
                p->mUnk_28_J.mUnk_08.mUnk_00[1] = f[1];
                switch (s->mCommand) {
                    case 6:
                    case 7:
                    case 8:
                    case 9: {
                        struct Unkov003_0211de04 g = data_ov003_0211de04;
                        func_020474c0("-------- capture parent info -----------\n");
                        func_020474c0("PlayerNum = %d\n", g.mUnk_00);
                        func_020474c0("PokeNum = %d\n", g.mUnk_1c);
                        MIi_CpuCopyFast(&data_ov003_0211de04, &p->mUnk_28_J, 0x2c);
                        break;
                    }
                    case 5: {
                        p->mUnk_28_J.mUnk_08.mUnk_13 = gCommuData.mCapturePlayers[m].mUnk_08.mUnk_08.mUnk_13;
                        struct Unk02047974C *h = &gCommuData.mCapturePlayers[m].mUnk_08_P.mUnk_1a;
                        p->mUnk_28_P.mUnk_1a = *h;
                        break;
                    }
                }
            }
            break;
        default:
            s = &gCommuData.mPlayerCommands[m];
            p->mUnk_00.mCommand = s->mCommand;
            p->mUnk_00.mCommandArg = s->mArg;
            func_02047974_inline5(&p->mUnk_00, m);
            switch (t) {
                case 4: {
                    p->mUnk_28_M.mTransferId = 0;
                    struct CommuPlayer *a = &gCommuData.mPlayers[m];
                    p->mUnk_28_K.mPokemonId = a->mPokemonId;
                    func_02047974_inline10(&p->mUnk_28_K.mQuestAndFlags, gCommuData.mQuestId);
                    func_02047974_inline11(&p->mUnk_28_K.mQuestAndFlags, a->mPlayerSex);
                    func_02047974_inline9(&p->mUnk_28_K.mQuestAndFlags, 6, gCommuData.mIsStartRequested & 1);
                    func_02047974_inline9(&p->mUnk_28_K.mQuestAndFlags, 7, gCommuData.mIsPlayerReady[m] & 1);
                    p->mUnk_28_K.mUnk_2c = gCommuData.mUnk_10a0[m].mUnk_00;
                    p->mUnk_28_K.mUnk_0b = gCommuData.mUnk_10a0[m].mUnk_02;
                    CopyString(p->mUnk_28_K.mName, gCommuDataManager->GetPlayerName(m));
                    if (mUnk_340 == 0) {
                        p->mUnk_28_K.mPlayerState.mState = (p->mUnk_28_K.mPlayerState.mState & 0x80) | 2;
                    } else {
                        struct CommuPlayerState *b = &gCommuData.mPlayers[m].mPlayerState;
                        p->mUnk_28_K.mPlayerState = *b;
                    }
                    break;
                }
                case 5: {
                    s16 e;
                    p->mUnk_28_M.mTransferId = 1;
                    p->mUnk_28_L.mClearTimeLeft = gCommuData.mClearTimeLeft;
                    e = gCommuData.mSyncSteps[gCommuDataManager->GetAid()];
                    p->mUnk_28_L.mSyncStep = e;
                    p->mUnk_28_L.mFailReason = gCommuData.mFailReason;
                    switch (e) {
                        case 0:
                        case 6:
                        case 7:
                            if (m != 0) {
                                break;
                            }
                        case 1:
                            if (m == 0) {
                                s32 k = 0;
                                for (s32 i = 0; i < 4; i++) {
                                    if (gCommuDataManager->IsConnected(i) != 0) {
                                        s32 j;
                                        s32 n = gCommuData.mPlayerPokemon[i].mCount;
                                        for (j = 0; j < n; j++) {
                                            p->mUnk_28_L.mPokemonIds[k] = gCommuData.mPlayerPokemon[i].GetPokemonId(j);
                                            func_02047974_inline6(&p->mUnk_28_L, k, i);
                                            k++;
                                        }
                                        p->mUnk_28_L.mCount = k;
                                        p->mUnk_28_L.mListChangeCounts[i] = gCommuData.mListChangeCounts[i];
                                    }
                                }
                                for (; k < 8; k++) {
                                    p->mUnk_28_L.mPokemonIds[k] = 0;
                                    func_02047974_inline6(&p->mUnk_28_L, k, 0);
                                }
                            } else {
                                s32 j;
                                s32 n = gCommuData.mPlayerPokemon[m].mCount;
                                p->mUnk_28_L.mCount = n;
                                p->mUnk_28_L.mListChangeCounts[m] = gCommuData.mListChangeCounts[m];
                                for (j = 0; j < n; j++) {
                                    p->mUnk_28_L.mPokemonIds[j] = gCommuData.mPlayerPokemon[m].GetPokemonId(j);
                                    func_02047974_inline6(&p->mUnk_28_L, j, m);
                                }
                            }
                            break;
                        case 2:
                        case 3:
                        case 4:
                        case 5: {
                            s32 j;
                            s32 n = gCommuData.mMovedPokemon.mCount;
                            p->mUnk_28_L.mCount = n;
                            p->mUnk_28_L.mListChangeCounts[m] = gCommuData.mListChangeCounts[m];
                            for (j = 0; j < n; j++) {
                                p->mUnk_28_L.mPokemonIds[j] = gCommuData.mMovedPokemon.GetPokemonId(j);
                                func_02047974_inline6(&p->mUnk_28_L, j, gCommuData.mMovedPokemon.GetOwner(j));
                            }
                            break;
                        }
                    }
                    break;
                }
                case 6: {
                    struct CommuChunk *c = &gCommuData.mChunks[m];
                    p->mUnk_28_M = *c;
                    break;
                }
            }
            break;
    }
    DC_FlushRange(gCommuDataManager->GetSendPacket(), sizeof(struct CommuPacket));
    gCommuDataManager->SwapSendBuffer();
}
