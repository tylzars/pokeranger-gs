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

s32 data_020aa6e4;

s32 func_02005188(struct Unk02004304 *a0) {
    s32 v1 = 0;

    switch (a0->mUnk_58) {
        case 1: {
            if (a0->mUnk_00->func_v2() == 0) {
                a0->mUnk_58 = 13;
                a0->mUnk_68 = 1;
                break;
            }
            s32 a = data_020aa6e4;
            s32 d = a - 1;
            s32 b = ~d;
            s32 e = a0->mUnk_60 + d;
            if (a0->mUnk_64 + ((a + 0x1b) & b) + (e & b) > data_020aa6e8) {
                a0->mUnk_58 = 13;
                a0->mUnk_68 = 0;
                break;
            }
            if (a0->mUnk_00->func_v5(a0->mUnk_64, a0->mUnk_3c, 0x1c, 0) == 0) {
                a0->mUnk_58 = 13;
                a0->mUnk_68 = 2;
                break;
            }
            a0->mUnk_58 = 2;
            a0->mUnk_68 = 0;
            break;
        }
        case 2:
            if (a0->mUnk_00->func_v6(0) == 0) {
                break;
            }
            if (a0->mUnk_00->mResultCode == 0) {
                u32 c;
                if (func_020050fc(a0) != 0) {
                    if (func_0200516c(a0, a0->mUnk_3c, 0x18, a0->mUnk_54) != 0) {
                        a0->mUnk_44[0] = a0->mUnk_64 + ((data_020aa6e4 + 0x1b) & ~(data_020aa6e4 - 1));
                    } else {
                        a0->mUnk_58 = 13;
                        a0->mUnk_68 = 3;
                    }
                    a0->mUnk_50 = (a0->mUnk_50 + 1) % func_02004398(a0, a0->mUnk_6a);
                } else {
                    for (s32 i = 0; i < 8; i++) {
                        a0->mUnk_3c[i] = data_020a1f10[i];
                    }
                    u32 b = func_02004398(a0, a0->mUnk_6a);
                    for (u32 j = 0; j < b; j++) {
                        a0->mUnk_44[j] = -2;
                        a0->mUnk_4c[j] = 0;
                    }
                    a0->mUnk_50 = 0;
                    a0->mUnk_52 = 0;
                    a0->mUnk_56 = 0;
                }
                c = data_020aa6e8;
                if (a0->mUnk_60 + func_0200446c(a0, a0->mUnk_50) > c) {
                    a0->mUnk_58 = 13;
                    a0->mUnk_68 = 0;
                } else {
                    a0->mUnk_58 = 3;
                    a0->mUnk_68 = 0;
                }
            } else {
                a0->mUnk_58 = 13;
                a0->mUnk_68 = 3;
            }
            break;
        case 3:
            func_02005054(a0, 0);
            if (a0->mUnk_00->func_v4(func_0200446c(a0, a0->mUnk_50), a0->mUnk_5c, a0->mUnk_60, 0) == 0) {
                a0->mUnk_58 = 13;
                a0->mUnk_68 = 4;
                break;
            }
            a0->mUnk_58 = 4;
            a0->mUnk_68 = 0;
        case 4:
            if (a0->mUnk_00->func_v6(0) == 0) {
                break;
            }
            if (a0->mUnk_00->mResultCode == 0) {
                a0->mUnk_58 = 7;
                a0->mUnk_68 = 0;
            } else {
                a0->mUnk_58 = 13;
                a0->mUnk_68 = 5;
            }
            break;
        case 7:
            a0->mUnk_44[a0->mUnk_50] = func_0200446c(a0, a0->mUnk_50);
            a0->mUnk_4c[a0->mUnk_50] = func_0200513c(a0, a0->mUnk_5c, a0->mUnk_60);
            a0->mUnk_54 = func_0200513c(a0, a0->mUnk_3c, 0x18);
            a0->mUnk_58 = 10;
            a0->mUnk_68 = 0;
            v1 = 2;
            break;
        case 8:
            if (a0->mUnk_00->func_v4(a0->mUnk_64, a0->mUnk_3c, 0x1c, 0) == 0) {
                a0->mUnk_58 = 13;
                a0->mUnk_68 = 6;
                break;
            }
            a0->mUnk_58 = 9;
            a0->mUnk_68 = 0;
        case 9:
            if (a0->mUnk_00->func_v6(0) == 0) {
                break;
            }
            if (a0->mUnk_00->mResultCode == 0) {
                a0->mUnk_58 = 11;
                a0->mUnk_68 = 0;
            } else {
                a0->mUnk_58 = 13;
                a0->mUnk_68 = 7;
            }
            break;
        case 10:
            v1 = 2;
            break;
        case 11:
            a0->mUnk_00->Close();
            a0->mUnk_58 = 12;
            a0->mUnk_68 = 0;
            v1 = 1;
            break;
        case 12:
            v1 = 1;
            break;
        case 13:
            a0->mUnk_00->Close();
            v1 = (a0->mUnk_68 | 0x80) & 0xff;
            break;
        default:
            v1 = 0x80;
            break;
    }
    return v1;
}

