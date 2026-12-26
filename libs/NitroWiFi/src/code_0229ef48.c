#include "code_0229ef48.h"
#include "code_02079d64.h"
#include "code_0229ddb4.h"

s32 SOCLi_WriteCallBack(SOCLiCommandPacket *a0);
s32 CPS_SocGetEport(void);
SOCLiCommandPacket *SOCLi_CreateCommandPacket(SOCLiCommandHandler handler, SOCLSocket *socket, s32 flag);

s32 SOCLi_ExecWriteCommand(SOCLSocket *socket, u8 *buffer, s32 length, s32 ringIn, u16 remotePort, u32 remoteIp,
                           s32 isBlocking) {
    SOCLiSocketSendCommandPipe *outPipe = socket->mSendBlock;
    SOCLiCommandWrite *writePacket;
    u8 *ringStart;
    s32 ringSize;
    s32 ringEnd;
    u16 savedBufferIn;
    writePacket = (SOCLiCommandWrite *) SOCLi_CreateCommandPacket(SOCLi_WriteCallBack, outPipe->mExeSocket, isBlocking);
    if (writePacket == NULL) {
        return -33;
    }
    if ((isBlocking & 1) != 0 && socket->mFlagMode != SOCKET_MODE_DATAGRAM_RECEIVE) {
        writePacket->mFlagBlock = 3;
    } else {
        writePacket->mFlagBlock = 0;
    }
    ringStart = outPipe->mBufferArea.mStart;
    ringSize = outPipe->mBufferArea.mSize;
    ringEnd = ringIn + length;
    if (ringEnd < ringSize) {
        writePacket->mBuffer1 = ringStart + ringIn;
        writePacket->mBuffer1Len = length;
        writePacket->mBuffer2 = 0;
        ringIn = ringEnd;
        writePacket->mBuffer2Len = 0;
    } else {
        writePacket->mBuffer1 = ringStart + ringIn;
        writePacket->mBuffer1Len = ringSize - ringIn;
        writePacket->mBuffer2 = ringStart;
        ringIn = length - writePacket->mBuffer1Len;
        writePacket->mBuffer2Len = ringIn;
        MI_CpuCopy8(buffer + writePacket->mBuffer1Len, writePacket->mBuffer2, ringIn);
    }
    MI_CpuCopy8(buffer, writePacket->mBuffer1, writePacket->mBuffer1Len);
    savedBufferIn = outPipe->mBufferIn;
    writePacket->mWriteBufferAfter = ringIn;
    outPipe->mBufferIn = writePacket->mWriteBufferAfter;
    if (socket->mFlagMode == SOCKET_MODE_DATAGRAM_RECEIVE) {
        if (socket->mLocalPort == 0) {
            socket->mLocalPort = CPS_SocGetEport();
            socket->mCps.mLocalPort = socket->mLocalPort;
        }
        writePacket->mLocalPort = socket->mLocalPort;
        if (socket->mRemoteIp == 0 || remoteIp != 0) {
            writePacket->mRemoteIp = remoteIp;
            writePacket->mRemotePort = remotePort;
        } else {
            writePacket->mRemoteIp = socket->mRemoteIp;
            writePacket->mRemotePort = socket->mRemotePort;
        }
    } else {
        writePacket->mRemoteIp = 0;
    }
    if (SOCLi_ExecCommandPacketInSendPipe(outPipe->mExeSocket, writePacket) != 0) {
        length = 0;
        outPipe->mBufferIn = savedBufferIn;
    }
    return length;
}
