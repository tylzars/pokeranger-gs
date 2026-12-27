#include "main/code_02001de8.h"
#include "main/code_0200191c.h"
#include "registers.h"
#include "code_02068e10.h"
#include "code_020792f0.h"
#include "code_0207d6e4.h"
#include "code_0207f3d4.h"
#include "code_0207f524.h"
#include "code_0207f5cc.h"
#include "code_0207f8f4.h"
#include "main/code_02000b98.h"
#include "main/code_020023ac.h"
#include "tp.h"
#include "code_0207f908.h"
#include "code_02076810.h"
#include "code_0207699c.h"
#include "code_02073038.h"
#include "os_interrupt.h"
#include "code_0207d19c.h"
#include "code_0207d4d8.h"
#include "fs_file_seek.h"
#include "main/code_02001000.h"
#include "unk_plain_types.h"
#include "code_020776b4.h"
#include "code_0207a20c.h"
#include "code_02079c48.h"
#include "code_020778d4.h"

s32 BinaryFileLoadThread(CBinaryFileLoadManage *manager) {
    BOOL hasRequests;
    s32 result;
    BOOL hasMore;

    if (!manager) {
        return (s32) manager;
    }
    hasRequests = manager->mQueueReadIndex != manager->mQueueWriteIndex;
    if (!hasRequests) {
        return hasRequests;
    }
    do {
        result = manager->AdvanceQueue();
        if (result) {
            return result;
        }
        hasMore = manager->mQueueReadIndex != manager->mQueueWriteIndex;
    } while (hasMore);
    return hasMore;
}

void ReadFileThread(struct ReadFileArgs *args) {
    args->mReadResult = FS_ReadFile(args->mFile, args->mDest, args->mSize);
}

CBinaryFileBase::CBinaryFileBase() : mDataSize(0), mIsDataExternal(FALSE), mData(NULL) {}

CBinaryFileBase::~CBinaryFileBase() {
    Release();
}

void *CBinaryFileBase::SetData(void *data, s32 size, s32 isExternal) {
    Release();
    mData = (struct NNSG2dBinaryFileHeader *) data;
    mDataSize = size;
    mIsDataExternal = isExternal;
    return mData;
}

void CBinaryFileBase::Release() {
    void *data;

    if (mIsDataExternal == FALSE && (data = mData) != NULL) {
        FreeMemory(data);
        mData = NULL;
    }
    mData = NULL;
    mDataSize = 0;
    mIsDataExternal = FALSE;
}

CBinaryFile::CBinaryFile() : mFileId(0), mFileLoadState(FILE_LOAD_NONE) {}

CBinaryFile::~CBinaryFile() {
    Unload();
}

void CBinaryFile::Unload() {
    if ((u32) (mFileLoadState - FILE_LOAD_QUEUED) <= FILE_LOAD_READING - FILE_LOAD_QUEUED) {
        gBinaryFileLoadManage->CancelLoad(this);
    }
    mFileLoadState = FILE_LOAD_NONE;
    Release();
}

CBinaryFileLoadManage::CBinaryFileLoadManage() {
    mHasArchive = 0;
    mIsAsync = 0;
    mStopRequested = 0;
    mQueueReadIndex = 0;
    mQueueWriteIndex = 0;
    LoadRequest *request = mQueue;
    do {
        request->mFile = NULL;
        request++;
    } while (request < &mQueue[256]);
    gBinaryFileLoadManage = this;
}

CBinaryFileLoadManage::~CBinaryFileLoadManage() {
    CloseAllArchives();
    gBinaryFileLoadManage = NULL;
}

void CBinaryFileLoadManage::Init() {
    MIi_CpuClearFast(0, &mLoadThread, 0xc0);
    mLoadThread.mState = 2;
    MIi_CpuClearFast(0, &mArchives[0], 0x3c0);
}

