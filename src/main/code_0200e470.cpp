#include "main/code_0200e470.h"
#include "main/code_0200da64.h"
#include "main/code_0200df78.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "code_02069250.h"
#include "code_02069274.h"
#include "code_020776b4.h"
#include "main/code_02000b98.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200e724.h"
#include "main/code_02023f64.h"
#include "code_020792f0.h"
#include "main/code_02003060.h"
#include "code_020781a8.h"
#include "main/code_0201cfa4.h"
#include "main/code_02001000.h"
#include "main/code_02022000.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_020218b4.h"
#include "os_reset.h"
#include "main/code_020023ac.h"
#include "main/code_02028e3c.h"
#include "code_02079d64.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "main/code_0200c14c.h"
#include "code_020785c8.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_0200fbcc.h"
#include "code_02076810.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "ov002/code_020d6408_types.h"
#include "unk_plain_types.h"
#include "ov002/code_020d9e58.h"
#include "code_02079fa8.h"
#include "main/code_0200910c.h"
#include "main/code_0200f3b8.h"
#include "code_0206a008.h"
#include "main/code_0200f4a8.h"

CActorDataManage::~CActorDataManage() {
    Release();
}

void CActorDataManage::Init(s32 count) {
    struct ActorData **oldData __attribute__((aligned(4)));
    struct ActorData **newData;
    struct ActorDataRequest *oldRequests;
    struct ActorDataRequest *newRequests;

    oldData = mActorData;
    if (oldData != NULL) {
        delete[] oldData;
        mActorData = NULL;
    }
    mDataCount = count;
    if (count != 0) {
        newData = new struct ActorData *[count];
        mActorData = newData;
        MI_CpuFill8(newData, 0, count << 2);
    }
    oldRequests = mRequests;
    if (oldRequests != NULL) {
        delete oldRequests;
        mRequests = NULL;
    }
    if (mDataCount != 0) {
        newRequests = new struct ActorDataRequest[count];
        mRequests = newRequests;
        MI_CpuFill8(newRequests, 0, count * 0x28);
    }
    CancelRequests();
}

void CActorDataManage::Release() {
    DeleteAllData();
    if (mActorData != NULL) {
        delete[] mActorData;
        mActorData = NULL;
    }
    mDataCount = 0;
    CancelRequests();
    if (mRequests == NULL) {
        return;
    }
    delete[] mRequests;
    mRequests = NULL;
}

BOOL CActorDataManage::DoesDataMatch(struct ActorData *data, s32 fileId, s32 kindMask, s32 loadFlags) {
    s32 dataFileId;
    s32 dataMask;
    s32 unionMask;

    if (data) {
        dataFileId = data->mFileId;
        if (fileId == dataFileId) {
            dataMask = data->mKindMask;
            unionMask = dataMask | kindMask;
            if (dataMask == unionMask && (loadFlags & ~0x10) == (data->mLoadFlags & ~0x10)) {
                return TRUE;
            }
        }
    }
    return FALSE;
}

struct ActorData *CActorDataManage::FindData(s32 fileId, s32 kindMask, s32 loadFlags) {
    struct ActorData *found __attribute__((aligned(4)));
    u32 i;
    struct ActorData **entries;
    s32 wantedFlags;
    struct ActorData *data;
    s32 dataFileId;
    s32 dataMask;
    s32 unionMask;
    s32 dataFlags;

    found = NULL;
    i = 0;
    if (i < mDataCount) {
        entries = mActorData;
        wantedFlags = loadFlags & ~0x10;
        do {
            data = entries[i];
            if (data) {
                dataFileId = data->mFileId;
                if (fileId == dataFileId) {
                    dataMask = data->mKindMask;
                    unionMask = dataMask | kindMask;
                    if (dataMask == unionMask) {
                        dataFlags = data->mLoadFlags & ~0x10;
                        if (wantedFlags == dataFlags) {
                            found = data;
                            break;
                        }
                    }
                }
            }
            i++;
        } while (i < mDataCount);
    }
    return found;
}

