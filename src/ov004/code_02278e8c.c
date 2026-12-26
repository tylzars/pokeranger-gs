#include "code_022ab20c.h"
#include "processor_interrupt_flags_and_halt.h"
#include "wireless_connection_manager.h"
#include "code_022aa5b0.h"
#include "ov004/code_02278e8c.h"
#include "access_point_list.h"
#include "code_02077c6c.h"
#include "ov004/code_02276b58.h"
#include "ov004/code_02277680.h"
#include "code_020779a0.h"
#include "ov004/code_02278204.h"
#include "ov004/code_02278da4.h"
#include "types.h"
#include "code_02079c48.h"
#include "code_02079d64.h"
#include "code_02077c2c.h"
#include "code_02078944.h"
#include "code_02078b38.h"
#include "code_02078ce0.h"
#include "code_020846d0.h"
#include "code_02085554.h"
#include "code_0206ef2c.h"
#include "code_022a9fb4.h"

u8 data_ov004_022f03f0[32];

#pragma thumb on

void *data_ov004_022f0270[4];
OSMessageQueue data_ov004_022f0280;
WMBssDesc data_ov004_022f02a0 __attribute__((aligned(32)));

s32 func_ov004_02278e8c(void *(*a0)(u32), void (*a1)(void *)) {
    s32 v1;
    OSIntrMode v2;
    s32 b0;

    v1 = 1;
    OS_InitMessageQueue(&data_ov004_022f0280, data_ov004_022f0270, 4);
    if (a0 == 0 || a1 == 0) {
        return -1;
    }
    v2 = OS_DisableInterrupts();
    data_ov004_022f0260.mUnk_00 = a0;
    data_ov004_022f0260.mUnk_0c = a1;
    OS_RestoreInterrupts(v2);
    data_ov004_022f0260.mUnk_08 = data_ov004_022f0260.mUnk_00(0x5890);
    if (data_ov004_022f0260.mUnk_08 == 0) {
        return v1 - 2;
    }
    if (func_ov004_02279928(func_ov004_02278e64, (s32) data_ov004_022f0260.mUnk_08, 0x5890) == 0) {
        v1 = 0;
    }
    while (v1 != 0) {
        OS_ReceiveMessage(&data_ov004_022f0280, (void **) &b0, 1);
        switch (b0) {
            case 6:
                return 0;
            case 4:
            case 5:
                break;
            case 0:
            case 1:
            case 2:
            case 3:
            case 7:
            case 8:
            case 9:
            case 0xa:
            case 0xb:
            case 0xc:
            case 0xd:
            case 0xe:
            case 0xf:
            default:
                v1 = 0;
                break;
        }
    }
    data_ov004_022f0260.mUnk_0c(data_ov004_022f0260.mUnk_08);
    return -1;
}

s32 func_ov004_02278f50(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 b0;

    v1 = 1;
    v2 = v1 - 2;
    if (data_ov004_022f0260.mUnk_0c == 0) {
        return v2;
    }
    if (func_ov004_0227984c() == 0) {
        return v1 - 2;
    }
    do {
        OS_ReceiveMessage(&data_ov004_022f0280, (void **) (&b0), 1);
        v3 = b0;
        switch (v3) {
            case 4:
            case 5:
                break;
            case 0x14:
                v1 = 0;
                v2 = 0;
                data_ov004_022f0260.mUnk_0c(data_ov004_022f0260.mUnk_08);
                break;
            case 0:
            case 1:
            case 2:
            case 3:
            case 6:
            case 7:
            case 8:
            case 9:
            case 0xa:
            case 0xb:
            case 0xc:
            case 0xd:
            case 0xe:
            case 0xf:
            case 0x10:
            case 0x11:
            case 0x12:
            case 0x13:
            default:
                v1 = 0;
                break;
        }
    } while (v1 != 0);
    v4 = OS_DisableInterrupts();
    data_ov004_022f0260.mUnk_00 = 0;
    data_ov004_022f0260.mUnk_0c = 0;
    OS_RestoreInterrupts(v4);
    return v2;
}