BOOL CBinaryFileLoadManage::OpenArchive(u32 slot, char *path, s32 loadTable) {
    BOOL hasRequests;
    struct AcfArchive *archive;
    s32 tableSize;

    hasRequests = mQueueReadIndex != mQueueWriteIndex;
    if (hasRequests != FALSE) {
        return FALSE;
    }
    archive = &mArchives[slot];
    mHasArchive = 1;
    if (FS_ConvertPathToFileID(&archive->mArchiveFileId, path) == 0) {
        return FALSE;
    }
    FS_InitFile(&archive->mFsFile);
    FS_OpenFileFast(&archive->mFsFile, archive->mArchiveFileId);
    FS_ReadFile(&archive->mFsFile, archive->mHeaderStart, 0x20);
    if (loadTable != 0) {
        tableSize = archive->mFileCount * GetEntrySize(slot);
        archive->mTable = AllocMemory(tableSize, 4);
        FS_SeekFile(&archive->mFsFile, archive->mTableOffset, 0);
        FS_ReadFile(&archive->mFsFile, archive->mTable, tableSize);
    }
    archive->mIsOpen = TRUE;
    return TRUE;
}

void CBinaryFileLoadManage::CloseArchive(s32 slot) {
    void *table;

    table = mArchives[slot].mTable;
    if (table != NULL) {
        FreeMemory(table);
    }
    MIi_CpuClearFast(0, &mArchives[slot], 0x78);
}

void CBinaryFileLoadManage::CloseAllArchives() {
    s32 i;

    i = 0;
    mHasArchive = i;
    mStopRequested = i;
    mIsAsync = i;
    mQueueReadIndex = i;
    mQueueWriteIndex = i;
    do {
        CloseArchive(i);
        i++;
    } while (i < 8);
}

CBinaryFileLoadManage *gBinaryFileLoadManage;

BOOL CBinaryFileLoadManage::LoadNow(CBinaryFile *file, u32 fileId, void *buffer, s32 flags) {
    s32 slot;
    u32 index;
    struct AcfArchive *archive;
    s32 hasCompression;
    void *data;
    BOOL isExternal;
    s32 entrySize;
    u8 *table;
    CBinaryFile *loadedFile;
    struct AcfEntry entry;
    struct UncompStream stream;

    slot = fileId >> 0x18;
    archive = &mArchives[slot];
    index = fileId & -0xff000001;
    data = buffer;
    isExternal = data != NULL;
    hasCompression = archive->mFlags & ACF_COMPRESSION_FLAG;
    entrySize = GetEntrySize(slot);
    if (mHasArchive == 0) {
        return FALSE;
    }
    if (index >= archive->mFileCount) {
        return FALSE;
    }
    table = (u8 *) archive->mTable;
    if (table != NULL) {
        MIi_CpuCopyFast(table + index * entrySize, &entry, 0xc);
    } else {
        FS_SeekFile(&archive->mFsFile, index * entrySize + archive->mTableOffset, 0);
        FS_ReadFile(&archive->mFsFile, &entry, 0xc);
    }
    if (hasCompression == 0) {
        entry.mCompressedSize = 0;
    }
    if (entry.mCompressedSize != 0) {
        if (data == NULL) {
            data = (flags & 1) != 0 ? AllocMemory(entry.mSize, -4) : AllocMemory(entry.mSize, 4);
        }
        FS_SeekFile(&archive->mFsFile, archive->mDataOffset + entry.mOffset, 0);
        stream.Start(&archive->mFsFile, entry.mCompressedSize, data, 0x400);
        switch (stream.mCompressionType) {
            case COMPRESSION_TYPE_LZ:
                while (stream.mStatus == UNCOMP_STATUS_READING) {
                    stream.ReadLz();
                }
                break;
            case COMPRESSION_TYPE_HUFFMAN:
                while (stream.mStatus == UNCOMP_STATUS_READING) {
                    stream.ReadHuffman();
                }
                break;
            case COMPRESSION_TYPE_RUN_LENGTH:
                while (stream.mStatus == UNCOMP_STATUS_READING) {
                    stream.ReadRunLength();
                }
                break;
        }
    } else {
        if (data == NULL) {
            if ((flags & 1) != 0) {
                data = AllocMemory(entry.mSize, -4);
            } else {
                data = AllocMemory(entry.mSize, 4);
            }
        }
        FS_SeekFile(&archive->mFsFile, archive->mDataOffset + entry.mOffset, 0);
        FS_ReadFile(&archive->mFsFile, data, entry.mSize);
    }
    file->SetData(data, entry.mSize, isExternal);
    loadedFile = file;
    loadedFile->OnLoad();
    file->mFileLoadState = FILE_LOAD_LOADED;
    return TRUE;
}

