#pragma once

#include "System/types.h"

// The first byte of a packet of the session
#define PACKET_HEADER_SPLIT 1
#define PACKET_HEADER_NO_DATA 2
#define PACKET_HEADER_HAS_KEY 0x10
// ParentPacket.mKind
#define PARENT_PACKET_KIND 0xb
// The packet that the parent of a session sends to its children.
struct ParentPacket {
    /* 0 */ u8 mKind;
    /* 1 */ u8 mIsSplit;
    /* 2 */ u8 mAidBitmapHigh;
    /* 3 */ u8 mAidBitmapLow;
    /* 4 */ u8 mSize;
    /* 5 */ u8 mData[0xbb];
};

#ifdef __cplusplus
extern "C" {
#endif

s32 GetRelayState(void);
void ReleaseTransfer(void);
void SendTransferData(void);
void ReleaseTransferIfEndRequested(void);
s32 UpdateCommunication(void);
void UpdateChildSend(void);
s32 BuildRelayParentPacket(s32 bufIndex);
void SendParentData(void);
void UpdateParentSend(void);
void ReceiveParentData(s32 aid, u8 *data, s32 size);
void ReceiveChildPortData(s32 aid, u8 *data, s32 size);
void ReceiveChildData(s32 aid, u8 *data, s32 size);
void ChildSendDoneCallback(s32 succeeded);
void ParentSendDoneCallback(s32 succeeded);
void SendChildData(void);
s32 ReadPacketHeaderBits(u8 *data, s32 aid);
s32 WritePacketHeaderBits(u8 *header);

#ifdef __cplusplus
}
#endif

void RequestRelayEnable(void);