s32 func_ov004_02278fe8(void) {
    s32 v1;
    s32 v3;
    s32 b0;

    v1 = -1;
    if (func_ov004_02279814() != 0) {
        do {
            OS_ReceiveMessage(&data_ov004_022f0280, (void **) &b0, 1);
            if (b0 == 0xe) {
                v3 = 0;
                v1 = 0;
            } else {
                v3 = 0;
            }
        } while (v3 != 0);
    }
    return v1;
}

s32 func_ov004_02279020(struct EssidEntryList **a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    WMBssDesc *v6;
    WMBssDesc *v7;
    struct EssidEntryList *v8;
    s32 i;
    s32 b0;
    OSAlarm b1;

    v1 = -1;
    v2 = 1;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    if (data_ov004_022f0260.mUnk_00 == 0 || data_ov004_022f0260.mUnk_0c == 0) {
        return -1;
    }
    v6 = (WMBssDesc *) data_ov004_022f0260.mUnk_00(0x3000);
    if (v6 == 0) {
        return v3 - 1;
    }
    v7 = v6;
    if (func_ov004_022796e8(0, 0, 0, 0x30bffe) != 0) {
        OS_CreateAlarm(&b1);
        OS_SetAlarm(&b1, 0x3fec42, func_ov004_02278e78, (void *) 0x13);
        do {
            OS_ReceiveMessage(&data_ov004_022f0280, (void **) &b0, 1);
            switch (b0) {
                case 0x13:
                    if (v3 == 0) {
                        if (v5 != 0) {
                            v4 = func_ov004_022796a4(v6, 0x40);
                        }
                        if (func_ov004_022797d8() == 0) {
                            goto L0;
                        }
                        v3 = 1;
                    }
                    break;
                case 5:
                    if (v3 == 0) {
                        if (v5 < 8) {
                            v5++;
                        } else {
                            v4 = func_ov004_022796a4(v6, 0x40);
                            if (func_ov004_022797d8() == 0) {
                                goto L0;
                            }
                            v3 = 1;
                        }
                    }
                    break;
                case 0xa:
                    v2 = 0;
                    v1 = 0;
                    break;
                case 4:
                case 8:
                case 0x12:
                    break;
                case 0:
                case 1:
                case 2:
                case 3:
                case 6:
                case 7:
                case 9:
                case 0xb:
                case 0xc:
                case 0xd:
                case 0xe:
                case 0xf:
                case 0x10:
                case 0x11:
                default:
                    goto L0;
            }
        } while (v2 != 0);
        if (v4 != 0) {
            v8 = (struct EssidEntryList *) data_ov004_022f0260.mUnk_00((v4 - 1) * sizeof(struct EssidEntry) +
                                                                       sizeof(struct EssidEntryList));
            if (v8 != 0) {
                goto L1;
            }
            goto L0;
        } else {
            v8 = (struct EssidEntryList *) data_ov004_022f0260.mUnk_00(sizeof(struct EssidEntryList));
            if (v8 == 0) {
                goto L0;
            }
        }
    L1:
        *a0 = v8;
        v8->mCount = v4;
        for (i = 0; i < v4; i++) {
            func_ov004_02278da4(v6, &v8->mEntries[i]);
            v6++;
        }
    L0:
        OS_CancelAlarm(&b1);
        while (OS_ReceiveMessage(&data_ov004_022f0280, (void **) &b0, 0) == 1) {
        }
    }
    data_ov004_022f0260.mUnk_0c(v7);
    return v1;
}