s32 CBinaryFile::OnLoad() {
    return 1;
}

static inline struct AcfArchive *GetArchiveSlot(CBinaryFileLoadManage *manage, s32 index) {
    return &manage->mArchives[index];
}

static inline struct LoadRequest *GetLoadRequest(CBinaryFileLoadManage *manage, s32 index) {
    return &manage->mQueue[index];
}

s32 CBinaryFileLoadManage::Load(void *object, s32 packedId, void *buffer, s32 flags) {
    CBinaryFile *file = (CBinaryFile *) object;
    u32 fileId = packedId;
    s32 slot;
    struct AcfArchive *archive;
    void *data;
    BOOL isExternal;
    u32 index;
    s32 hasCompression;
    s32 entrySize;
    s32 writeIndex;
    struct LoadRequest *request;
    u8 *table;
    struct AcfEntry entry;

    slot = fileId >> 0x18;
    archive = GetArchiveSlot(this, slot);
    data = buffer;
    isExternal = data != NULL;
    index = fileId & -0xff000001;
    hasCompression = archive->mFlags & ACF_COMPRESSION_FLAG;
    entrySize = GetEntrySize(slot);
    if (mHasArchive == 0) {
        return 0;
    }
    if (index >= archive->mFileCount) {
        return 0;
    }
    if (mIsAsync == 1) {
        writeIndex = mQueueWriteIndex;
        if (mQueueReadIndex == ((writeIndex + 1) & 0xff)) {
            return 0;
        }
        request = GetLoadRequest(this, writeIndex);
        file->Unload();
        table = (u8 *) archive->mTable;
        if (table != NULL) {
            MIi_CpuCopyFast(table + index * entrySize, &entry, 0xc);
        } else {
            FS_SeekFile(&archive->mFsFile, index * entrySize + archive->mTableOffset, 0);
            FS_ReadFile(&archive->mFsFile, &entry, 0xc);
        }
        if (hasCompression == 0) {
            entry.mCompressedSize = 0;
        }
        if (data == NULL) {
            data = (flags & 1) != 0 ? AllocMemory(entry.mSize, -4) : AllocMemory(entry.mSize, 4);
        }
        file->SetData(data, entry.mSize, isExternal);
        MIi_CpuCopyFast(&entry, request->mEntry, 0xc);
        request->mFileIndex = index;
        request->mArchive = archive;
        request->mFile = file;
        MIi_CpuCopyFast(&archive->mFsFile, &request->mFsFile, 0x48);
        file->mFileLoadState = FILE_LOAD_QUEUED;
        file->mFileId = fileId;
        mQueueWriteIndex = mQueueWriteIndex + 1;
        mQueueWriteIndex = mQueueWriteIndex & 0xff;
        return 1;
    }
    file->mFileId = fileId;
    return LoadNow(file, fileId, data, flags);
}

void CBinaryFileLoadManage::CancelLoad(CBinaryFile *file) {
    s32 readIndex;
    s32 writeIndex;
    struct LoadRequest *request;
    CBinaryFile *runningFile;

    runningFile = mQueue[mQueueReadIndex].mFile;

    if (runningFile == file) {
        mStopRequested = 1;
        OS_WakeupThreadDirect(&mLoadThread);
        OS_JoinThread(&mLoadThread);
        mQueue[mQueueReadIndex].mFile = NULL;
        mStopRequested = 0;
    }
    readIndex = mQueueReadIndex;
    writeIndex = mQueueWriteIndex;
    if (readIndex == writeIndex) {
        return;
    }
    do {
        request = &mQueue[readIndex];
        if (request->mFile == file) {
            request->mFile = NULL;
            return;
        }
        readIndex = (u16) (readIndex + 1) & 0xff;
    } while (writeIndex != (u16) readIndex);
}

