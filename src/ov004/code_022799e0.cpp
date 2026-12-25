#include "code_022ab20c.h"
#include "processor_interrupt_flags_and_halt.h"
#include "wireless_connection_manager.h"
#include "code_022aa5b0.h"
#include "ov004/code_022799e0.h"
#include "access_point_list.h"
#include "code_022a0034.h"
#include "code_02077e40.h"
#include "code_020779a0.h"
#include "ov004/code_02278e8c.h"
#include "ov004/code_0227b1ac.h"
#include "ov004/code_0227ce7c.h"
#include "types.h"
#include "code_02079c48.h"
#include "code_02079d64.h"
#include "code_02078944.h"
#include "code_02078b38.h"
#include "code_02078ce0.h"
#include "code_02085554.h"
#include "code_02068e10.h"
#include "code_0206ef2c.h"
#include "code_0208e190.h"
#include "code_0208e2f0.h"
#include "string.h"

struct Unkov004_022b1874 data_ov004_022b1874 = {
    0x01000000,          func_ov004_0227a05c,
    func_ov004_0227a08c, {0, 0xb000a8c0, 0x00ffffff, 0xc800a8c0, 0x2000a8c0, 0, 0x1000, 0x1000},
    data_ov004_022b18d4, {4, 0, 0}};
#include "code_022a9fb4.h"

#pragma thumb on

char data_ov004_022b18cc[8] = "******";
void (*data_ov004_022f0490)(s32 a0, s32 a1);
s32 data_ov004_022f0494[4];
OSMutex data_ov004_022f04a4;
u8 data_ov004_022f08c8[8];
u8 data_ov004_022f0900[32];