#pragma push
#pragma optimization_level 2
s32 func_ov004_02279198(struct EssidMelcoRequest *a0, struct EssidEntryList *a1) {
    s32 v1;
    s32 v2;
    s32 v4;
    s32 v6;
    s32 v9;
    s32 b16;
    OSAlarm b20;

    v1 = 1;
    v2 = v1 - 2;
    v4 = 0;
    if (a0->mUseSharedKey == 0) {
        v6 = v1 << 0x13;
    } else if (a0->mUseSharedKey == 1) {
        v6 = 0xc0000;
    }
    v6 |= 0x30000;
    MI_CpuFill8(&data_ov004_022f0360, 0, 0x60);
    if (a0->mMelcoLength == 5) {
        data_ov004_022f0360.mMode = 1;
    } else if (a0->mMelcoLength == 0xd) {
        data_ov004_022f0360.mMode = 2;
    } else if (a0->mMelcoLength == 0x10) {
        data_ov004_022f0360.mMode = 3;
    } else {
        return -1;
    }
    data_ov004_022f0360.mKeyId = v4;
    MI_CpuCopy8(a0->mMelcoBytes, (u8 *) &data_ov004_022f0360 + (v4 * 0x14 + 2), a0->mMelcoLength);
    WCM_ClearApList();
    if (func_ov004_022796e8(0, &a0->mEssid, a0->mEssidLength, 0x30bffe) != 0) {
        v9 = 0;
        OS_CreateAlarm(&b20);
        OS_SetAlarm(&b20, 0x3fec42, func_ov004_02278e78, (void *) 0x12);
        while (v1 != 0) {
            OS_ReceiveMessage(&data_ov004_022f0280, (void **) &b16, 1);
            switch (b16) {
                case 4:
                case 8:
                    break;
                case 0x12:
                    if (v4 == 0) {
                        v1 = 0;
                    }
                    break;
                case 0x13:
                    (void) b16;
                    break;
                case 5:
                    if (v4 == 0) {
                        OS_CancelAlarm(&b20);
                        if (func_ov004_022796a4(&data_ov004_022f02a0, 1) != 1) {
                            v1 = 0;
                        } else {
                            s32 v11;
                            func_ov004_02278e30(a0, &data_ov004_022f02a0);
                            for (v11 = 0; v11 < data_ov004_022f02a0.mSsidLength; v11++) {
                            }
                            if (func_ov004_022798a4(&data_ov004_022f02a0, &data_ov004_022f0360, v6) == 0) {
                                v1 = 0;
                            } else {
                                v4 = 1;
                            }
                        }
                    }
                    break;
                case 0xa:
                    func_ov004_02278e30(a0, &data_ov004_022f02a0);
                    if (func_ov004_022798a4(&data_ov004_022f02a0, &data_ov004_022f0360, v6) == 0) {
                        v1 = 0;
                    }
                    break;
                case 0xc:
                    v1 = 0;
                    v2 = 0;
                    break;
                case 0xd:
                    if (++v9 < 3) {
                        if (func_ov004_022798a4(&data_ov004_022f02a0, &data_ov004_022f0360, v6) == 0) {
                            v1 = 0;
                        }
                    } else {
                        v1 = 0;
                    }
                    break;
                case 0:
                case 1:
                case 2:
                case 3:
                case 6:
                case 7:
                case 9:
                case 0xb:
                case 0xe:
                case 0xf:
                case 0x10:
                case 0x11:
                default:
                    v1 = 0;
                    break;
            }
        }
        OS_CancelAlarm(&b20);
        while (OS_ReceiveMessage(&data_ov004_022f0280, (void **) &b16, 0) == 1) {
        }
    }
    func_ov004_02278e54(a1, &data_ov004_022f02a0, v2 == 0);
    return v2;
}
#pragma pop

void func_ov004_02279368(s32 a0) {
    func_020779a0(a0);
}

s32 func_ov004_02279370(s32 a0) {
    s32 (*v1)(...);

    v1 = data_ov004_022f0260.mUnk_04;
    if (v1 != 0) {
        v1(a0);
    }
    return 0;
}

