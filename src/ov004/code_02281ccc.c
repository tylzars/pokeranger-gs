#include "ov004/messages.h"
#include "ov004/code_02281ccc.h"
#include "types.h"
#include "code_020680f0.h"

void PushPointerStack(PointerStack *stack, void *pointer);
void DeleteLoadedFile(void *block, ...);
extern MessagesPool *gMessagesPool;
void *LoadFile(const u8 *path, u32 *outSize, s32 alignment);
void *PopPointerStack(PointerStack *stack);

MessageFile *LoadMessages(const char *path) {
    MessageFile *messages;
    BmgEntryOffsetSection *section;
    u32 size;
    messages = PopPointerStack(gMessagesPool->mFreeList);
    messages->mFile = LoadFile(path, &size, 4);
    section = (BmgEntryOffsetSection *) &messages->mFile->mFirstSection;
    messages->mOffsets = section->mEntryOffsets;
    messages->mData = OFFSET_PTR(BmgBodySection, section, section->mNextOffset)->mBody;
    return messages;
}

void ReleaseMessages(MessageFile *messages) {
    DeleteLoadedFile(messages->mFile);
    PushPointerStack(gMessagesPool->mFreeList, messages);
}

void *GetMessageEntry(MessageFile *messages, u32 index) {
    return messages->mData + messages->mOffsets[index & 0x0000ffffu];
}

void *GetMessageEntryAndWriteDigit(MessageFile *messages, u32 index, s32 column, s32 value) {
    u16 *cell = messages->mData + messages->mOffsets[index & 0xffff];
    if (column >= 0) {
        cell[column] = value + 0x30;
    }
    return cell;
}