struct ActorData *CActorDataManage::CreateData(CBinaryFile *file, s32 kindMask, s32 loadFlags, s32 buffer,
                                               s32 bufferSize, s32 charAddress, s32 charArg, s32 paletteAddress,
                                               s32 paletteArg) {
    u32 freeIndex;

    freeIndex = 0;
    for (; freeIndex < mDataCount;) {
        if (mActorData[freeIndex] == NULL) {
            break;
        }
        freeIndex++;
    }
    if (freeIndex < mDataCount) {
        mActorData[freeIndex] = CreateActorData(file->mData, file->mFileId, kindMask, loadFlags, buffer, bufferSize,
                                                charAddress, charArg, paletteAddress, paletteArg);
        return mActorData[freeIndex];
    }
    return NULL;
}

struct ActorData *CActorDataManage::FindOrLoadData(s32 fileId, s32 kindMask, s32 loadFlags, s32 buffer, s32 bufferSize,
                                                   s32 charAddress, s32 charArg, s32 paletteAddress, s32 paletteArg) {
    struct ActorData *data;
    s32 freeIndex;
    u32 i;
    u32 j;
    struct ActorData *entry;

    if (buffer != 0) {
    }
    data = NULL;
    freeIndex = -1;
    if (buffer != 0 && bufferSize != 0) {
        for (i = 0; i < mDataCount; i++) {
            if (mActorData[i] == NULL) {
                freeIndex = i;
                break;
            }
        }
    } else {
        for (j = 0; j < mDataCount; j++) {
            entry = mActorData[j];
            if (entry != NULL) {
                if (DoesDataMatch(entry, fileId, kindMask, loadFlags) != 0) {
                    data = entry;
                    break;
                }
            } else if (freeIndex < 0) {
                freeIndex = j;
            }
        }
    }
    if (data == NULL) {
        data = LoadNewData(this, fileId, kindMask, loadFlags, buffer, bufferSize, charAddress, charArg, paletteAddress,
                           paletteArg);
        mActorData[freeIndex] = data;
    }
    return data;
}

struct ActorData *LoadNewData(CActorDataManage *manage, s32 fileId, s32 kindMask, s32 loadFlags, s32 buffer,
                              s32 bufferSize, s32 charAddress, s32 charArg, s32 paletteAddress, s32 paletteArg) {
    CBinaryFileLoadManage *loader;
    struct ActorData *data;

    loader = (*&gBinaryFileLoadManage);
    CBinaryFile file;
    gBinaryFileLoadManage->SetAsync(0, "ActorDataManage.cpp", 0xfb, __FUNCTION__);
    loader->Load(&file, fileId, NULL, 1);
    data = CreateActorData(file.mData, fileId, kindMask, loadFlags, buffer, bufferSize, charAddress, charArg,
                           paletteAddress, paletteArg);
    return data;
}

void CActorDataManage::DeleteData(struct ActorData *data) {
    u32 i;
    struct ActorData *entry;

    for (i = 0; i < mDataCount; i++) {
        entry = mActorData[i];
        if (entry != NULL && entry == data) {
            entry->Delete();
            mActorData[i] = NULL;
        }
    }
}

void CActorDataManage::DeleteAllData() {
    u32 i;
    struct ActorData *data;

    for (i = 0; i < mDataCount; i++) {
        data = mActorData[i];
        if (data != NULL) {
            data->Delete();
            mActorData[i] = NULL;
        }
    }
    CancelRequests();
}

