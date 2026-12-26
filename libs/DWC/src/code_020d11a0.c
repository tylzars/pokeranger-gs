#include "code_020d11a0.h"
#include "code_020790cc.h"
#include "code_02079d64.h"
#include "code_02085d68.h"

s32 func_ov027_020d50e4(void);
s32 func_ov027_020d536c(void);
s32 func_ov027_020d503c(s32 a0);
void func_ov027_020d14c8(struct Unkov027_020d14c8 *a0);
s32 func_ov027_020d52f0(void);
void func_ov027_020d1e18(void *a0, s32 a1);
s32 func_ov027_020d4ad4(s32 a0, u8 *a1, s32 a2);
void func_02001124(void *a0);

void func_ov027_020d11a0(void) {
    s32 i;

    if (data_ov027_020eac90 == 0) {
        return;
    }
    for (i = 0; i < 8; i++) {
        data_ov027_020eac90->mPlayerData[i] = 0;
    }
    if (data_ov027_020eac90 != 0) {
        func_02001124(data_ov027_020eac90);
    }
    data_ov027_020eac90 = 0;
}

void func_ov027_020d11fc(void) {
    s32 v1;

    v1 = func_ov027_020d52f0();
    OS_GetMacAddress(data_ov027_020eac90->mPlayers[v1].mMacAddress);
    func_ov027_020d4ad4(3, data_ov027_020eac90->mPlayers[v1].pad_00, sizeof(struct Unkov027_020d11a0B));
}

s32 func_ov027_020d1240(void) {
    return sizeof(struct Unkov027_020d11a0B);
}

void func_ov027_020d1248(void) {
    if (data_ov027_020eac90 != 0) {
        data_ov027_020eac90->mUnk_398 = 1;
    }
}

void func_ov027_020d1264(s32 a0, s32 a1, struct Unkov027_020d11a0B *a2) {
    if (data_ov027_020eac90 == 0) {
        return;
    }
    if (a2->mData.mUnk_19 != 2) {
        WM_Disconnect(0, (u16) a0);
        return;
    }
    MI_CpuCopy8(a2, &data_ov027_020eac90->mPlayers[a2->mAid], sizeof(struct Unkov027_020d11a0B));
    data_ov027_020eac90->mLastAid = a2->mAid;
    if (data_ov027_020eac90->mPlayerState[data_ov027_020eac90->mLastAid] < 2) {
        data_ov027_020eac90->mPlayerState[data_ov027_020eac90->mLastAid] = 1;
        if (data_ov027_020eac90->mLastAid == func_ov027_020d52f0()) {
            data_ov027_020eac90->mPlayerState[data_ov027_020eac90->mLastAid] = 3;
        }
    }
}

void func_ov027_020d1310(s32 a0, s32 a1, struct Unkov027_020d11a0B *a2) {
    if (data_ov027_020eac90 == 0) {
        return;
    }
    if (a2->mData.mUnk_19 != 2) {
        WM_Disconnect(0, (u16) a0);
        return;
    }
    MI_CpuCopy8(a2, &data_ov027_020eac90->mPlayers[a0], sizeof(struct Unkov027_020d11a0B));
    func_ov027_020d1e18(data_ov027_020eac90->mPlayers[a0].mMacAddress, a0);
    data_ov027_020eac90->mPlayerState[a0] = 1;
    if (a0 == func_ov027_020d52f0()) {
        data_ov027_020eac90->mPlayerState[a0] = 3;
    } else {
        data_ov027_020eac90->mHasOtherPlayer = 1;
    }
}

void func_ov027_020d13c8(s32 a0) {
    func_ov027_020d14c8(data_ov027_020eac90->mPlayerData[a0]);
    data_ov027_020eac90->mPlayerState[a0] = 0;
}

void func_ov027_020d1400(void) {
    u16 i;

    if (data_ov027_020eac90 != 0 && func_ov027_020d50e4() != 0) {
        for (i = 0; i < 8; i++) {
            if (func_ov027_020d503c(i) == 0 && (i != 0 || func_ov027_020d536c() == 0) &&
                data_ov027_020eac90->mPlayerState[i] != 0) {
                func_ov027_020d13c8(i);
            }
        }
    }
}
