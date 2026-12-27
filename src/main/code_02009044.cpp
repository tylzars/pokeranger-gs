#include "main/code_02008470.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02006ae4.h"
#include "main/code_02007794.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "code_02076ecc.h"
#include "array_delete.h"
#include "code_0206ab68.h"
#include "main/code_020023ac.h"
#include "main/code_0200148c.h"
#include "main/code_02009000.h"
#include "main/code_02001000.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "registers.h"
#include "main/code_02062d28.h"

MessageFiles gMessageFiles;

MessageFiles::MessageFiles() {
    mHead.mNext = NULL;
    mHead.mPrev = NULL;
}

MessageFiles::~MessageFiles() {
    UnloadAll();
}

void MessageFiles::Init() {
    if (!mHead.mNext) {
        mHead.mNext = &mHead;
        mHead.mPrev = &mHead;
    }
}

void MessageFiles::UnloadAll() {
    struct LoadedMessageFile *node;
    struct LoadedMessageFile *doomed;

    node = mHead.mNext;
    while (node != &mHead) {
        doomed = node;
        node = node->mNext;
        if (doomed) {
            delete doomed;
        }
    }
    mHead.mNext = &mHead;
    mHead.mPrev = &mHead;
}

struct LoadedMessageFile *MessageFiles::Find(s32 fileId) {
    struct LoadedMessageFile *node;

    for (node = mHead.mNext; node != &mHead; node = node->mNext) {
        if (fileId == node->mFileId) {
            return node;
        }
    }
    return NULL;
}

const struct BgTransferTypeRow gBgVramTransferTypes[8] = {
    {{4, 8, 0xf}},        {{5, 9, 0xf}},        {{6, 0xa, 0xf}},      {{7, 0xb, 0xf}},
    {{0x14, 0x18, 0x1f}}, {{0x15, 0x19, 0x1f}}, {{0x16, 0x1a, 0x1f}}, {{0x17, 0x1b, 0x1f}}};

struct LoadedMessageFile *MessageFiles::FindOrLoad(u32 fileId) {
    struct LoadedMessageFile *node;
    struct LoadedMessageFile *added;

    node = Find(fileId);
    if (node != NULL) {
        return node;
    }
    added = new LoadedMessageFile;
    added->Load(fileId, NULL);
    added->mNext = &mHead;
    added->mPrev = mHead.mPrev;
    mHead.mPrev->mNext = added;
    mHead.mPrev = added;
    return added;
}

struct LoadedMessageFile *MessageFiles::Add(struct LoadedMessageFile *node) {
    node->mNext = &mHead;
    node->mPrev = mHead.mPrev;
    mHead.mPrev->mNext = node;
    mHead.mPrev = node;
    return node;
}

const char *MessageFiles::GetMessage(u32 fileId, s32 index) {
    struct LoadedMessageFile *node;

    node = Find(fileId);
    if (node == NULL) {
        return NULL;
    }
    return (const char *) node->GetMessage(index);
}

void MessageFiles::Unload(u32 fileId) {
    struct LoadedMessageFile *node;
    struct LoadedMessageFile *prevNode;
    struct LoadedMessageFile *nextNode;

    node = Find(fileId);
    if (!node) {
        return;
    }
    prevNode = node->mPrev;
    nextNode = node->mNext;
    prevNode->mNext = nextNode;
    nextNode->mPrev = prevNode;
    if (node) {
        delete node;
    }
}

void MessageFiles::Remove(struct LoadedMessageFile *node) {
    struct LoadedMessageFile *prevNode;
    struct LoadedMessageFile *nextNode;

    prevNode = node->mPrev;
    nextNode = node->mNext;
    prevNode->mNext = nextNode;
    nextNode->mPrev = prevNode;
}

s32 MessageFiles::GetMessageCount(s32 fileId) {
    struct LoadedMessageFile *node;

    node = Find(fileId);
    if (node == NULL) {
        return 0;
    }
    return node->GetMessageCount();
}

LoadedMessageFile::LoadedMessageFile() : mData(NULL) {}

LoadedMessageFile::~LoadedMessageFile() {
    mFile.Unload();
}

void LoadedMessageFile::Load(s32 fileId, struct Unk0200bb78 **buffer) {
    if (mData != NULL) {
        mFile.Unload();
    }
    CBinaryFileLoadManage *loadManage = gBinaryFileLoadManage;
    if (loadManage->mIsAsync == 0) {
        loadManage->Load(&mFile, fileId, buffer, 0);
        mData = (struct MessageFileData *) mFile.mData;
        for (u32 i = 0; i < mData->mMessageCount; i++) {
            mData->mMessages[i] += (s32) mData;
        }
        mFileId = fileId;
        mLoaded = TRUE;
        return;
    }
    loadManage->Load(&mFile, fileId, buffer, 0);
    mPendingFileId = fileId;
    mLoaded = FALSE;
}

void LoadedMessageFile::Unload() {
    mFile.Unload();
    mData = NULL;
}

void *LoadedMessageFile::GetMessage(u32 index) {
    struct MessageFileData *data;

    data = mData;
    return (void *) (data->mMessageCount <= index ? 0 : data->mMessages[index]);
}

s32 LoadedMessageFile::GetMessageCount() {
    return mData->mMessageCount;
}

static inline BOOL IsMessageFileLoaded(struct LoadedMessageFile *file) {
    return file->mFile.mFileLoadState == 5;
}

BOOL LoadedMessageFile::TryFinishLoad() {
    if (mLoaded == TRUE) {
        return TRUE;
    }
    if (IsMessageFileLoaded(this)) {
        u32 i;

        mData = (struct MessageFileData *) mFile.mData;
        for (i = 0; i < mData->mMessageCount; i++) {
            mData->mMessages[i] += (s32) mData;
        }
        mFileId = mPendingFileId;
        mLoaded = TRUE;
        return TRUE;
    }
    return FALSE;
}

s32 GetBgVramTransferType(s32 bgNumber, s32 column) {
    return gBgVramTransferTypes[bgNumber].mTypes[column];
}

void SetSubBg3Priority(s32 priority) {
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | priority;
}

void SetSubBg2Priority(s32 priority) {
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | priority;
}
