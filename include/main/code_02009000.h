#pragma once

#include "types.h"
#include "ov002/code_020d6408_types.h"

struct MessageFileData;
struct Unk0200bb78;

struct LoadedMessageFile {
    LoadedMessageFile();
    ~LoadedMessageFile();
    void Load(s32 a1, struct Unk0200bb78 **a2);
    void Unload();
    void *GetMessage(u32 a1);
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
    struct LoadedMessageFile *Find(s32 a1);
    struct LoadedMessageFile *FindOrLoad(u32 a1);
    const char *GetMessage(u32 a1, s32 a2);
    void Unload(u32 a1);
    s32 GetMessageCount(s32 a1);
    struct LoadedMessageFile *Add(struct LoadedMessageFile *a1);
    void Remove(struct LoadedMessageFile *a1);
    void Init();

    /* 00 */ LoadedMessageFile mHead;
};

extern MessageFiles gMessageFiles;
