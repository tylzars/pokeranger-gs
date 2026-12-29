#include "multiboot_parent_send_message.h"
#include "multiboot_block_info_table.h"
#include "multiboot_block_header_checksum.h"
#include "multiboot_data_pieces.h"

int MBi_CommParentSendMsg(u8 messageKind, u32 childMask) {
    ParentMessage message;
    message.mKind = messageKind;
    MBi_MakeParentSendBuffer(&message, mbc->mSendBuffer);
    return MBi_BlockHeaderEnd(6, childMask, mbc);
}
