#include "code_02084924.h"

BOOL OS_SendMessage(OSMessageQueue *queue, void *message, s32 flags);
int PXI_SendWordByFifo(int fifotag, u32 data, BOOL err);
extern OSMessageQueue bufMsgQ;
asm void MI_CpuCopy8(const void *src, void *dest, u32 size);
void DC_StoreRange(const void *addr, u32 size);
void DC_InvalidateRange(void *addr, u32 size);
BOOL OS_JamMessage(OSMessageQueue *queue, void *message, s32 flags);
BOOL OS_ReceiveMessage(OSMessageQueue *queue, void **message, s32 flags);
extern WMState wmInitialized;

// Stores callback as the handler of the command id.
void WMi_SetCallbackTable(u32 id, WMCallback callback) {
    wmInitialized.work->cbTable[id] = callback;
}

void *WmGetCommandBuffer4Arm7(void) {
    u16 *msg;
    if (!OS_ReceiveMessage(&bufMsgQ, (void **) &msg, 0)) {
        return NULL;
    }
    DC_InvalidateRange(msg, 2);
    if (*msg & 0x8000) {
        return msg;
    }
    OS_JamMessage(&bufMsgQ, msg, 1);
    return NULL;
}

// Sends command id with paramNum words to the other processor through a free message of the ring. Returns 8 when no
// message is free or the send fails, otherwise 2.
int WMi_SendCommand(u32 id, u16 paramNum, ...) {
    va_list ap;
    int i;
    int r;
    struct {
        u16 mUnk_00;
        u16 pad_02;
        u32 mUnk_04[1];
    } *msg = WmGetCommandBuffer4Arm7();
    if (msg == NULL) {
        return 8;
    }
    msg->mUnk_00 = id;
    va_start(ap, paramNum);
    for (i = 0; i < paramNum; i++) {
        msg->mUnk_04[i] = *(u32 *) ((ap += 4) - 4);
    }
    DC_StoreRange(msg, 0x100);
    r = PXI_SendWordByFifo(0xa, (u32) msg, 0);
    OS_SendMessage(&bufMsgQ, msg, 1);
    return r < 0 ? 8 : 2;
}

int WMi_SendCommandDirect(void *src, u32 len) {
    int r;
    void *msg = WmGetCommandBuffer4Arm7();
    if (msg == NULL) {
        return 8;
    }
    MI_CpuCopy8(src, msg, len);
    DC_StoreRange(msg, len);
    r = PXI_SendWordByFifo(0xa, (u32) msg, 0);
    OS_SendMessage(&bufMsgQ, msg, 1);
    return r < 0 ? 8 : 2;
}
