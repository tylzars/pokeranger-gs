#include "code_020880d8.h"
#include "code_020892e8.h"
#include "code_02089514.h"
#include "multiboot_data_pieces.h"

int MBi_CommParentSendMsg(u8 messageKind, u32 childMask) {
    ParentMessage message;
    message.mKind = messageKind;
    MBi_MakeParentSendBuffer(&message, mbc->mSendBuffer);
    return MBi_BlockHeaderEnd(6, childMask, mbc);
}