void func_ov004_02279384(WCMNotice *a0) {
    if (a0 == 0) {
        return;
    }
    switch (a0->mNotify) {
        case 1:
            if (a0->mResult == 0) {
                if (data_ov004_022f03c0.mUnk_18 == 4) {
                    data_ov004_022f03c0.mUnk_18 = 3;
                    if (data_ov004_022f03c0.mUnk_1c != 0) {
                        data_ov004_022f03c0.mUnk_1c(6, 0);
                    }
                } else if (data_ov004_022f03c0.mUnk_18 == 6) {
                    if (WCM_SearchAsync(data_ov004_022f03c0.mUnk_10, data_ov004_022f03c0.mUnk_14,
                                        data_ov004_022f03c0.mUnk_04) != 3) {
                        data_ov004_022f03c0.mUnk_18 = 3;
                        if (data_ov004_022f03c0.mUnk_1c != 0) {
                            data_ov004_022f03c0.mUnk_1c(2, 0);
                        }
                    }
                } else if (data_ov004_022f03c0.mUnk_18 == 8) {
                    if (WCM_ConnectAsync(data_ov004_022f03c0.mUnk_20, data_ov004_022f03c0.mUnk_24,
                                         data_ov004_022f03c0.mUnk_0c) != 3) {
                        data_ov004_022f03c0.mUnk_18 = 3;
                        if (data_ov004_022f03c0.mUnk_1c != 0) {
                            data_ov004_022f03c0.mUnk_1c(2, 0);
                        }
                    }
                }
            } else {
                data_ov004_022f03c0.mUnk_18 = 1;
                if (data_ov004_022f03c0.mUnk_1c != 0) {
                    data_ov004_022f03c0.mUnk_1c(2, 0);
                }
            }
            break;
        case 3:
            if (a0->mResult == 0) {
                if (data_ov004_022f03c0.mUnk_18 == 6) {
                    data_ov004_022f03c0.mUnk_18 = 5;
                    if (data_ov004_022f03c0.mUnk_1c != 0) {
                        data_ov004_022f03c0.mUnk_1c(8, 0);
                    }
                }
            } else {
                data_ov004_022f03c0.mUnk_18 = 3;
                if (data_ov004_022f03c0.mUnk_1c != 0) {
                    data_ov004_022f03c0.mUnk_1c(9, 0);
                }
            }
            break;
        case 5:
            if (a0->mResult == 0) {
                if (data_ov004_022f03c0.mUnk_18 == 8) {
                    data_ov004_022f03c0.mUnk_18 = 7;
                    if (data_ov004_022f03c0.mUnk_1c != 0) {
                        data_ov004_022f03c0.mUnk_1c(12, 0);
                    }
                }
            } else {
                data_ov004_022f03c0.mUnk_18 = 3;
                if (data_ov004_022f03c0.mUnk_1c != 0) {
                    data_ov004_022f03c0.mUnk_1c(13, 0);
                }
            }
            break;
        case 4:
            if (a0->mResult == 0) {
                if (data_ov004_022f03c0.mUnk_18 == 4) {
                    data_ov004_022f03c0.mUnk_18 = 3;
                    if (data_ov004_022f03c0.mUnk_1c != 0) {
                        data_ov004_022f03c0.mUnk_1c(10, 0);
                    }
                } else if (data_ov004_022f03c0.mUnk_18 == 6) {
                    if (WCM_SearchAsync(data_ov004_022f03c0.mUnk_10, data_ov004_022f03c0.mUnk_14,
                                        data_ov004_022f03c0.mUnk_04) != 3) {
                        data_ov004_022f03c0.mUnk_18 = 3;
                        if (data_ov004_022f03c0.mUnk_1c != 0) {
                            data_ov004_022f03c0.mUnk_1c(2, 0);
                        }
                    }
                } else if (data_ov004_022f03c0.mUnk_18 == 2) {
                    if (WCM_CleanupAsync() != 3) {
                        data_ov004_022f03c0.mUnk_18 = 3;
                        if (data_ov004_022f03c0.mUnk_1c != 0) {
                            data_ov004_022f03c0.mUnk_1c(2, 0);
                        }
                    }
                } else if (data_ov004_022f03c0.mUnk_18 == 8) {
                    if (WCM_ConnectAsync(data_ov004_022f03c0.mUnk_20, data_ov004_022f03c0.mUnk_24,
                                         data_ov004_022f03c0.mUnk_0c) != 3) {
                        data_ov004_022f03c0.mUnk_18 = 3;
                        if (data_ov004_022f03c0.mUnk_1c != 0) {
                            data_ov004_022f03c0.mUnk_1c(2, 0);
                        }
                    }
                }
            } else {
                data_ov004_022f03c0.mUnk_18 = 3;
                if (data_ov004_022f03c0.mUnk_1c != 0) {
                    data_ov004_022f03c0.mUnk_1c(11, 0);
                }
            }
            break;
        case 6:
            if (a0->mResult == 0) {
                if (data_ov004_022f03c0.mUnk_18 == 4) {
                    data_ov004_022f03c0.mUnk_18 = 3;
                    if (data_ov004_022f03c0.mUnk_1c != 0) {
                        data_ov004_022f03c0.mUnk_1c(14, 0);
                    }
                } else if (data_ov004_022f03c0.mUnk_18 == 6) {
                    if (WCM_SearchAsync(data_ov004_022f03c0.mUnk_10, data_ov004_022f03c0.mUnk_14,
                                        data_ov004_022f03c0.mUnk_04) != 3) {
                        data_ov004_022f03c0.mUnk_18 = 3;
                        if (data_ov004_022f03c0.mUnk_1c != 0) {
                            data_ov004_022f03c0.mUnk_1c(2, 0);
                        }
                    }
                } else if (data_ov004_022f03c0.mUnk_18 == 2) {
                    if (WCM_CleanupAsync() != 3) {
                        data_ov004_022f03c0.mUnk_18 = 3;
                        if (data_ov004_022f03c0.mUnk_1c != 0) {
                            data_ov004_022f03c0.mUnk_1c(2, 0);
                        }
                    }
                } else if (data_ov004_022f03c0.mUnk_18 == 8) {
                    if (WCM_ConnectAsync(data_ov004_022f03c0.mUnk_20, data_ov004_022f03c0.mUnk_24,
                                         data_ov004_022f03c0.mUnk_0c) != 3) {
                        data_ov004_022f03c0.mUnk_18 = 3;
                        if (data_ov004_022f03c0.mUnk_1c != 0) {
                            data_ov004_022f03c0.mUnk_1c(2, 0);
                        }
                    }
                } else {
                    data_ov004_022f03c0.mUnk_18 = 3;
                }
            } else {
                data_ov004_022f03c0.mUnk_18 = 3;
                if (data_ov004_022f03c0.mUnk_1c != 0) {
                    data_ov004_022f03c0.mUnk_1c(15, 0);
                }
            }
            break;
        case 2:
            if (a0->mResult == 0) {
                if (data_ov004_022f03c0.mUnk_18 == 2) {
                    WCM_Finish();
                    data_ov004_022f03c0.mUnk_18 = 0;
                    if (data_ov004_022f03c0.mUnk_1c != 0) {
                        data_ov004_022f03c0.mUnk_1c(20, 0);
                    }
                }
            } else {
                data_ov004_022f03c0.mUnk_18 = 3;
                if (data_ov004_022f03c0.mUnk_1c != 0) {
                    data_ov004_022f03c0.mUnk_1c(2, 0);
                }
            }
            break;
        case 7:
            if (data_ov004_022f03c0.mUnk_18 == 5) {
                if (data_ov004_022f03c0.mUnk_1c != 0) {
                    data_ov004_022f03c0.mUnk_1c(5, 0);
                }
            }
            break;
        case 0:
        default:
            if (data_ov004_022f03c0.mUnk_1c != 0) {
                data_ov004_022f03c0.mUnk_1c(1, 0);
            }
            break;
    }
}

