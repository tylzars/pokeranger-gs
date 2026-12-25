#include "code_020880d8.h"

extern struct MB_CommPWork *mbc;
int MBi_BlockHeaderEnd(int size, u32 childMask, void *data);
u8 *MBi_MakeParentSendBuffer(ParentMessage *message, u8 *output);

int MBi_CommParentSendMsg(u8 messageKind, u32 childMask) {
    ParentMessage message;
    message.mKind = messageKind;
    MBi_MakeParentSendBuffer(&message, (u8 *) mbc);
    return MBi_BlockHeaderEnd(6, childMask, mbc);
}
