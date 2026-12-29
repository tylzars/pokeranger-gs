#include "Actor/ActorData.h"
#include "Graphics/DLChainProcessor.h"
#include "Graphics/DisplaySystem.h"
#include "System/VectorMath.h"
#include "cpu.h"
#include "mi.h"
#include "Actor/DLCells.h"
#include "System/alloc_memory.h"
#include "dc.h"
#include "actor_load_flags.h"

CActorDataManage::~CActorDataManage() {
    Release();
}

void CActorDataManage::Init(s32 count) {
    struct ActorData **oldData;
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
            if (dataMask == unionMask &&
                (loadFlags & ~ACTOR_LOAD_DEFER_VRAM) == (data->mLoadFlags & ~ACTOR_LOAD_DEFER_VRAM)) {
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
        wantedFlags = loadFlags & ~ACTOR_LOAD_DEFER_VRAM;
        do {
            data = entries[i];
            if (data) {
                dataFileId = data->mFileId;
                if (fileId == dataFileId) {
                    dataMask = data->mKindMask;
                    unionMask = dataMask | kindMask;
                    if (dataMask == unionMask) {
                        dataFlags = data->mLoadFlags & ~ACTOR_LOAD_DEFER_VRAM;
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

    loader = gBinaryFileLoadManage;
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
        manage->mState = ACTOR_REQUEST_IDLE;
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
        case ACTOR_REQUEST_IDLE:
            loader = gBinaryFileLoadManage;
            loader->Load(&mFile, request->mFileId, NULL, 1);
            mState = ACTOR_REQUEST_READING;
            break;
        case ACTOR_REQUEST_READING:
            isLoaded = mFile.mFileLoadState == FILE_LOAD_LOADED;
            if (isLoaded != FALSE) {
                mPendingFreeData = CreateData(&mFile, request->mKindMask, request->mLoadFlags | ACTOR_LOAD_DEFER_VRAM,
                                              request->mBuffer, request->mBufferSize, request->mCharVramAddress,
                                              request->mCharArg, request->mPaletteVramAddress, request->mPaletteArg);
                mFile.Unload();
                mState = ACTOR_REQUEST_LOADED;
                nextIndex = mRequestIndex + 1;
                mRequestIndex = nextIndex;
                if (nextIndex == mRequestCount) {
                    mRequestCount = 0;
                    mRequestIndex = 0;
                    mState = ACTOR_REQUEST_IDLE;
                } else {
                    nextLoader = gBinaryFileLoadManage;
                    nextLoader->Load(&mFile, mRequests[nextIndex].mFileId, NULL, 1);
                    mState = ACTOR_REQUEST_READING;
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
    mState = ACTOR_REQUEST_IDLE;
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

void ActorData::Uncompress(s32 *src, void *dest) {
    s32 type;

    type = *src & 0xf0;
    switch (type) {
        case COMPRESSION_TYPE_LZ:
            MI_UncompressLZ8(src, dest);
            break;
        case COMPRESSION_TYPE_RUN_LENGTH:
            MI_UncompressRL8(src, dest);
            break;
        case COMPRESSION_TYPE_HUFFMAN:
            MI_UncompressHuffman(src, dest);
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
        if (loadFlags & ACTOR_LOAD_KEEP_FILES) {
            block = (NNSG2dBinaryFileHeader *) cursor;
            cursor += GetAcfFileSize(archive, 1);
        } else {
            block = (NNSG2dBinaryFileHeader *) AllocMemory(GetAcfFileSize(archive, 1), -4);
        }
        Uncompress(fileData, block);
        GetUnpackedPaletteData(block, &paletteData);
        DC_StoreRange(paletteData->mRawData, paletteData->mSzByte);
        mPalette.mData = block;
        CreateActorPalette(&mPalette, paletteData);
        if (loadFlags & (ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_CHARS_BY_CELL)) {
            gPalettePool.SetupPaletteVram(mPalette.mPalette, (loadFlags & ACTOR_LOAD_DEFER_VRAM) != 0, paletteAddress,
                                          paletteArg);
        }
        if (!(loadFlags & ACTOR_LOAD_KEEP_FILES) && !(loadFlags & ACTOR_LOAD_DEFER_VRAM)) {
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
                if (loadFlags & (ACTOR_LOAD_KEEP_FILES | ACTOR_LOAD_CHARS_BY_CELL)) {
                    block = (NNSG2dBinaryFileHeader *) cursor;
                    cursor += GetAcfFileSize(archive, i);
                } else {
                    block = (NNSG2dBinaryFileHeader *) AllocMemory(GetAcfFileSize(archive, i), -4);
                }
                Uncompress(charsFile, block);
                UnpackBgCharsFile(block, &charData);
                mChars[loadedCount].mData = block;
                CreateCharsTexture(&mChars[loadedCount].mTexture, charData, 0);
                if ((loadFlags & ACTOR_LOAD_TO_VRAM) && !(loadFlags & ACTOR_LOAD_CHARS_BY_CELL)) {
                    gTexturePool.SetupTextureVram(mChars[loadedCount].mTexture,
                                                  (loadFlags & ACTOR_LOAD_DEFER_VRAM) != 0, charAddress, charArg);
                }
                if (!(loadFlags & (ACTOR_LOAD_KEEP_FILES | ACTOR_LOAD_CHARS_BY_CELL)) &&
                    !(loadFlags & ACTOR_LOAD_DEFER_VRAM)) {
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
        for (u32 bankIndex = 0; bankIndex < mCellBankCount; bankIndex++) {
            struct ActorCellBank *bank = &mCellBanks[bankIndex];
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
    if (loadFlags & ACTOR_LOAD_DISPLAY_LISTS) {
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
                Uncompress(animFile, (void *) cursor);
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
