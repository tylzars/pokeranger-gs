#include "types.h"
#include "code_0229dccc.h"
#include "code_0229dd2c.h"

struct Unkov004_0229dce0 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct Unk02077c44 *mResponse;
    /* 0c */ u8 pad_0c[0x1];
    /* 0d */ s8 mFlagBlock;
};

void SendSocketCommandPacketInCtrlPipe(SOCLSocket *socket, SOCLiCommandPacket *packet) {
    SOCLi_SendCommandPacket(GetSocketCtrlPipe(socket), packet);
}
