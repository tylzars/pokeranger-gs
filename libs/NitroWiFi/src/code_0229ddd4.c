#include "types.h"
#include "code_0229dd44.h"
#include "code_0229dccc.h"
#include "code_02077e40.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_02077aa0.h"
#include "code_02077c6c.h"
#include "code_0229dcac.h"
#include "code_0229ddd4.h"

s32 SOCLi_ExecCommandPacketInCtrlPipe(SOCLSocket *socket, SOCLiCommandPacket *packet) {
    return SOCLi_ExecCommandPacket(GetSocketCtrlPipe(socket), packet);
}

struct Unk02077c44_2 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0xe0];
    /* 100 */ s32 mUnk_100;
    /* 104 */ struct Unkov004_0229f5a0B *mUnk_104;
    /* 108 */ u16 mUnk_108;
    /* 10a */ u8 pad_10a[0x2];
    /* 10c */ u8 mUnk_10c[0x4];
};

struct Unkov004_0229ddecZ {
    /* 00 */ s32 pad_00[27];
    /* 6c */ s32 mUnk_6c;
};

struct Unkov004_0229ddecY {
    /* 00 */ s32 (*mUnk_00)();
    /* 04 */ struct Unkov004_0229ddecZ *mUnk_04;
    /* 08 */ s32 mUnk_08;
};

void SOCLi_CommandPacketHandler(void *queueArgument) {
    OSMessageQueue *queue = queueArgument;
    SOCLiCommandPacket *packet;
    u32 interruptState;
    s32 result;

    while (TRUE) {
        OS_ReadMessage(queue, (OSMessage *) &packet, 1);
        if (!packet) {
            break;
        }
        result = packet->mHandler(packet);
        interruptState = OS_DisableInterrupts();
        OS_DisableScheduler();
        OS_ReceiveMessage(queue, 0, 0);
        if (packet->mSocket) {
            packet->mSocket->mEntryResult = result;
        }
        if (packet->mResponse != 0) {
            OS_SendMessage(packet->mResponse, (void *) result, 0);
        }
        SOCLi_FreeCommandPacket(packet);
        OS_EnableScheduler();
        OS_RestoreInterrupts(interruptState);
    }
}
