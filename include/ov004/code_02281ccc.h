#pragma once

#include "types.h"

typedef struct Bmg Bmg;

// A loaded message file: its offset table, text data and the message file itself.
typedef struct MessageFile {
    /* 00 */ u32 *mOffsets;
    /* 04 */ u8 *mData;
    /* 08 */ struct Bmg *mFile;
} MessageFile;

typedef struct BmgSectionHeader {
    /* 00 */ u32 mTag;
    /* 04 */ u32 mNextOffset;
} BmgSectionHeader;

// A BMG message file: the section count and the first section header.
typedef struct Bmg {
    /* 00 */ u8 mUnk_00[0xc];
    /* 0c */ u32 mSectionCount;
    /* 10 */ u8 mUnk_10[0x10];
    /* 20 */ BmgSectionHeader mFirstSection;
} Bmg;

typedef struct BmgEntryOffsetSection {
    /* 00 */ u32 mTag;
    /* 04 */ u32 mNextOffset;
    /* 08 */ u8 mUnk_08[8];
    /* 10 */ u32 mEntryOffsets[1];
} BmgEntryOffsetSection;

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