struct ActorData *RequestActorData(void *managePtr, s32 fileId, s32 kindMask, s32 loadFlags, s32 buffer, s32 bufferSize,
                                   s32 charAddress, s32 charArg, s32 paletteAddress, s32 paletteArg) {
    CActorDataManage *manage;
    u32 i;
    struct ActorData *data;
    s32 index;
    s32 count;
    struct ActorDataRequest *queued;
    struct ActorDataRequest *requests;
    struct ActorDataRequest *request;

    manage = (CActorDataManage *) managePtr;
    if (gBinaryFileLoadManage->mIsAsync == 0) {
        return manage->FindOrLoadData(fileId, kindMask, loadFlags, buffer, bufferSize, charAddress, charArg,
                                      paletteAddress, paletteArg);
    }
    for (i = 0; i < manage->mDataCount; i++) {
        data = manage->mActorData[i];
        if (data != NULL && manage->DoesDataMatch(data, fileId, kindMask, loadFlags) != 0) {
            return data;
        }
    }
    index = manage->mRequestIndex;
    count = manage->mRequestCount;
    for (; index < count; index++) {
        queued = &manage->mRequests[index];
        if (queued->mFileId == fileId && queued->mKindMask == (queued->mKindMask | kindMask) &&
            queued->mLoadFlags == loadFlags) {
            return NULL;
        }
    }
    requests = manage->mRequests;
    requests[count].mFileId = fileId;
    request = &requests[count];
    request->mKindMask = kindMask;
    request->mLoadFlags = loadFlags;
    request->mBuffer = buffer;
    request->mBufferSize = bufferSize;
    request->mCharVramAddress = charAddress;
    request->mCharArg = charArg;
    request->mPaletteVramAddress = paletteAddress;
    request->mPaletteArg = paletteArg;
    if (manage->mRequestCount == 0) {
        manage->mState = 0;
    }
    manage->mRequestCount++;
    return NULL;
}

BOOL CActorDataManage::UpdateRequests() {
    struct ActorData *pending;
    s32 state;
    struct ActorDataRequest *request;
    CBinaryFileLoadManage *loader;
    BOOL isLoaded;
    s32 nextIndex;
    CBinaryFileLoadManage *nextLoader;

    pending = mPendingFreeData;
    if (pending != NULL) {
        FreeActorSourceData(pending);
        mPendingFreeData = NULL;
    }
    if (mRequestCount == 0) {
        return TRUE;
    }
    state = mState;
    request = &mRequests[mRequestIndex];
    switch (state) {
        case 0:
            loader = (*&gBinaryFileLoadManage);
            loader->Load(&mFile, request->mFileId, NULL, 1);
            mState = 1;
            break;
        case 1:
            isLoaded = mFile.mFileLoadState == 5;
            if (isLoaded != FALSE) {
                mPendingFreeData = CreateData(&mFile, request->mKindMask, request->mLoadFlags | 0x10, request->mBuffer,
                                              request->mBufferSize, request->mCharVramAddress, request->mCharArg,
                                              request->mPaletteVramAddress, request->mPaletteArg);
                mFile.Unload();
                mState = 2;
                nextIndex = mRequestIndex + 1;
                mRequestIndex = nextIndex;
                if (nextIndex == mRequestCount) {
                    mRequestCount = 0;
                    mRequestIndex = 0;
                    mState = 0;
                } else {
                    nextLoader = (*&gBinaryFileLoadManage);
                    nextLoader->Load(&mFile, mRequests[nextIndex].mFileId, NULL, 1);
                    mState = 1;
                }
            }
            break;
    }
    return FALSE;
}

void CActorDataManage::CancelRequests() {
    BOOL isBusy;
    struct ActorData *pending;

    isBusy = mRequestCount != 0 || mPendingFreeData != NULL;
    if (isBusy == FALSE) {
        return;
    }
    mFile.Unload();
    mRequestCount = 0;
    mRequestIndex = 0;
    mState = 0;
    pending = mPendingFreeData;
    if (pending == NULL) {
        return;
    }
    FreeActorSourceData(pending);
    mPendingFreeData = NULL;
}

BOOL ActorData::IsMemoryOwned() {
    return (mOwnsMemory & 1) != 0;
}

