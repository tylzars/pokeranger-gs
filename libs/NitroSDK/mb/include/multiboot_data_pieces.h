#pragma once

#include "System/types.h"
#include "multiboot_parent_send_message.h"

// ParentMessage.mKind of the message that says nothing
#define PARENT_MESSAGE_NONE 0
// ParentMessage.mKind.
typedef enum ParentMessageKind {
    PARENT_MESSAGE_LISTENING = 1,
    PARENT_MESSAGE_TURNED_DOWN = 2,
    PARENT_MESSAGE_WELCOMED = 3,
    PARENT_MESSAGE_BEGIN_SEND = 4,
    PARENT_MESSAGE_SEND_FINISHED = 5,
    PARENT_MESSAGE_GAVE_UP = 6,
} ParentMessageKind;

#ifdef __cplusplus
extern "C" {
#endif

u8 *MBi_MakeParentSendBuffer(ParentMessage *message, u8 *output);

#ifdef __cplusplus
}
#endif