void CBinaryFileLoadManage::CancelAllLoads() {
    u16 *readIndexPtr;
    struct LoadRequest *queue;
    s32 index;

    if (OS_IsThreadTerminated(&mLoadThread) == 0) {
        mStopRequested = 1;
        OS_WakeupThreadDirect(&mLoadThread);
        OS_JoinThread(&mLoadThread);
        mStopRequested = 0;
    }
    index = mQueueReadIndex;
    if (index == mQueueWriteIndex) {
        return;
    }
    queue = mQueue;
    readIndexPtr = &mQueueReadIndex;
    do {
        CancelRequest(&queue[index]);
        *readIndexPtr = *readIndexPtr + 1;
        *readIndexPtr = *readIndexPtr & 0xff;
        index = mQueueReadIndex;
    } while (index != mQueueWriteIndex);
}

BOOL CBinaryFileLoadManage::SetAsync(s32 async, const char *file, s32 line, const char *function) {
    BOOL hasRequests;

    if (async == 0) {
        hasRequests = mQueueReadIndex != mQueueWriteIndex;
        if (hasRequests != FALSE) {
            return FALSE;
        }
    }
    mIsAsync = async;
    return TRUE;
}

s32 CBinaryFileLoadManage::func_v1() {
    return 1;
}

s32 CBinaryFileLoadManage::GetEntrySize(s32 slot) {
    return (mArchives[slot].mFlags & ACF_COMPRESSION_FLAG) != 0 ? 0xc : 8;
}

s32 CBinaryFileLoadManage::ReadOnThread(FSFile *file, void *dest, s32 size) {
    struct ReadFileArgs *argsPointer __attribute__((aligned(4)));
    struct ReadFileArgs args;

    argsPointer = &args;
    argsPointer->mFile = NULL;
    argsPointer->mDest = NULL;
    argsPointer->mSize = 0;
    args.mFile = file;
    args.mDest = dest;
    argsPointer->mReadResult = 0;
    args.mSize = size;
    OS_CreateThread(&mWorkThread.mThread, (void (*)(void *)) ReadFileThread, argsPointer, mWorkThread.mStack + 0x1000,
                    0x1000, 0xf);
    OS_WakeupThreadDirect(&mWorkThread.mThread);
    return args.mReadResult;
}