struct ActorData *ConstructActorData(struct ActorData *data, s32 charsCount, s32 cellBankCount, s32 animCount,
                                     s32 arrayBuffer, s32 ownsMemory) {
    s32 zeroOrOwnsMemory;

    data->mFileId = -1;
    zeroOrOwnsMemory = 0;
    data->mKindMask = zeroOrOwnsMemory;
    data->mLoadFlags = zeroOrOwnsMemory;
    data->mCharsCount = charsCount;
    data->mCellBankCount = cellBankCount;
    data->mAnimCount = animCount;
    data->mPalette.mPalette = NULL;
    data->mPalette.mData = NULL;
    data->mChars = NULL;
    data->mCellBanks = NULL;
    data->mAnims = NULL;
    data->mVramBlockSize = zeroOrOwnsMemory;
    data->mOwnsMemory = zeroOrOwnsMemory;
    data->mArrayBuffer = arrayBuffer;
    data->mCellBuffer = zeroOrOwnsMemory;
    if (ownsMemory != 0) {
        zeroOrOwnsMemory = 1;
    }
    data->mOwnsMemory = zeroOrOwnsMemory;
    return data;
}

struct ActorData *ActorData::Release() {
    ReleaseActorData(this);
    return this;
}

void ActorData::Uncompress(s32 *src, struct Unk0200bb78 **dest) {
    s32 type;

    type = *src & 0xf0;
    switch (type) {
        case COMPRESSION_TYPE_LZ:
            func_02079fa8(src, dest);
            break;
        case COMPRESSION_TYPE_RUN_LENGTH:
            func_0207a1a0(src, dest);
            break;
        case COMPRESSION_TYPE_HUFFMAN:
            func_0207a0a8(src, dest);
            break;
    }
}