s32 func_ov004_0227963c(void) {
    switch (data_ov004_022f03c0.mUnk_18) {
        case 5:
            if (WCM_SearchAsync(0, 0, 0) == 3) {
                break;
            }
            return 0;
        case 7:
            if (WCM_DisconnectAsync() == 3) {
                break;
            }
            return 0;
        case 1:
            if (WCM_StartupAsync(data_ov004_022f03c0.mUnk_08, func_ov004_02279384) == 3) {
                break;
            }
            return 0;
        case 0:
        case 2:
        case 3:
        case 4:
        case 6:
        case 8:
        default:
            return 0;
    }
    return 1;
}

s32 func_ov004_022796a4(WMBssDesc *a0, s32 a1) {
    WMBssDesc *v1;
    s32 v2;
    s32 v3;

    v1 = a0;
    WCM_LockApList(1);
    v2 = WCM_CountApList();
    if (v2 > 0) {
        v3 = 0;
        if (v2 > 0) {
            do {
                if (v3 >= a1) {
                    break;
                }
                MIi_CpuCopy32(WCM_PointApList(v3), v1, 0xc0);
                v3++;
                v1++;
            } while (v3 < v2);
        }
    }
    WCM_LockApList(0);
    return v2;
}

s32 func_ov004_022796e8(const u8 *a0, const u8 *a1, s32 a2, s32 a3) {
    OSIntrMode v1;
    s32 i;
    u8 *d;

    v1 = OS_DisableInterrupts();
    data_ov004_022f03c0.mUnk_04 = a3;
    if (a0 != 0) {
        d = data_ov004_022f03e8;
        for (i = 0; i < 6; i++) {
            *d++ = *a0++;
        }
        data_ov004_022f03c0.mUnk_10 = data_ov004_022f03e8;
    } else {
        MI_CpuFill8(data_ov004_022f03e8, 0xff, 6);
        data_ov004_022f03c0.mUnk_10 = (u8 *) WCM_Bssid_Any;
    }
    if (a1 != 0 && a2 > 0 && a2 <= 0x20) {
        for (i = 0; i < a2; i++) {
            data_ov004_022f03f0[i] = *a1++;
        }
        for (; i < 0x20; i++) {
            data_ov004_022f03f0[i] = 0;
        }
        data_ov004_022f03c0.mUnk_14 = data_ov004_022f03f0;
    } else {
        MI_CpuFill8(data_ov004_022f03f0, 0xff, 0x20);
        data_ov004_022f03c0.mUnk_14 = (u8 *) WCM_Essid_Any;
    }
    if (data_ov004_022f03c0.mUnk_18 == 3) {
        if (WCM_SearchAsync(data_ov004_022f03c0.mUnk_10, data_ov004_022f03c0.mUnk_14, data_ov004_022f03c0.mUnk_04) ==
            3) {
            data_ov004_022f03c0.mUnk_18 = 6;
            OS_RestoreInterrupts(v1);
            return 1;
        }
    } else if (func_ov004_0227963c() == 1) {
        data_ov004_022f03c0.mUnk_18 = 6;
        OS_RestoreInterrupts(v1);
        return 1;
    }
    OS_RestoreInterrupts(v1);
    return 0;
}

