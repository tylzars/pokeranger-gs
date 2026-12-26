#include "main/code_02005188.h"
#include "code_02083370.h"
#include "card_rom_backup_access.h"
#include "code_02083a6c.h"
#include "code_02083aa8.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02004774.h"
#include "main/code_02000b98.h"
#include "code_02083a80.h"
#include "unk_virtuals.h"

extern s32 data_020aa6e4;

CBackupSync::CBackupSync() {
    mUnk_10 = 0;
    mUnk_14 = 0;
    mBackupPos = 0;
    mRequest = 0;
}

CBackupSync::~CBackupSync() {}

s32 CBackupSync::func_v2() {
    mUnk_14 = 0;
    mBackupPos = 0;
    mUnk_10 = 0;
    mRequest = 0;
    CBackupBase::func_v2();
}

s32 CBackupSync::func_v4(s32 a1, u8 *a2, s32 a3, s32 a4) {
    s32 p2 = (s32) a2;
    if (mIsOpen == 0 && func_v2() == 0) {
        return 0;
    }
    if (mRequest != 0) {
        return 0;
    }
    mRequest = 2;
    mUnk_14 = p2;
    mBackupPos = a1;
    mUnk_10 = a3;
    return 1;
}

s32 CBackupSync::func_v5(s32 a1, u8 *a2, s32 a3, s32 a4) {
    s32 p2 = (s32) a2;
    if (mIsOpen == 0 && func_v2() == 0) {
        return 0;
    }
    if (mRequest != 0) {
        return 0;
    }
    mRequest = 1;
    mUnk_14 = p2;
    mBackupPos = a1;
    mUnk_10 = a3;
    return 1;
}

s32 CBackupSync::AdvanceRequest() {
    s32 v1;
    s32 v2;
    s32 v3;
    u32 v4;
    u16 v5;
    s32 v6;
    s32 v7;
    u32 v8;
    u16 v9;
    s32 v10;
    s32 v11;

    v1 = mRequest;
    v2 = 0;
    v3 = 0;
    switch (v1) {
        case 1:
            v4 = mUnk_10;
            v5 = mLockId;
            if (v4 >= 0x800) {
                v4 = 0x800;
            }
            CARD_LockBackup(v5);
            v6 = (GetCardCommandType() & 0xff) == 1;
            if (v6 != 0) {
                v3 = CARDi_RequestStreamCommand(mBackupPos, (u8 *) mUnk_14, v4, 0, 0, 0, 6, 1, 0);
            } else {
                v7 = (GetCardCommandType() & 0xff) == 2;
                if (v7 != 0) {
                    v3 = CARDi_RequestStreamCommand(mBackupPos, (u8 *) mUnk_14, v4, 0, 0, 0, 6, 1, 0);
                }
            }
            mResultCode = CARD_GetResultCode();
            CARD_UnlockBackup((u16) mLockId);
            if (v3 != 0) {
                mUnk_10 = mUnk_10 - v4;
                mBackupPos = mBackupPos + v4;
                mUnk_14 = mUnk_14 + v4;
                if (mUnk_10 == 0) {
                    v2 = 1;
                }
            } else {
                v2 = 1;
            }
            break;
        case 2:
            v8 = mUnk_10;
            v9 = mLockId;
            if (v8 >= 0x800) {
                v8 = 0x800;
            }
            CARD_LockBackup(v9);
            v10 = (GetCardCommandType() & 0xff) == 1;
            if (v10 != 0) {
                v3 = CARDi_RequestStreamCommand(mUnk_14, (u8 *) mBackupPos, v8, 0, 0, 0, 8, 0xa, 1);
            } else {
                v11 = (GetCardCommandType() & 0xff) == 2;
                if (v11 != 0) {
                    v3 = CARDi_RequestStreamCommand(mUnk_14, (u8 *) mBackupPos, v8, 0, 0, 0, 7, 0xa, 1);
                }
            }
            mResultCode = CARD_GetResultCode();
            CARD_UnlockBackup((u16) mLockId);
            if (v3 != 0) {
                mUnk_10 = mUnk_10 - v8;
                mBackupPos = mBackupPos + v8;
                mUnk_14 = mUnk_14 + v8;
                if (mUnk_10 == 0) {
                    v2 = 1;
                }
            } else {
                v2 = 1;
            }
            break;
        default:
            v2 = 1;
            break;
    }
    if (v2 != 0) {
        mRequest = 0;
    }
    return v2;
}