BOOL CBinaryFileLoadManage::AdvanceRequest(LoadRequest *request) {
    s32 state;
    struct AcfArchive *archive;
    s32 nextState;
    s32 vcount;
    s32 compressionType;
    s32 readVcount;
    u32 remaining;
    u8 *dest;
    FSFile *fsFile;
    s32 readSize;

    CBinaryFile *file = request->mFile;
    if (!file) {
        return TRUE;
    }
    state = file->mFileLoadState;
    archive = request->mArchive;
    switch (state) {
        case FILE_LOAD_QUEUED:
            MIi_CpuCopyFast(request->mEntry, &mEntryOffset, 0xc);
            if (mEntryCompression != 0) {
                FS_SeekFile(&request->mFsFile, archive->mDataOffset + mEntryOffset, 0);
                mStream.Start(&request->mFsFile, mEntryCompression, file->mData, 0x80);
                nextState = FILE_LOAD_UNCOMPRESSING;
            } else {
                mReadRemaining = mEntrySize;
                mReadDest = (u8 *) file->mData;
                FS_SeekFile(&request->mFsFile, archive->mDataOffset + mEntryOffset, 0);
                nextState = FILE_LOAD_READING;
            }
            file->mFileLoadState = nextState;
            return FALSE;
        case FILE_LOAD_UNCOMPRESSING:
            vcount = reg_GX_VCOUNT;
            if (vcount > 0xbc) {
                return FALSE;
            }
            compressionType = mStream.mCompressionType;
            switch (compressionType) {
                case COMPRESSION_TYPE_LZ:
                    OS_CreateThread(&mWorkThread.mThread, (void (*)(void *)) ReadLzThread, &mStream,
                                    mWorkThread.mStack + 0x1000, 0x1000, 0xf);
                    OS_WakeupThreadDirect(&mWorkThread.mThread);
                    break;
                case COMPRESSION_TYPE_HUFFMAN:
                    OS_CreateThread(&mWorkThread.mThread, (void (*)(void *)) ReadHuffmanThread, &mStream,
                                    mWorkThread.mStack + 0x1000, 0x1000, 0xf);
                    OS_WakeupThreadDirect(&mWorkThread.mThread);
                    break;
                case COMPRESSION_TYPE_RUN_LENGTH:
                    OS_CreateThread(&mWorkThread.mThread, (void (*)(void *)) ReadRunLengthThread, &mStream,
                                    mWorkThread.mStack + 0x1000, 0x1000, 0xf);
                    OS_WakeupThreadDirect(&mWorkThread.mThread);
                    break;
                default:
                    return FALSE;
            }
            if (mStream.mStatus == UNCOMP_STATUS_DONE) {
                file->mFileLoadState = FILE_LOAD_UNCOMPRESSED;
            }
            break;
        case FILE_LOAD_UNCOMPRESSED:
            file->OnLoad();
            file->mFileLoadState = FILE_LOAD_LOADED;
            return TRUE;
        case FILE_LOAD_READING:
            readVcount = reg_GX_VCOUNT;
            if (readVcount > 0xbc) {
                return FALSE;
            }
            remaining = mReadRemaining;
            dest = mReadDest;
            fsFile = &request->mFsFile;
            if (remaining > 0x80) {
                readSize = ReadOnThread(fsFile, dest, 0x80);
                if (readSize < 0) {
                    return FALSE;
                }
                mReadDest = mReadDest + readSize;
                mReadRemaining = mReadRemaining - readSize;
            } else {
                if (ReadOnThread(fsFile, dest, remaining) < 0) {
                    return FALSE;
                }
                file->OnLoad();
                file->mFileLoadState = FILE_LOAD_LOADED;
                return TRUE;
            }
            return FALSE;
    }
    return FALSE;
}

BOOL CBinaryFileLoadManage::CancelRequest(LoadRequest *request) {
    CBinaryFile *file;
    s32 state;

    file = request->mFile;
    if (!file) {
        return TRUE;
    }
    request->mFile = NULL;
    state = file->mFileLoadState;
    switch (state) {
        case FILE_LOAD_QUEUED:
            file->mFileLoadState = FILE_LOAD_NONE;
            file->Unload();
            return TRUE;
        case FILE_LOAD_UNCOMPRESSING:
            file->mFileLoadState = FILE_LOAD_NONE;
            file->Unload();
            return TRUE;
        case FILE_LOAD_UNCOMPRESSED:
            file->mFileLoadState = FILE_LOAD_NONE;
            file->Unload();
            return TRUE;
        case FILE_LOAD_READING:
            file->mFileLoadState = FILE_LOAD_NONE;
            file->Unload();
            return TRUE;
    }
    return FALSE;
}

s32 CBinaryFileLoadManage::AdvanceQueue() {
    if (mStopRequested != 0) {
        return 1;
    }
    if (AdvanceRequest(&mQueue[mQueueReadIndex]) != 0) {
        mQueueReadIndex = mQueueReadIndex + 1;
        mQueueReadIndex = mQueueReadIndex & 0xff;
    }
    return mQueueReadIndex == mQueueWriteIndex;
}

BOOL CBinaryFileLoadManage::StartLoadThread() {
    if (mQueueReadIndex != mQueueWriteIndex && OS_IsThreadTerminated(&mLoadThread) != 0) {
        OS_CreateThread(&mLoadThread, (void (*)(void *)) BinaryFileLoadThread, this, mLoadThreadStack + 0x2000, 0x2000,
                        0x18);
        OS_SetThreadStackWarningOffset(&mLoadThread, 0x100);
        OS_WakeupThreadDirect(&mLoadThread);
    }
    return OS_IsThreadTerminated(&mLoadThread);
}

void CBinaryFileLoadManage::NopOnVBlank() {}
