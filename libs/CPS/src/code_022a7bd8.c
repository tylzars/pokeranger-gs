#include "code_022a7bd8.h"
#include "code_022a6ef0.h"
#include "code_022a6e84.h"
#include "tcp_ip_stack.h"
#include "code_02079d64.h"
#include "code_022a7e44.h"
#include "code_022a679c.h"
#include "code_022a7ff4.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_020776b4.h"
#include "code_022a8074.h"
#include "https_session_upkeep.h"
#include "card_rom_backup_access.h"
#include "code_022a7a88.h"
#include "code_0229f9f4.h"

u8 *ReadHttpsRecordsUntilBytesReceived(s32 *unreadCount, CPSSoc *connection) {
    HttpsState *httpsState;
    u8 *receivedBlock;
    s32 offset;

    httpsState = connection->mHttpsState;
    receivedBlock = httpsState->mReceivedBlock;
    if (receivedBlock != 0 && httpsState->mReceivedBlockReady == 0) {
        offset = httpsState->mReceivedBlockOffset;
        if (ReadExactReceivedBytes(receivedBlock + offset, httpsState->mReceivedBlockEnd - offset, connection) != 0) {
            CPSiFree(httpsState->mReceivedBlock);
            httpsState->mReceivedBlock = 0;
            *unreadCount = 0;
            return 0;
        }
        ProcessHttpsRecord(httpsState, httpsState->mReceivedBlock);
        if (httpsState->mReceivedBlockReady == 0) {
            httpsState->mReceivedBlock = 0;
        }
    }
    while (httpsState->mReceivedBlock == 0) {
        if (ReadHttpsRecordAndSetState(connection) == HTTPS_SETUP_FAILED) {
            *unreadCount = 0;
            return 0;
        }
    }
    *unreadCount = httpsState->mReceivedBlockEnd - httpsState->mReceivedBlockOffset;
    return httpsState->mReceivedBlock + httpsState->mReceivedBlockOffset;
}

void SkipHttpsReceivedBytes(u32 count, CPSSoc *connection) {
    HttpsState *httpsState;
    u8 *receivedBlock;

    httpsState = connection->mHttpsState;
    if (count >= (httpsState->mReceivedBlockEnd - httpsState->mReceivedBlockOffset)) {
        receivedBlock = httpsState->mReceivedBlock;
        if (receivedBlock) {
            CPSiFree(receivedBlock);
        }
        httpsState->mReceivedBlock = 0;
        return;
    }
    httpsState->mReceivedBlockOffset += count;
}

void ReadBufferedHttpsRecord(CPSSoc *connection) {
    HttpsState *httpsState;
    u8 *chunk;
    u32 length;
    s32 isComplete;

    httpsState = connection->mHttpsState;
    if (httpsState->mReceivedBlock == 0) {
        if (connection->mReceiveBufferLength < 5) {
            return;
        }
        chunk = CPSi_TcpReadRaw(&length, connection);
        length = (chunk[3] << 8) + chunk[4] + 5;
        if (length > 0x4805) {
            httpsState->mSetupState = HTTPS_SETUP_FAILED;
            return;
        }
        httpsState->mReceivedBlock = CPSiAlloc(length);
        if (httpsState->mReceivedBlock == 0) {
            httpsState->mSetupState = HTTPS_SETUP_FAILED;
            return;
        }
        httpsState->mReceivedBlockEnd = length;
        httpsState->mReceivedBlockOffset = 0;
        httpsState->mReceivedBlockReady = 0;
    } else if (connection->mReceiveBufferLength == 0) {
        return;
    }
    chunk = CPSi_TcpReadRaw(&length, connection);
    if (length >= httpsState->mReceivedBlockEnd - httpsState->mReceivedBlockOffset) {
        length = httpsState->mReceivedBlockEnd - httpsState->mReceivedBlockOffset;
        isComplete = 1;
    } else {
        isComplete = 0;
    }
    MI_CpuCopy8(chunk, httpsState->mReceivedBlock + httpsState->mReceivedBlockOffset, length);
    CPSi_SocConsumeRaw(length, connection);
    if (isComplete) {
        ProcessHttpsRecord(httpsState, httpsState->mReceivedBlock);
        if (httpsState->mReceivedBlockReady == 0) {
            httpsState->mReceivedBlock = 0;
        }
    } else {
        httpsState->mReceivedBlockOffset += length;
    }
}

s32 ReadHttpsRecordIfBufferedAndGetUnreadByteCount(CPSSoc *connection) {
    HttpsState *httpsState;
    u8 *receivedBlock;

    httpsState = connection->mHttpsState;
    if (!httpsState->mReceivedBlock || httpsState->mReceivedBlockReady == 0) {
        ReadBufferedHttpsRecord(connection);
    }
    receivedBlock = httpsState->mReceivedBlock;
    if (receivedBlock && httpsState->mReceivedBlockReady != 0) {
        return httpsState->mReceivedBlockEnd - httpsState->mReceivedBlockOffset;
    }
    if (!receivedBlock &&
        (connection->mState != SOCKET_STATE_ESTABLISHED || httpsState->mSetupState == HTTPS_SETUP_FAILED)) {
        return -1;
    }
    return 0;
}

