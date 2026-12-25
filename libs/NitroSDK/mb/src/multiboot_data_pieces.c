#include "multiboot_data_pieces.h"

u8 *MBi_MakeParentSendBuffer(ParentMessage *message, u8 *output) {
    u8 *cursor;
    cursor = output;
    *cursor++ = message->mKind;
    switch (message->mKind) {
        case PARENT_MESSAGE_BEGIN_SEND:
            *cursor++ = message->mFid;
            *cursor++ = (message->mFid & 0xff00) >> 8;
            *cursor++ = message->mSeqno;
            *cursor++ = (message->mSeqno & 0xff00) >> 8;
            break;
        case PARENT_MESSAGE_LISTENING:
        case PARENT_MESSAGE_TURNED_DOWN:
        case PARENT_MESSAGE_WELCOMED:
        case PARENT_MESSAGE_SEND_FINISHED:
        case PARENT_MESSAGE_GAVE_UP:
            break;
        default:
            return NULL;
    }
    return cursor;
}