s32 ActorData::LoadData(struct AcfHeader **archive, s32 fileId, s32 kindMask, s32 loadFlags, s32 cellBuffer,
                        s32 bufferSize, s32 charAddress, s32 charArg, s32 paletteAddress, s32 paletteArg) {
    s32 arrayBase;
    s32 cursor;
    struct ActorFileHeader *header;
    s32 *fileData;
    NNSG2dBinaryFileHeader *block;

    mFileId = fileId;
    mKindMask = kindMask;
    mLoadFlags = loadFlags;
    arrayBase = mArrayBuffer;
    mChars = (struct ActorChars *) (mCharsCount != 0 ? arrayBase : 0);
    cursor = arrayBase + mCharsCount * 8 + mCellBankCount * 4;
    cursor += mAnimCount * 4;
    header = (struct ActorFileHeader *) GetAcfFileData(archive, 0);
    fileData = (s32 *) FindAcfFileData(archive, 1);
    if (fileData != NULL) {
        NNSG2dPaletteData *paletteData;
        if (loadFlags & 2) {
            block = (NNSG2dBinaryFileHeader *) cursor;
            cursor += GetAcfFileSize(archive, 1);
        } else {
            block = (NNSG2dBinaryFileHeader *) AllocMemory(GetAcfFileSize(archive, 1), -4);
        }
        Uncompress(fileData, (struct Unk0200bb78 **) block);
        GetUnpackedPaletteData(block, &paletteData);
        DC_StoreRange(paletteData->mRawData, paletteData->mSzByte);
        mPalette.mData = block;
        CreateActorPalette(&mPalette, paletteData);
        if (loadFlags & 9) {
            gPalettePool.SetupPaletteVram(mPalette.mPalette, (loadFlags & 0x10) != 0, paletteAddress, paletteArg);
        }
        if (!(loadFlags & 2) && !(loadFlags & 0x10)) {
            FreeMemory(block);
            mPalette.mData = NULL;
        }
    }
    u32 j;
    long loadedCount = 0;
    s32 *charsSlots = (s32 *) AllocMemory(header->mCharsCount * 4, -4);
    s32 i = header->mFirstCharsFileIndex;
    for (j = 0; j < header->mCharsCount; j++) {
        charsSlots[j] = -1;
        if (kindMask & header->mCharsKindMasks[j]) {
            s32 *charsFile = (s32 *) FindAcfFileData(archive, i);
            if (charsFile != NULL) {
                NNSG2dCharacterData *charData;
                if (loadFlags & 0xa) {
                    block = (NNSG2dBinaryFileHeader *) cursor;
                    cursor += GetAcfFileSize(archive, i);
                } else {
                    block = (NNSG2dBinaryFileHeader *) AllocMemory(GetAcfFileSize(archive, i), -4);
                }
                Uncompress(charsFile, (struct Unk0200bb78 **) block);
                UnpackBgCharsFile(block, &charData);
                mChars[loadedCount].mData = block;
                CreateCharsTexture(&mChars[loadedCount].mTexture, charData, 0);
                if ((loadFlags & 1) && !(loadFlags & 8)) {
                    gTexturePool.SetupTextureVram(mChars[loadedCount].mTexture, (loadFlags & 0x10) != 0, charAddress,
                                                  charArg);
                }
                if (!(loadFlags & 0xa) && !(loadFlags & 0x10)) {
                    FreeMemory(block);
                    mChars[loadedCount].mData = NULL;
                }
                charsSlots[j] = loadedCount++;
            }
        }
        i++;
    }
    mVramBlockSize = 0;
    if (mCellBankCount != 0) {
        mCellBanks = (struct ActorCellBank *) cursor;
        cursor += mCellBankCount * sizeof(struct ActorCellBank);
        for (u32 n = 0; n < mCellBankCount; n++) {
            struct ActorCellBank *bank = &mCellBanks[n];
            if (bank != NULL) {
                bank->mCharsIndex = 0;
                bank->mCellCount = 0;
                bank->mCells = NULL;
                bank->mPlainCells = NULL;
                bank->mVramBlockSize = 0;
            }
        }
    } else {
        mCellBanks = NULL;
    }
    s32 *bankSlots = (s32 *) AllocMemory(header->mCellBankCount * 4, -4);
    if (loadFlags & 4) {
        cursor = (s32) CreateDLCells(this, archive, header, (CActorDLCell **) cursor, kindMask, loadFlags, charsSlots,
                                     bankSlots, cellBuffer, bufferSize);
    } else {
        cursor = CreateG2dCells(this, archive, header, cursor, kindMask, loadFlags, charsSlots, bankSlots,
                                (CActorG2dCell *) cellBuffer, bufferSize);
    }
    struct Vec2 *animInfos = header->mAnimInfos;
    mAnims = (struct ActorAnim *) cursor;
    cursor += mAnimCount * sizeof(struct ActorAnim);
    loadedCount = 0;
    i = header->mFirstAnimFileIndex;
    for (u32 animIndex = 0; animIndex < header->mAnimCount; animIndex++) {
        if (kindMask & header->mAnimInfos[animIndex].mX) {
            s32 *animFile = (s32 *) FindAcfFileData(archive, i);
            if (animFile != NULL) {
                Uncompress(animFile, (struct Unk0200bb78 **) cursor);
                struct ActorAnimBlock *animBlock =
                    (struct ActorAnimBlock *) FindPartByTag((NNSG2dBinaryFileHeader *) cursor, 0x534d4f43);
                animBlock->mCommands += (s32) animBlock;
                struct ActorAnim *anim = &mAnims[loadedCount];
                anim->mId = animInfos[animIndex].mX;
                anim->mCellBankIndex = bankSlots[animInfos[animIndex].mY];
                anim->mCommands = animBlock->mCommands;
                anim->mDirectionKind = animBlock->mDirectionKind;
                anim->mLoops = animBlock->mLoops;
                cursor += GetAcfFileSize(archive, i);
            }
            loadedCount++;
        }
        i++;
    }
    FreeMemory(bankSlots);
    FreeMemory(charsSlots);
    return cursor;
}

void FreeActorSourceData(struct ActorData *data) {
    u32 i;

    if (data->mChars != NULL) {
        for (i = 0; i < data->mCharsCount; i++) {
            FreeCharsData(data, &data->mChars[i]);
        }
    }
    FreePaletteData(data, &data->mPalette);
}
