#include "code_020d5524.h"
#include "code_020d4d08.h"
#include "code_020d5334.h"

s32 GetOwnAid(void);
s32 IsAidConnected(s32 a0);
void func_02001124(void *a0);

void ReleaseSyncWork(void) {
    if (data_ov027_020eacb0 != 0) {
        func_02001124(data_ov027_020eacb0);
    }
    data_ov027_020eacb0 = 0;
}

void ReceiveSyncRequest(s32 aid, s32 size, u8 *data) {
    u8 b0;
    u8 b1[2];
    u16 i;

    b0 = *data;
    if (GetOwnAid() != 0) {
        return;
    }
    b1[0] = aid;
    b1[1] = b0;
    QueueFixedParentCommand(0x12, b1);
    data_ov027_020eacb0->mAidSyncValue[aid] = b0;
    for (i = 0; i < 8; i++) {
        if (IsAidConnected(i) != 0 && b0 != data_ov027_020eacb0->mAidSyncValue[i]) {
            return;
        }
    }
    QueueFixedParentCommand(0x11, &b0);
}

void ReceiveAidSyncValue(s32 aid, s32 size, u8 *data) {
    data_ov027_020eacb0->mAidSyncValue[data[0]] = data[1];
}

void ReceiveSyncedValue(s32 aid, s32 size, u8 *data) {
    data_ov027_020eacb0->mSyncedValue = *data;
}

void RequestSync(s32 syncValue) {
    data_ov027_020eacb0->mSyncValue = syncValue;
    data_ov027_020eacb0->mSyncPending = 1;
}

void SendPendingSync(void) {
    if (data_ov027_020eacb0 == 0 || data_ov027_020eacb0->mSyncPending == 0) {
        return;
    }
    if (QueueFixedCommand(0x10, &data_ov027_020eacb0->mSyncValue) == 0) {
        return;
    }
    data_ov027_020eacb0->mSyncPending = 0;
}

s32 IsSyncValueReached(s32 syncValue) {
    if (data_ov027_020eacb0 == 0) {
        return 1;
    }
    return data_ov027_020eacb0->mSyncedValue == syncValue;
}

void func_ov027_020d56cc(s32 a0, s32 a1, u8 *a2) {
    data_ov027_020eacb0->mUnk_00[a0][0] = a2[0];
    data_ov027_020eacb0->mUnk_00[a0][1] = a2[1];
}