s32 func_ov004_022797d8(void) {
    s32 v1;

    v1 = OS_DisableInterrupts();
    if (data_ov004_022f03c0.mUnk_18 == 5 && WCM_SearchAsync(0, 0, 0) == 3) {
        data_ov004_022f03c0.mUnk_18 = 4;
        OS_RestoreInterrupts(v1);
        return 1;
    }
    OS_RestoreInterrupts(v1);
    return 0;
}

s32 func_ov004_02279814(void) {
    s32 v1;

    v1 = OS_DisableInterrupts();
    if (data_ov004_022f03c0.mUnk_18 == 7 && WCM_DisconnectAsync() == 3) {
        data_ov004_022f03c0.mUnk_18 = 4;
        OS_RestoreInterrupts(v1);
        return 1;
    }
    OS_RestoreInterrupts(v1);
    return 0;
}

s32 func_ov004_0227984c(void) {
    s32 v1;

    v1 = OS_DisableInterrupts();
    if (data_ov004_022f03c0.mUnk_18 == 3) {
        if (WCM_CleanupAsync() != 3) {
            OS_RestoreInterrupts(v1);
            return 0;
        }
        data_ov004_022f03c0.mUnk_18 = 2;
        OS_RestoreInterrupts(v1);
        return 1;
    }
    if (func_ov004_0227963c() == 1) {
        data_ov004_022f03c0.mUnk_18 = 2;
        OS_RestoreInterrupts(v1);
        return 1;
    }
    OS_RestoreInterrupts(v1);
    return 0;
}

