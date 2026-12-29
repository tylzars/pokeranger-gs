#pragma once

#include "System/types.h"
#include "Field/FieldContext.h"

struct MessageFileData;

struct LoadedMessageFile {
    LoadedMessageFile();
    ~LoadedMessageFile();
    void Load(s32 fileId, void *buffer);
    void Unload();
    void *GetMessage(u32 index);
    s32 GetMessageCount();
    BOOL TryFinishLoad();
    /* 00 */ s32 mFileId;
    /* 04 */ s32 mPendingFileId;
    /* 08 */ s32 mLoaded;
    /* 0c */ CBinaryFile mFile;
    /* 24 */ struct MessageFileData *mData;
    /* 28 */ struct LoadedMessageFile *mNext;
    /* 2c */ struct LoadedMessageFile *mPrev;
};

// the loaded message files, a list behind one head node
class MessageFiles {
public:
    MessageFiles();
    ~MessageFiles();
    void UnloadAll();
    struct LoadedMessageFile *Find(s32 fileId);
    struct LoadedMessageFile *FindOrLoad(u32 fileId);
    const char *GetMessage(u32 fileId, s32 index);
    void Unload(u32 fileId);
    s32 GetMessageCount(s32 fileId);
    struct LoadedMessageFile *Add(struct LoadedMessageFile *node);
    void Remove(struct LoadedMessageFile *node);
    void Init();

    /* 00 */ LoadedMessageFile mHead;
};

extern MessageFiles gMessageFiles;