void func_ov004_022799e0(WCMNotice *a0) {
    if (a0 == NULL) {
        return;
    }
    switch (a0->mNotify) {
        case 1:
            if (a0->mResult == 0) {
                if (data_ov004_022f0410.mUnk_2c == 4) {
                    data_ov004_022f0410.mUnk_2c = 3;
                    if (data_ov004_022f0490 != NULL) {
                        data_ov004_022f0490(6, 0);
                    }
                } else if (data_ov004_022f0410.mUnk_2c == 6) {
                    if (WCM_SearchAsync(data_ov004_022f0410.mUnk_44, data_ov004_022f0410.mUnk_48,
                                        data_ov004_022f0410.mUnk_60) != 3) {
                        data_ov004_022f0410.mUnk_2c = 3;
                        if (data_ov004_022f0490 != NULL) {
                            data_ov004_022f0490(2, 0);
                        }
                    }
                } else if (data_ov004_022f0410.mUnk_2c == 8) {
                    if (WCM_ConnectAsync(data_ov004_022f0410.mUnk_4c, data_ov004_022f0410.mUnk_28,
                                         data_ov004_022f0410.mUnk_58) != 3) {
                        data_ov004_022f0410.mUnk_2c = 3;
                        if (data_ov004_022f0490 != NULL) {
                            data_ov004_022f0490(2, 0);
                        }
                    }
                }
            } else {
                data_ov004_022f0410.mUnk_2c = 1;
                if (data_ov004_022f0490 != NULL) {
                    data_ov004_022f0490(2, 0);
                }
            }
            break;
        case 3:
            if (a0->mResult == 0) {
                if (data_ov004_022f0410.mUnk_2c == 6) {
                    data_ov004_022f0410.mUnk_2c = 5;
                    if (data_ov004_022f0490 != NULL) {
                        data_ov004_022f0490(8, 0);
                    }
                }
            } else {
                data_ov004_022f0410.mUnk_2c = 3;
                if (data_ov004_022f0490 != NULL) {
                    data_ov004_022f0490(9, 0);
                }
            }
            break;
        case 5:
            if (a0->mResult == 0) {
                if (data_ov004_022f0410.mUnk_2c == 8) {
                    data_ov004_022f0410.mUnk_2c = 7;
                    if (data_ov004_022f0490 != NULL) {
                        data_ov004_022f0490(12, 0);
                    }
                }
            } else {
                data_ov004_022f0410.mUnk_2c = 3;
                if (data_ov004_022f0490 != NULL) {
                    data_ov004_022f0490(13, 0);
                }
            }
            break;
        case 4:
            if (a0->mResult == 0) {
                if (data_ov004_022f0410.mUnk_2c == 4) {
                    data_ov004_022f0410.mUnk_2c = 3;
                    if (data_ov004_022f0490 != NULL) {
                        data_ov004_022f0490(10, 0);
                    }
                } else if (data_ov004_022f0410.mUnk_2c == 6) {
                    if (WCM_SearchAsync(data_ov004_022f0410.mUnk_44, data_ov004_022f0410.mUnk_48,
                                        data_ov004_022f0410.mUnk_60) != 3) {
                        data_ov004_022f0410.mUnk_2c = 3;
                        if (data_ov004_022f0490 != NULL) {
                            data_ov004_022f0490(2, 0);
                        }
                    }
                } else if (data_ov004_022f0410.mUnk_2c == 2) {
                    if (WCM_CleanupAsync() != 3) {
                        data_ov004_022f0410.mUnk_2c = 3;
                        if (data_ov004_022f0490 != NULL) {
                            data_ov004_022f0490(2, 0);
                        }
                    }
                } else if (data_ov004_022f0410.mUnk_2c == 8) {
                    if (WCM_ConnectAsync(data_ov004_022f0410.mUnk_4c, data_ov004_022f0410.mUnk_28,
                                         data_ov004_022f0410.mUnk_58) != 3) {
                        data_ov004_022f0410.mUnk_2c = 3;
                        if (data_ov004_022f0490 != NULL) {
                            data_ov004_022f0490(2, 0);
                        }
                    }
                }
            } else {
                data_ov004_022f0410.mUnk_2c = 3;
                if (data_ov004_022f0490 != NULL) {
                    data_ov004_022f0490(11, 0);
                }
            }
            break;
        case 6:
            if (a0->mResult == 0) {
                if (data_ov004_022f0410.mUnk_2c == 4) {
                    data_ov004_022f0410.mUnk_2c = 3;
                    if (data_ov004_022f0490 != NULL) {
                        data_ov004_022f0490(14, 0);
                    }
                } else if (data_ov004_022f0410.mUnk_2c == 6) {
                    if (WCM_SearchAsync(data_ov004_022f0410.mUnk_44, data_ov004_022f0410.mUnk_48,
                                        data_ov004_022f0410.mUnk_60) != 3) {
                        data_ov004_022f0410.mUnk_2c = 3;
                        if (data_ov004_022f0490 != NULL) {
                            data_ov004_022f0490(2, 0);
                        }
                    }
                } else if (data_ov004_022f0410.mUnk_2c == 2) {
                    if (WCM_CleanupAsync() != 3) {
                        data_ov004_022f0410.mUnk_2c = 3;
                        if (data_ov004_022f0490 != NULL) {
                            data_ov004_022f0490(2, 0);
                        }
                    }
                } else if (data_ov004_022f0410.mUnk_2c == 8) {
                    if (WCM_ConnectAsync(data_ov004_022f0410.mUnk_4c, data_ov004_022f0410.mUnk_28,
                                         data_ov004_022f0410.mUnk_58) != 3) {
                        data_ov004_022f0410.mUnk_2c = 3;
                        if (data_ov004_022f0490 != NULL) {
                            data_ov004_022f0490(2, 0);
                        }
                    }
                } else if (data_ov004_022f0410.mUnk_2c == 7) {
                    data_ov004_022f0410.mUnk_2c = 3;
                }
            } else {
                data_ov004_022f0410.mUnk_2c = 3;
                if (data_ov004_022f0490 != NULL) {
                    data_ov004_022f0490(15, 0);
                }
            }
            break;
        case 2:
            if (a0->mResult == 0) {
                if (data_ov004_022f0410.mUnk_2c == 2) {
                    WCM_Finish();
                    data_ov004_022f0410.mUnk_2c = 0;
                    if (data_ov004_022f0490 != NULL) {
                        data_ov004_022f0490(20, 0);
                    }
                }
            } else {
                data_ov004_022f0410.mUnk_2c = 3;
                if (data_ov004_022f0490 != NULL) {
                    data_ov004_022f0490(2, 0);
                }
            }
            break;
        case 7:
            if (data_ov004_022f0410.mUnk_2c == 5) {
                if (data_ov004_022f0490 != NULL) {
                    data_ov004_022f0490(5, 0);
                }
            }
            break;
        case 8:
            if (data_ov004_022f0490 != NULL) {
                data_ov004_022f0490(4, 0);
            }
            break;
        case 9:
            data_ov004_022f0410.mUnk_2c = 0;
            if (data_ov004_022f0490 != NULL) {
                data_ov004_022f0490(3, 0);
            }
            break;
        case 0:
        default:
            if (data_ov004_022f0490 != NULL) {
                data_ov004_022f0490(1, 0);
            }
            break;
    }
}