s32 SendHttpsBytesInChunks(const u8 *firstBytes, u32 firstLength, const u8 *secondBytes, u32 secondLength,
                           CPSSoc *connection) {
    HttpsState *httpsState;
    u8 *record;
    s32 remaining;
    s32 sentCount;
    u32 firstOrRecordLength;
    s32 chunkLength;
    u32 secondChunkLength;

    httpsState = connection->mHttpsState;
    remaining = firstLength + secondLength;
    sentCount = 0;
    do {
        if (remaining > 0xb4f) {
            chunkLength = 0xb4f;
        } else {
            chunkLength = remaining;
        }
        record = CPSiAlloc(chunkLength + 0x19);
        if (record == 0) {
            break;
        }
        if (firstLength >= chunkLength) {
            firstOrRecordLength = chunkLength;
        } else {
            firstOrRecordLength = firstLength;
        }
        secondChunkLength = chunkLength - firstOrRecordLength;
        MI_CpuCopy8(firstBytes, record + 5, firstOrRecordLength);
        firstBytes += firstOrRecordLength;
        firstLength -= (u32) firstOrRecordLength;
        MI_CpuCopy8(secondBytes, record + 5 + firstOrRecordLength, secondChunkLength);
        record[0] = SSL_RECORD_APPLICATION_DATA;
        record[1] = SSL_VERSION_MAJOR;
        record[2] = 0;
        record[3] = chunkLength >> 8;
        secondBytes += secondChunkLength;
        record[4] = chunkLength;
        firstOrRecordLength = AppendDigestAndXorSentRecordWithKeyStream(httpsState, record);
        if (CPSi_TcpWrite2Raw(record, firstOrRecordLength, 0, 0, connection) < firstOrRecordLength) {
            chunkLength = 0;
        }
        CPSiFree(record);
        remaining -= chunkLength;
        sentCount += chunkLength;
    } while (remaining != 0 && chunkLength != 0);
    return sentCount;
}

void CPSi_SslShutdown(CPSSoc *connection) {
    HttpsState *httpsState;
    u8 alertRecord[0x1c];

    httpsState = connection->mHttpsState;
    if (httpsState->mSetupState == HTTPS_SETUP_COMPLETE) {
        alertRecord[0] = SSL_RECORD_ALERT;
        alertRecord[1] = SSL_VERSION_MAJOR;
        alertRecord[2] = 0;
        alertRecord[3] = 0;
        alertRecord[4] = 2;
        alertRecord[5] = SSL_ALERT_LEVEL_WARNING;
        alertRecord[6] = SSL_ALERT_CLOSE_NOTIFY;
        CPSi_TcpWrite2Raw(alertRecord, AppendDigestAndXorSentRecordWithKeyStream(httpsState, alertRecord), 0, 0,
                          connection);
    }
    httpsState->mSetupState = HTTPS_SETUP_START;
}

s32 ResetHttpsState(CPSSoc *connection) {
    HttpsState *httpsState;
    u8 *receivedBlock;

    httpsState = connection->mHttpsState;
    httpsState->mSetupState = HTTPS_SETUP_START;
    receivedBlock = httpsState->mReceivedBlock;
    if (receivedBlock) {
        CPSiFree(receivedBlock);
    }
    httpsState->mReceivedBlock = 0;
    return 0;
}

void CPS_SetSsl(s32 useHttps) {
    CPSSoc *socket;

    OSi_ReferSymbol(BuildInfo.mSsl);
    socket = OSi_ThreadInfo.mCurrentThread->mSpecific[0];
    if (socket) {
        socket->mUseHttps = useHttps;
    }
}

void CPSi_SslPeriodical(s32 now) {
    s32 interruptState;
    s32 sessionIndex;
    struct HttpsEntry *session;
    OSThread *thread;
    CPSSoc *socket;
    s32 socketThread;
    s32 useHttps;

    interruptState = OS_DisableInterrupts();
    sessionIndex = 0;
    session = gHttpsEntries;
    do {
        if (session->mInUse != 0 && now - session->mLastUseTime > 0x3bd) {
            session->mInUse = 0;
        }
        sessionIndex++;
        session++;
    } while (sessionIndex < 4);
    OS_RestoreInterrupts(interruptState);
    thread = OSi_ThreadInfo.mListHead;
    if (!thread) {
        return;
    }
    do {
        socket = thread->mSpecific[0];
        if (socket) {
            socketThread = socket->mThread;
            if (socketThread != 0) {
                useHttps = socket->mUseHttps;
                if (useHttps != 0 && socket->mState == SOCKET_STATE_ESTABLISHED &&
                    socket->mHttpsState->mSetupState < HTTPS_SETUP_COMPLETE &&
                    (s32) (now - socket->mHandshakeStartTime) > 0xef && socket->mBlockType == SOCKET_BLOCK_TCP_DATA) {
                    socket->mState = SOCKET_STATE_CLOSED;
                    socket->mBlockType = SOCKET_BLOCK_NONE;
                    OS_WakeupThreadDirect(socket->mThread);
                }
            }
        }
        thread = thread->mNext;
    } while (thread);
}
