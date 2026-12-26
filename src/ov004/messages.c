#include "ov004/messages.h"
#include "ov004/exp_heap.h"
#include "ov004/code_02295cb8.h"
#include "ov004/pointer_stack.h"
#include "types.h"
#include "code_020680f0.h"

void InitMessagesPool(void) {
    gMessagesPool = AllocZeroedExpHeapBlock(sizeof(MessagesPool), 4);
    gMessagesPool->mFreeList = CreateFilledPointerStack(8, gMessagesPool, 12);
}

void FreeMessagesPool(void) {
    FreeExpHeapBlockAndClearPointer(&gMessagesPool);
}

MessagesPool *gMessagesPool;

MessageFile *LoadMessages(const char *path) {
    MessageFile *messages;
    BmgEntryOffsetSection *section;
    u32 size;
    messages = PopPointerStack(gMessagesPool->mFreeList);
    messages->mFile = LoadFile(path, &size, 4);
    section = &messages->mFile->mFirstSection;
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
