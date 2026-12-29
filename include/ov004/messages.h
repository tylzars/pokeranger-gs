#pragma once

#include "System/types.h"

typedef struct PointerStack PointerStack;
typedef struct BmgFile BmgFile;

// A loaded message file: its offset table, text data and the message file itself.
typedef struct MessageFile {
    /* 00 */ u32 *mOffsets;
    /* 04 */ u8 *mData;
    /* 08 */ struct BmgFile *mFile;
} MessageFile;

// The pool of message file entries: a stack of the free ones.
typedef struct MessagesPool {
    /* 00 */ MessageFile mFiles[8];
    /* 60 */ PointerStack *mFreeList;
} MessagesPool;

// A stack of pointers: its slot count, bottom and top index and the stored pointers.
struct PointerStack {
    /* 00 */ u16 mSlotCount;
    /* 02 */ u8 mBottomIndex;
    /* 03 */ u8 mTopIndex;
    /* 04 */ void *mPointers[1];
};

#ifdef __cplusplus
extern "C" {
#endif

void InitMessagesPool(void);

#ifdef __cplusplus
}
#endif

extern MessagesPool *gMessagesPool;

void FreeMessagesPool(void);

typedef struct BmgEntryOffsetSection {
    /* 00 */ u32 mTag;
    /* 04 */ u32 mNextOffset;
    /* 08 */ u8 mUnk_08[8];
    /* 10 */ u32 mEntryOffsets[1];
} BmgEntryOffsetSection;

// A BMG message file: the section count and the first section header.
struct BmgFile {
    /* 00 */ u8 mUnk_00[0xc];
    /* 0c */ u32 mSectionCount;
    /* 10 */ u8 mUnk_10[0x10];
    /* 20 */ BmgEntryOffsetSection mFirstSection;
};

// The body section of a message file: its tag, the offset of the next section and the body bytes.
typedef struct BmgBodySection {
    /* 00 */ u32 mTag;
    /* 04 */ u32 mNextOffset;
    /* 08 */ u8 mBody[1];
} BmgBodySection;

#ifdef __cplusplus
extern "C" {
#endif

MessageFile *LoadMessages(const char *path);
void ReleaseMessages(MessageFile *messages);
void *GetMessageEntry(MessageFile *messages, u32 index);
void *GetMessageEntryAndWriteDigit(MessageFile *messages, u32 index, s32 column, s32 value);

#ifdef __cplusplus
}
#endif