s32 func_ov004_022798a4(WMBssDesc *a0, WCMWepDesc *a1, s32 a2) {
    s32 v1;

    v1 = OS_DisableInterrupts();
    data_ov004_022f03c0.mUnk_0c = a2;
    if (a1 != 0) {
        MI_CpuCopy8(a1, data_ov004_022f03c0.mUnk_24, 0x50);
    } else {
        MI_CpuFill8(data_ov004_022f03c0.mUnk_24, 0, 0x50);
    }
    MIi_CpuCopy32(a0, data_ov004_022f03c0.mUnk_20, 0xc0);
    if (func_ov004_0227963c() == 1) {
        data_ov004_022f03c0.mUnk_18 = 8;
        OS_RestoreInterrupts(v1);
        return 1;
    }
    if (data_ov004_022f03c0.mUnk_18 == 3 &&
        WCM_ConnectAsync(data_ov004_022f03c0.mUnk_20, data_ov004_022f03c0.mUnk_24, data_ov004_022f03c0.mUnk_0c) == 3) {
        data_ov004_022f03c0.mUnk_18 = 8;
        OS_RestoreInterrupts(v1);
        return 1;
    }
    OS_RestoreInterrupts(v1);
    return 0;
}

s32 func_ov004_02279928(void (*a0)(s32, s32), s32 a1, s32 a2) {
    OSIntrMode v1;

    v1 = OS_DisableInterrupts();
    data_ov004_022f03c0.mUnk_24 = (WCMWepDesc *) a1;
    data_ov004_022f03c0.mUnk_08 = (WCMConfig *) ((a1 + 0x53) & ~3);
    data_ov004_022f03c0.mUnk_00 = (WCMWork *) (((s32) data_ov004_022f03c0.mUnk_08 + 0x2f) & ~0x1f);
    data_ov004_022f03c0.mUnk_20 = (WMBssDesc *) (((s32) data_ov004_022f03c0.mUnk_00 + 0x231f) & ~0x1f);
    data_ov004_022f03c0.mUnk_08->mPbdBuffer = (u8 *) (((s32) data_ov004_022f03c0.mUnk_20 + 0xdf) & ~0x1f);
    data_ov004_022f03c0.mUnk_08->mNbdBuffer = a1 + a2 - (s32) data_ov004_022f03c0.mUnk_08->mPbdBuffer;
    data_ov004_022f03c0.mUnk_08->mNbdMode = 0;
    data_ov004_022f03c0.mUnk_08->mDmaNo = 3;
    data_ov004_022f03c0.mUnk_1c = a0;
    if (data_ov004_022f03c0.mUnk_18 == 0) {
        if (WCM_Init(data_ov004_022f03c0.mUnk_00, 0x2300) != 0) {
            OS_RestoreInterrupts(v1);
            return 0;
        }
        data_ov004_022f03c0.mUnk_18 = 1;
    }
    if (data_ov004_022f03c0.mUnk_18 == 1) {
        if (WCM_StartupAsync(data_ov004_022f03c0.mUnk_08, func_ov004_02279384) != 3) {
            OS_RestoreInterrupts(v1);
            return 0;
        }
        data_ov004_022f03c0.mUnk_18 = 4;
        OS_RestoreInterrupts(v1);
        return 1;
    }
    OS_RestoreInterrupts(v1);
    return 0;
}

#pragma thumb off

u8 data_ov004_022f03e8[8];
