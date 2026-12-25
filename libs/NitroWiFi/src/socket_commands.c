#include "socket_commands.h"
#include "code_0229e158.h"

u8 *SOCLi_InitCommandPipe(u8 *messages, SOCLiSocketCommandPipe *pipe, SOCLSocketCommandPipeParam *param);
extern struct SOCLSocket *SOCLiUDPSendSocket;

u8 *SOCLi_InitSocket(SOCLSocket *socket, SOCLSocketParam *param) {
    u8 *cursor;
    SOCLiSocketRecvCommandPipe *inPipe;
    SOCLiSocketSendCommandPipe *outPipe;

    socket->mFlagMode = param->mFlagMode;
    socket->mFlagBlock = param->mFlagBlock;
    cursor = (u8 *) &socket->mBlockArea;
    if (param->mRcvbufSize != 0) {
        inPipe = &socket->mBlockArea;
        socket->mReceiveBlock = inPipe;
        inPipe->mConsumedMin = param->mRcvbufConsumeMin;
        cursor = SOCLi_InitCommandPipe(inPipe->mCommandMessages, &inPipe->mCommandPipe, &param->mRecvPipe);
        cursor = SOCLi_InitSocketBuffer(cursor, &socket->mCps.mReceiveBuffer, param->mRcvbufSize);
        cursor = SOCLi_InitSocketBuffer(cursor, &socket->mCps.mLinbuf, param->mLinbufSize);
        inPipe->mUdpDataSizeMax = param->mUdpbufSize;
        inPipe->mUdpDataWaiting.mTail = NULL;
        inPipe->mUdpDataWaiting.mHead = inPipe->mUdpDataWaiting.mTail;
    }
    if (param->mSndbufSize != 0) {
        outPipe = (SOCLiSocketSendCommandPipe *) cursor;
        socket->mSendBlock = outPipe;
        outPipe->mExeSocket = socket;
        cursor = SOCLi_InitCommandPipe(outPipe->mCommandMessages, &outPipe->mCommandPipe, &param->mSendPipe);
        cursor = SOCLi_InitSocketBuffer(cursor, &socket->mCps.mSendBuffer, param->mSndbufSize);
        cursor = SOCLi_InitSocketBuffer(cursor, &socket->mCps.mOutBuffer, param->mOutbufSize);
        cursor = SOCLi_InitSocketBuffer(cursor, &outPipe->mBufferArea, param->mWrtbufSize);
        outPipe->mBufferWaitingTail = 0;
        outPipe->mBufferWaitingHead = outPipe->mBufferWaitingTail;
    } else {
        socket->mSendBlock = SOCLiUDPSendSocket->mSendBlock;
    }
    return cursor;
}
