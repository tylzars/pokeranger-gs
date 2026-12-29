#include "read_buffer_size.h"

s32 SOCLi_GetReadBufferOccpiedSize(SOCLSocket *socket) {
    SOCLiSocketRecvCommandPipe *inPipe;
    s32 size;
    s32 flagMode;
    SOCLiSocketUdpData *datagram;

    inPipe = socket->mReceiveBlock;
    size = 0;
    if (inPipe) {
        flagMode = socket->mFlagMode;
        if (flagMode == SOCKET_MODE_DATAGRAM_RECEIVE) {
            datagram = inPipe->mUdpDataOut;
            if (datagram) {
                size = datagram->mSize;
            }
        } else if (flagMode == SOCKET_MODE_STREAM || flagMode == SOCKET_MODE_STREAM_READ_COMMAND) {
            size = socket->mCps.mReceiveBufferLength - inPipe->mConsumed;
        }
    }
    return size;
}