extern s32 data_020aa6e4;

s32 func_0200565c(struct Unk02004304 *a0, s32 a1) {
    func_020044f8(a0, a1);
    switch (a0->mUnk_58) {
        case 0:
        case 0xb:
        case 0xd:
        case 0x14:
        case 0x15:
        case 0x18:
        case 0x19:
            a0->mUnk_69 = 1;
            a0->mUnk_68 = 0;
            a0->mUnk_58 = 1;
            a0->mUnk_68 = 0;
            return 1;
    }
    return 0;
}

s32 func_020056e4(struct Unk02004304 *a0) {
    if (a0->mUnk_58 != 0xa) {
        return 0;
    }
    a0->mUnk_58 = 8;
    a0->mUnk_68 = 0;
    return 1;
}

CBackup::CBackup() {
    mUnk_10 = 0;
    mUnk_14 = 0;
}

CBackup::~CBackup() {}

s32 CBackup::func_v4(s32 a1, u8 *a2, s32 a3, s32 a4) {
    s32 p2 = (s32) a2;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    mUnk_10 = 0;
    if (mIsOpen == 0 && func_v2() == 0) {
        return 0;
    }
    GetBackupPageSize();
    CARD_GetBackupTotalSize();
    mUnk_10 = a4;
    CARD_LockBackup((u16) mLockId);
    v1 = (GetCardCommandType() & 0xff) == 1;
    if (v1 != 0) {
        CARDi_RequestStreamCommand((u32) p2, (u8 *) a1, (u32) a3, (CARDCallback) func_020059fc, (void *) this, (u32) 1,
                                   (u32) 8, (u32) 0xa, (u32) 2);
    } else {
        v2 = (GetCardCommandType() & 0xff) == 2;
        if (v2 != 0) {
            CARDi_RequestStreamCommand((u32) p2, (u8 *) a1, (u32) a3, (CARDCallback) func_020059fc, (void *) this,
                                       (u32) 1, (u32) 7, (u32) 0xa, (u32) 2);
        }
    }
    v3 = CARD_GetResultCode();
    mResultCode = v3;
    if (v3 != 0) {
        v4 = 0;
    } else {
        v4 = 1;
        mUnk_14 = v4;
    }
    return v4;
}

s32 CBackup::func_v5(s32 a1, u8 *a2, s32 a3, s32 a4) {
    s32 p2 = (s32) a2;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    mUnk_10 = 0;
    if (mIsOpen == 0 && func_v2() == 0) {
        return 0;
    }
    GetBackupPageSize();
    CARD_GetBackupTotalSize();
    mUnk_10 = a4;
    CARD_LockBackup((u16) mLockId);
    v1 = (GetCardCommandType() & 0xff) == 1;
    if (v1 != 0) {
        CARDi_RequestStreamCommand((u32) a1, (u8 *) p2, (u32) a3, (CARDCallback) func_020059fc, (void *) this, (u32) 1,
                                   (u32) 6, (u32) 1, (u32) 0);
    } else {
        v2 = (GetCardCommandType() & 0xff) == 2;
        if (v2 != 0) {
            CARDi_RequestStreamCommand((u32) a1, (u8 *) p2, (u32) a3, (CARDCallback) func_020059fc, (void *) this,
                                       (u32) 1, (u32) 6, (u32) 1, (u32) 0);
        }
    }
    v3 = CARD_GetResultCode();
    mResultCode = v3;
    if (v3 != 0) {
        v4 = 0;
    } else {
        v4 = 1;
        mUnk_14 = v4;
    }
    return v4;
}

s32 CBackup::func_v6(s32 a1) {
    if (a1 != 0) {
        CARD_WaitBackupAsync();
        return 1;
    }
    return mUnk_14 == 0;
}

void func_020059fc(struct Unk020059fc *a0) {
    s32 (*v1)(...);

    if (!a0) {
        return;
    }
    a0->mUnk_0c = CARD_GetResultCode();
    a0->mUnk_14 = 0;
    CARD_UnlockBackup((u16) a0->mUnk_08);
    v1 = a0->mUnk_10;
    if (v1 == 0) {
        return;
    }
    v1(0);
}