s32 func_ov004_02279cec(void) {
    switch (data_ov004_022f0410.mUnk_2c) {
        case 5:
            if (WCM_SearchAsync(NULL, NULL, 0) == 3) {
                break;
            }
            return 0;
        case 7:
            if (WCM_DisconnectAsync() == 3) {
                break;
            }
            return 0;
        case 1:
            if (WCM_StartupAsync(data_ov004_022f0410.mUnk_08, func_ov004_022799e0) == 3) {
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

s32 func_ov004_02279d54(WMBssDesc *a0, s32 a1) {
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

s32 func_ov004_02279d98(const u8 *a0, const u8 *a1, s32 a2, s32 a3) {
    OSIntrMode v1;
    s32 i;
    u8 *d;

    v1 = OS_DisableInterrupts();
    data_ov004_022f0410.mUnk_60 = a3;
    data_ov004_022f0410.mUnk_44 = data_ov004_022f08c8;
    if (a0 != NULL) {
        d = data_ov004_022f08c8;
        for (i = 0; i < 6; i++) {
            *d++ = *a0++;
        }
    } else {
        MI_CpuFill8(data_ov004_022f08c8, 0xff, 6);
        data_ov004_022f0410.mUnk_44 = (u8 *) WCM_Bssid_Any;
    }
    data_ov004_022f0410.mUnk_48 = data_ov004_022f0900;
    if (a1 != NULL && a2 > 0 && a2 < 0x20) {
        d = data_ov004_022f0900;
        for (i = 0; i < a2; i++) {
            *d++ = *a1++;
        }
        for (; i < 0x20; i++) {
            data_ov004_022f0900[i] = 0;
        }
    } else {
        MI_CpuFill8(data_ov004_022f0900, 0xff, 0x20);
        data_ov004_022f0410.mUnk_48 = (u8 *) WCM_Essid_Any;
    }
    if (data_ov004_022f0410.mUnk_2c == 3) {
        if (WCM_SearchAsync(data_ov004_022f08c8, data_ov004_022f0410.mUnk_48, data_ov004_022f0410.mUnk_60) == 3) {
            data_ov004_022f0410.mUnk_2c = 6;
            OS_RestoreInterrupts(v1);
            return 1;
        }
    } else if (func_ov004_02279cec() == 1) {
        data_ov004_022f0410.mUnk_2c = 6;
        OS_RestoreInterrupts(v1);
        return 1;
    }
    OS_RestoreInterrupts(v1);
    return 0;
}

s32 func_ov004_02279e80(void) {
    OSIntrMode v1;

    v1 = OS_DisableInterrupts();
    if (data_ov004_022f0410.mUnk_2c == 7) {
        if (WCM_DisconnectAsync() == 3) {
            data_ov004_022f0410.mUnk_2c = 4;
            OS_RestoreInterrupts(v1);
            return 1;
        }
    }
    OS_RestoreInterrupts(v1);
    return 0;
}

s32 func_ov004_02279eb8(void) {
    OSIntrMode v1;

    v1 = OS_DisableInterrupts();
    if (data_ov004_022f0410.mUnk_2c == 3) {
        if (WCM_CleanupAsync() != 3) {
            OS_RestoreInterrupts(v1);
            return 0;
        }
        data_ov004_022f0410.mUnk_2c = 2;
        OS_RestoreInterrupts(v1);
        return 1;
    }
    if (func_ov004_02279cec() == 1) {
        data_ov004_022f0410.mUnk_2c = 2;
        OS_RestoreInterrupts(v1);
        return 1;
    }
    OS_RestoreInterrupts(v1);
    return 0;
}

s32 func_ov004_02279f10(WMBssDesc *a0, WCMWepDesc *a1, s32 a2) {
    OSIntrMode v1;

    v1 = OS_DisableInterrupts();
    data_ov004_022f0410.mUnk_58 = a2;
    if (a1 != NULL) {
        MI_CpuCopy8(a1, data_ov004_022f0410.mUnk_28, 0x60);
    } else {
        MI_CpuFill8(data_ov004_022f0410.mUnk_28, 0, 0x60);
    }
    MIi_CpuCopy32(a0, data_ov004_022f0410.mUnk_4c, 0xc0);
    if (func_ov004_02279cec() == 1) {
        data_ov004_022f0410.mUnk_2c = 8;
        OS_RestoreInterrupts(v1);
        return 1;
    }
    if (data_ov004_022f0410.mUnk_2c == 3) {
        if (WCM_ConnectAsync(data_ov004_022f0410.mUnk_4c, data_ov004_022f0410.mUnk_28, data_ov004_022f0410.mUnk_58) ==
            3) {
            data_ov004_022f0410.mUnk_2c = 8;
            OS_RestoreInterrupts(v1);
            return 1;
        }
    }
    OS_RestoreInterrupts(v1);
    return 0;
}

s32 func_ov004_02279f94(void (*a0)(s32, s32), s32 a1, s32 a2) {
    OSIntrMode v1;

    v1 = OS_DisableInterrupts();
    data_ov004_022f0410.mUnk_28 = (WCMWepDesc *) a1;
    data_ov004_022f0410.mUnk_08 = (WCMConfig *) ((a1 + 0x63) & ~3);
    data_ov004_022f0410.mUnk_3c = (WCMWork *) (((s32) data_ov004_022f0410.mUnk_08 + 0x2f) & ~0x1f);
    data_ov004_022f0410.mUnk_4c = (WMBssDesc *) (((s32) data_ov004_022f0410.mUnk_3c + 0x231f) & ~0x1f);
    data_ov004_022f0410.mUnk_08->mPbdBuffer = (u8 *) (((s32) data_ov004_022f0410.mUnk_4c + 0xdf) & ~0x1f);
    data_ov004_022f0410.mUnk_08->mNbdBuffer = a1 + a2 - (s32) data_ov004_022f0410.mUnk_08->mPbdBuffer;
    data_ov004_022f0410.mUnk_08->mNbdMode = 0;
    data_ov004_022f0410.mUnk_08->mDmaNo = 3;
    data_ov004_022f0490 = a0;
    if (data_ov004_022f0410.mUnk_2c == 0) {
        if (WCM_Init(data_ov004_022f0410.mUnk_3c, 0x2300) != 0) {
            OS_RestoreInterrupts(v1);
            return 0;
        }
        data_ov004_022f0410.mUnk_2c = 1;
    }
    if (data_ov004_022f0410.mUnk_2c == 1) {
        if (WCM_StartupAsync(data_ov004_022f0410.mUnk_08, func_ov004_022799e0) != 3) {
            OS_RestoreInterrupts(v1);
            return 0;
        }
        data_ov004_022f0410.mUnk_2c = 4;
        OS_RestoreInterrupts(v1);
        return 1;
    }
    OS_RestoreInterrupts(v1);
    return 0;
}

s32 func_ov004_0227a050(void) {
    return data_ov004_022f0410.mUnk_2c;
}

void *func_ov004_0227a05c(s32 a0, s32 a1) {
    void *v1;

    if (a1 > 0) {
        OS_LockMutex(&data_ov004_022f04a4);
        v1 = data_ov004_022f0410.mUnk_04(a1);
        OS_UnlockMutex(&data_ov004_022f04a4);
        return v1;
    }
    return 0;
}

void func_ov004_0227a08c(s32 a0, void *a1, s32 a2) {
    if (a1 != NULL && a2 > 0) {
        OS_LockMutex(&data_ov004_022f04a4);
        data_ov004_022f0410.mUnk_0c(a1);
        OS_UnlockMutex(&data_ov004_022f04a4);
    }
}

void func_ov004_0227a0b4(void) {
    s32 v1;
    s32 i;

    v1 = OS_DisableInterrupts();
    data_ov004_022f0410.mUnk_68 = 0;
    data_ov004_022f0410.mUnk_6c = 0;
    for (i = 0; i < 4; i++) {
        data_ov004_022f0494[i] = 0;
    }
    OS_RestoreInterrupts(v1);
}

s32 func_ov004_0227a0dc(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = OS_DisableInterrupts();
    v2 = data_ov004_022f0410.mUnk_6c;
    if (data_ov004_022f0410.mUnk_68 == v2) {
        v3 = 0;
    } else {
        v3 = data_ov004_022f0494[v2];
        v4 = v2 + 1;
        data_ov004_022f0410.mUnk_6c = v4;
        if (v4 >= 4) {
            data_ov004_022f0410.mUnk_6c = 0;
        }
    }
    OS_RestoreInterrupts(v1);
    return v3;
}

void func_ov004_0227a114(s32 a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = data_ov004_022f0410.mUnk_68;
    v2 = data_ov004_022f0410.mUnk_6c;
    if (v1 + 1 != v2 && v1 != v2 + 3) {
        data_ov004_022f0494[v1] = a0;
        data_ov004_022f0410.mUnk_68 = v1 + 1;
        if (v1 + 1 >= 4) {
            data_ov004_022f0410.mUnk_68 = 0;
        }
    }
}

void func_ov004_0227a144(void *a0) {
    func_ov004_0227a114((s32) a0, 0);
}

// non-matching: regs, order: the data address loaded at each use vs held in r6; mvns of 31 vs -32 made from the 31
s32 func_ov004_0227a150(s32 a0) {
    enum Unk0227a150 { UNK0213F4F0_0 } v6;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = 1;
    v6 = (enum Unk0227a150) 0x1f;
    data_ov004_022f0410.mUnk_70 = a0;
    func_ov004_0227a0b4();
    v4 = a0 * 0xd0;
    data_ov004_022f0410.mUnk_54 = data_ov004_022f0410.mUnk_04(v4 + 0x24d0 + a0 * 0xc0);
    if (data_ov004_022f0410.mUnk_54 == 0) {
        return -1;
    }
    data_ov004_022f0410.mUnk_40 = ((s32) data_ov004_022f0410.mUnk_54 + v6) & ~v6;
    v5 = v4 + 0x2490;
    data_ov004_022f0410.mUnk_5c = (WMBssDesc *) ((data_ov004_022f0410.mUnk_40 + v5 + v6) & ~v6);
    if (func_ov004_02279f94(func_ov004_0227a114, data_ov004_022f0410.mUnk_40, v5) == 0) {
        return -2;
    }
    do {
        func_020779a0(10);
        while ((v3 = func_ov004_0227a0dc()) != 0) {
            switch (v3) {
                case 4:
                case 5:
                    break;
                case 6:
                    v1 = 0;
                    v2 = 1;
                    break;
                default:
                    v1 = 0;
                    v2 = -2;
                    break;
            }
        }
    } while (v1 != 0);
    return v2;
}

s32 func_ov004_0227a1f4(void) {
    s32 v1;
    s32 v2;

    v1 = 1;
    if (func_ov004_02279eb8() != 0) {
        do {
            func_020779a0(10);
            while ((v2 = func_ov004_0227a0dc()) != 0) {
                switch (v2) {
                    case 4:
                    case 5:
                        break;
                    case 20:
                        v1 = 0;
                        break;
                    default:
                        v1 = 0;
                        break;
                }
            }
        } while (v1 != 0);
    }
    if (data_ov004_022f0410.mUnk_54 != 0) {
        data_ov004_022f0410.mUnk_0c(data_ov004_022f0410.mUnk_54);
        data_ov004_022f0410.mUnk_54 = 0;
    }
    return 1;
}

s32 func_ov004_0227a24c(void) {
    s32 v1;
    s32 v2;
    WMBssDesc *v3;
    s32 v4;
    OSAlarm v5;

    v1 = 1;
    v2 = -2;
    v3 = data_ov004_022f0410.mUnk_5c + data_ov004_022f0410.mUnk_18;
    if (v3 == 0) {
        return 0;
    }
    if (func_ov004_02279f10(v3, NULL, 0x30000) == 0) {
        return -2;
    }
    OS_CreateAlarm(&v5);
    OS_SetAlarm(&v5, 0x3fec42, func_ov004_0227a144, (void *) 0x12);
    do {
        if (func_ov004_0227cf2c() >= data_ov004_022b1860.mUnk_0c) {
            v2 = -3;
            break;
        }
        if (data_ov004_022f0410.mUnk_10 != 0) {
            v2 = -8;
            break;
        }
        func_020779a0(10);
        while ((v4 = func_ov004_0227a0dc()) != 0) {
            switch (v4) {
                case 4:
                case 5:
                case 18:
                case 19:
                    break;
                case 12:
                    v1 = 0;
                    v2 = 1;
                    break;
                case 13:
                    if (data_ov004_022f0410.mUnk_10 != 0) {
                        v1 = 0;
                        v2 = -8;
                    } else if (func_ov004_02279f10(v3, NULL, 0x30000) == 0) {
                        return v2;
                    }
                    break;
                default:
                    v1 = 0;
                    break;
            }
        }
    } while (v1 != 0);
    OS_CancelAlarm(&v5);
    while (func_ov004_0227a0dc() != 0) {
    }
    if (v2 > 0) {
        data_ov004_022f0410.mUnk_20 = 1;
        if (func_022a0034((u8 *) &data_ov004_022b1874) < 0) {
            v2 = -2;
        } else {
            data_ov004_022f0410.mUnk_24 = 1;
        }
    }
    return v2;
}

void func_ov004_0227a370(void) {
    s32 v1;
    s32 v2;

    v1 = 1;
    if (data_ov004_022f0410.mUnk_20 != 0) {
        if (func_ov004_02279e80() != 0) {
            do {
                func_020779a0(10);
                while ((v2 = func_ov004_0227a0dc()) != 0) {
                    switch (v2) {
                        case 4:
                        case 5:
                            break;
                        case 14:
                            v1 = 0;
                            break;
                        default:
                            v1 = 0;
                            break;
                    }
                }
            } while (v1 != 0);
        }
        data_ov004_022f0410.mUnk_20 = 0;
    }
    if (data_ov004_022f0410.mUnk_24 != 0) {
        data_ov004_022f0410.mUnk_24 = 0;
        func_022a01a8();
    }
}

s32 func_ov004_0227a3d4(struct Unkov004_0227a3d4 *a0, struct Unkov004_0227a3d4 *a1, s32 *a2) {
    s32 v1;
    s32 v2;
    s32 v4;
    s32 v5;
    u32 n;
    s32 v3;
    u32 i;
    struct Unkov004_0227a3d4B *e1;
    struct Unkov004_0227a3d4B *e2;
    u32 v6;

    v1 = 0;
    v2 = 0;
    e1 = a0->mUnk_04;
    e2 = a1->mUnk_04;
    v3 = 0;
    for (; v3 < a0->mUnk_00; v3++) {
        u8 b1[0x22] = {0};

        memcpy(b1, e1->mUnk_04, 0x20);
        b1[e1->mUnk_00] = 0;
        n = a1->mUnk_00;
        i = 0;
        if (i < n) {
            v6 = e1->mUnk_00;
            do {
                if (v6 == 0 || v6 > 0x20) {
                    break;
                }
                if (v6 == 1 && (e1->mUnk_04[0] == 0 || e1->mUnk_04[0] == 0x20)) {
                    break;
                }
                if (memcmp(b1, e2->mUnk_04, strlen((char *) b1)) == 0 && memcmp(e1->mUnk_28, e2->mUnk_28, 6) == 0 &&
                    e1->mUnk_2e != e2->mUnk_2e && e1->mUnk_2e == 0) {
                    v1 = 1;
                    break;
                }
                i++;
                e2++;
            } while (i < n);
        }
        if (v1 != 0) {
            break;
        }
        e1++;
        e2 = a1->mUnk_04;
    }
    if (v1 == 0) {
        u8 b2[0x22] = {0};

        v4 = 0;
        v5 = 0;
        e1 = a0->mUnk_04;
        e2 = a1->mUnk_04;
        for (i = 0; i < a1->mUnk_00; i++, e2++) {
            memcpy(b2, e2->mUnk_04, 0x20);
            b2[e2->mUnk_00] = 0;
            if (memcmp(b2, data_ov004_022b18cc, strlen(data_ov004_022b18cc)) == 0 && e2->mUnk_2e == 0) {
                v5 = 1;
                break;
            }
        }
        for (v3 = 0; v3 < a0->mUnk_00; v3++, e1++) {
            memcpy(b2, e1->mUnk_04, 0x20);
            b2[e1->mUnk_00] = 0;
            if (strlen((char *) b2) == strlen(data_ov004_022b18cc) &&
                memcmp(b2, data_ov004_022b18cc, strlen(data_ov004_022b18cc)) == 0 && e1->mUnk_2e == 0) {
                v4 = 1;
                break;
            }
        }
        if (v4 != 0 && v5 == 0) {
            v1 = 1;
        }
    }
    if (v1 != 0) {
        *a2 = v3;
        v2 = 1;
    }
    return v2;
}

#pragma thumb off

struct Unkov004_022b1860 data_ov004_022b1860 = {data_ov004_022f094c, 1, 0x800, 0xffffffff, 0x40};
