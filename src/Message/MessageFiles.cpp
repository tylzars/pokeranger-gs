#include "Message/MessageFileData.h"
#include "vram_transfer_queue.h"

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
    {{VRAM_TRANSFER_MAIN_BG0_CHARS, VRAM_TRANSFER_MAIN_BG0_SCREEN, VRAM_TRANSFER_MAIN_BG_PALETTE}},
    {{VRAM_TRANSFER_MAIN_BG1_CHARS, VRAM_TRANSFER_MAIN_BG1_SCREEN, VRAM_TRANSFER_MAIN_BG_PALETTE}},
    {{VRAM_TRANSFER_MAIN_BG2_CHARS, VRAM_TRANSFER_MAIN_BG2_SCREEN, VRAM_TRANSFER_MAIN_BG_PALETTE}},
    {{VRAM_TRANSFER_MAIN_BG3_CHARS, VRAM_TRANSFER_MAIN_BG3_SCREEN, VRAM_TRANSFER_MAIN_BG_PALETTE}},
    {{VRAM_TRANSFER_SUB_BG0_CHARS, VRAM_TRANSFER_SUB_BG0_SCREEN, VRAM_TRANSFER_SUB_BG_PALETTE}},
    {{VRAM_TRANSFER_SUB_BG1_CHARS, VRAM_TRANSFER_SUB_BG1_SCREEN, VRAM_TRANSFER_SUB_BG_PALETTE}},
    {{VRAM_TRANSFER_SUB_BG2_CHARS, VRAM_TRANSFER_SUB_BG2_SCREEN, VRAM_TRANSFER_SUB_BG_PALETTE}},
    {{VRAM_TRANSFER_SUB_BG3_CHARS, VRAM_TRANSFER_SUB_BG3_SCREEN, VRAM_TRANSFER_SUB_BG_PALETTE}}};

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

void LoadedMessageFile::Load(s32 fileId, void *buffer) {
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
    return file->mFile.mFileLoadState == FILE_LOAD_LOADED;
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
