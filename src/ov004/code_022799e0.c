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

struct Unkov004_022b1874 gExchangeSocketConfig = {
    0x01000000,
    CallAllocFunctionWithMutex,
    CallFreeFunctionWithMutex,
    {0, 0xb000a8c0, 0x00ffffff, 0xc800a8c0, 0x2000a8c0, 0, 0x1000, 0x1000},
    "NINTENDO-DS",
    {4, 0, 0}};
#include "code_022a9fb4.h"

u8 data_ov004_022f094c[0x7f8];

#pragma thumb on

void (*gExchangeEventCallback)(s32 a0, s32 a1);
s32 gEvents[4];
OSMutex gAllocMutex;
u8 gExchangeSearchAddressBytes[8];
u8 gExchangeSearchEssidBytes[32];

void ExchangeWcmNotifyCallback(WCMNotice *a0) {
    if (a0 == NULL) {
        return;
    }
    switch (a0->mNotify) {
        case 1:
            if (a0->mResult == 0) {
                if (gReceivedTextNonEmpty.mUnk_2c == 4) {
                    gReceivedTextNonEmpty.mUnk_2c = 3;
                    if (gExchangeEventCallback != NULL) {
                        gExchangeEventCallback(6, 0);
                    }
                } else if (gReceivedTextNonEmpty.mUnk_2c == 6) {
                    if (WCM_SearchAsync(gReceivedTextNonEmpty.mUnk_44, gReceivedTextNonEmpty.mUnk_48,
                                        gReceivedTextNonEmpty.mUnk_60) != 3) {
                        gReceivedTextNonEmpty.mUnk_2c = 3;
                        if (gExchangeEventCallback != NULL) {
                            gExchangeEventCallback(2, 0);
                        }
                    }
                } else if (gReceivedTextNonEmpty.mUnk_2c == 8) {
                    if (WCM_ConnectAsync(gReceivedTextNonEmpty.mUnk_4c, gReceivedTextNonEmpty.mUnk_28,
                                         gReceivedTextNonEmpty.mUnk_58) != 3) {
                        gReceivedTextNonEmpty.mUnk_2c = 3;
                        if (gExchangeEventCallback != NULL) {
                            gExchangeEventCallback(2, 0);
                        }
                    }
                }
            } else {
                gReceivedTextNonEmpty.mUnk_2c = 1;
                if (gExchangeEventCallback != NULL) {
                    gExchangeEventCallback(2, 0);
                }
            }
            break;
        case 3:
            if (a0->mResult == 0) {
                if (gReceivedTextNonEmpty.mUnk_2c == 6) {
                    gReceivedTextNonEmpty.mUnk_2c = 5;
                    if (gExchangeEventCallback != NULL) {
                        gExchangeEventCallback(8, 0);
                    }
                }
            } else {
                gReceivedTextNonEmpty.mUnk_2c = 3;
                if (gExchangeEventCallback != NULL) {
                    gExchangeEventCallback(9, 0);
                }
            }
            break;
        case 5:
            if (a0->mResult == 0) {
                if (gReceivedTextNonEmpty.mUnk_2c == 8) {
                    gReceivedTextNonEmpty.mUnk_2c = 7;
                    if (gExchangeEventCallback != NULL) {
                        gExchangeEventCallback(12, 0);
                    }
                }
            } else {
                gReceivedTextNonEmpty.mUnk_2c = 3;
                if (gExchangeEventCallback != NULL) {
                    gExchangeEventCallback(13, 0);
                }
            }
            break;
        case 4:
            if (a0->mResult == 0) {
                if (gReceivedTextNonEmpty.mUnk_2c == 4) {
                    gReceivedTextNonEmpty.mUnk_2c = 3;
                    if (gExchangeEventCallback != NULL) {
                        gExchangeEventCallback(10, 0);
                    }
                } else if (gReceivedTextNonEmpty.mUnk_2c == 6) {
                    if (WCM_SearchAsync(gReceivedTextNonEmpty.mUnk_44, gReceivedTextNonEmpty.mUnk_48,
                                        gReceivedTextNonEmpty.mUnk_60) != 3) {
                        gReceivedTextNonEmpty.mUnk_2c = 3;
                        if (gExchangeEventCallback != NULL) {
                            gExchangeEventCallback(2, 0);
                        }
                    }
                } else if (gReceivedTextNonEmpty.mUnk_2c == 2) {
                    if (WCM_CleanupAsync() != 3) {
                        gReceivedTextNonEmpty.mUnk_2c = 3;
                        if (gExchangeEventCallback != NULL) {
                            gExchangeEventCallback(2, 0);
                        }
                    }
                } else if (gReceivedTextNonEmpty.mUnk_2c == 8) {
                    if (WCM_ConnectAsync(gReceivedTextNonEmpty.mUnk_4c, gReceivedTextNonEmpty.mUnk_28,
                                         gReceivedTextNonEmpty.mUnk_58) != 3) {
                        gReceivedTextNonEmpty.mUnk_2c = 3;
                        if (gExchangeEventCallback != NULL) {
                            gExchangeEventCallback(2, 0);
                        }
                    }
                }
            } else {
                gReceivedTextNonEmpty.mUnk_2c = 3;
                if (gExchangeEventCallback != NULL) {
                    gExchangeEventCallback(11, 0);
                }
            }
            break;
        case 6:
            if (a0->mResult == 0) {
                if (gReceivedTextNonEmpty.mUnk_2c == 4) {
                    gReceivedTextNonEmpty.mUnk_2c = 3;
                    if (gExchangeEventCallback != NULL) {
                        gExchangeEventCallback(14, 0);
                    }
                } else if (gReceivedTextNonEmpty.mUnk_2c == 6) {
                    if (WCM_SearchAsync(gReceivedTextNonEmpty.mUnk_44, gReceivedTextNonEmpty.mUnk_48,
                                        gReceivedTextNonEmpty.mUnk_60) != 3) {
                        gReceivedTextNonEmpty.mUnk_2c = 3;
                        if (gExchangeEventCallback != NULL) {
                            gExchangeEventCallback(2, 0);
                        }
                    }
                } else if (gReceivedTextNonEmpty.mUnk_2c == 2) {
                    if (WCM_CleanupAsync() != 3) {
                        gReceivedTextNonEmpty.mUnk_2c = 3;
                        if (gExchangeEventCallback != NULL) {
                            gExchangeEventCallback(2, 0);
                        }
                    }
                } else if (gReceivedTextNonEmpty.mUnk_2c == 8) {
                    if (WCM_ConnectAsync(gReceivedTextNonEmpty.mUnk_4c, gReceivedTextNonEmpty.mUnk_28,
                                         gReceivedTextNonEmpty.mUnk_58) != 3) {
                        gReceivedTextNonEmpty.mUnk_2c = 3;
                        if (gExchangeEventCallback != NULL) {
                            gExchangeEventCallback(2, 0);
                        }
                    }
                } else if (gReceivedTextNonEmpty.mUnk_2c == 7) {
                    gReceivedTextNonEmpty.mUnk_2c = 3;
                }
            } else {
                gReceivedTextNonEmpty.mUnk_2c = 3;
                if (gExchangeEventCallback != NULL) {
                    gExchangeEventCallback(15, 0);
                }
            }
            break;
        case 2:
            if (a0->mResult == 0) {
                if (gReceivedTextNonEmpty.mUnk_2c == 2) {
                    WCM_Finish();
                    gReceivedTextNonEmpty.mUnk_2c = 0;
                    if (gExchangeEventCallback != NULL) {
                        gExchangeEventCallback(20, 0);
                    }
                }
            } else {
                gReceivedTextNonEmpty.mUnk_2c = 3;
                if (gExchangeEventCallback != NULL) {
                    gExchangeEventCallback(2, 0);
                }
            }
            break;
        case 7:
            if (gReceivedTextNonEmpty.mUnk_2c == 5) {
                if (gExchangeEventCallback != NULL) {
                    gExchangeEventCallback(5, 0);
                }
            }
            break;
        case 8:
            if (gExchangeEventCallback != NULL) {
                gExchangeEventCallback(4, 0);
            }
            break;
        case 9:
            gReceivedTextNonEmpty.mUnk_2c = 0;
            if (gExchangeEventCallback != NULL) {
                gExchangeEventCallback(3, 0);
            }
            break;
        case 0:
        default:
            if (gExchangeEventCallback != NULL) {
                gExchangeEventCallback(1, 0);
            }
            break;
    }
}

s32 StartExchangeReturnToIdle(void) {
    switch (gReceivedTextNonEmpty.mUnk_2c) {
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
            if (WCM_StartupAsync(gReceivedTextNonEmpty.mUnk_08, ExchangeWcmNotifyCallback) == 3) {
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

s32 CopyExchangeScanRecords(WMBssDesc *a0, s32 a1) {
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

s32 StartExchangeSearch(const u8 *a0, const u8 *a1, s32 a2, s32 a3) {
    OSIntrMode v1;
    s32 i;
    u8 *d;

    v1 = OS_DisableInterrupts();
    gReceivedTextNonEmpty.mUnk_60 = a3;
    gReceivedTextNonEmpty.mUnk_44 = gExchangeSearchAddressBytes;
    if (a0 != NULL) {
        d = gExchangeSearchAddressBytes;
        for (i = 0; i < 6; i++) {
            *d++ = *a0++;
        }
    } else {
        MI_CpuFill8(gExchangeSearchAddressBytes, 0xff, 6);
        gReceivedTextNonEmpty.mUnk_44 = (u8 *) WCM_Bssid_Any;
    }
    gReceivedTextNonEmpty.mUnk_48 = gExchangeSearchEssidBytes;
    if (a1 != NULL && a2 > 0 && a2 < 0x20) {
        d = gExchangeSearchEssidBytes;
        for (i = 0; i < a2; i++) {
            *d++ = *a1++;
        }
        for (; i < 0x20; i++) {
            gExchangeSearchEssidBytes[i] = 0;
        }
    } else {
        MI_CpuFill8(gExchangeSearchEssidBytes, 0xff, 0x20);
        gReceivedTextNonEmpty.mUnk_48 = (u8 *) WCM_Essid_Any;
    }
    if (gReceivedTextNonEmpty.mUnk_2c == 3) {
        if (WCM_SearchAsync(gExchangeSearchAddressBytes, gReceivedTextNonEmpty.mUnk_48,
                            gReceivedTextNonEmpty.mUnk_60) == 3) {
            gReceivedTextNonEmpty.mUnk_2c = 6;
            OS_RestoreInterrupts(v1);
            return 1;
        }
    } else if (StartExchangeReturnToIdle() == 1) {
        gReceivedTextNonEmpty.mUnk_2c = 6;
        OS_RestoreInterrupts(v1);
        return 1;
    }
    OS_RestoreInterrupts(v1);
    return 0;
}

s32 DisconnectExchange(void) {
    OSIntrMode v1;

    v1 = OS_DisableInterrupts();
    if (gReceivedTextNonEmpty.mUnk_2c == 7) {
        if (WCM_DisconnectAsync() == 3) {
            gReceivedTextNonEmpty.mUnk_2c = 4;
            OS_RestoreInterrupts(v1);
            return 1;
        }
    }
    OS_RestoreInterrupts(v1);
    return 0;
}

s32 CleanupExchangeWcm(void) {
    OSIntrMode v1;

    v1 = OS_DisableInterrupts();
    if (gReceivedTextNonEmpty.mUnk_2c == 3) {
        if (WCM_CleanupAsync() != 3) {
            OS_RestoreInterrupts(v1);
            return 0;
        }
        gReceivedTextNonEmpty.mUnk_2c = 2;
        OS_RestoreInterrupts(v1);
        return 1;
    }
    if (StartExchangeReturnToIdle() == 1) {
        gReceivedTextNonEmpty.mUnk_2c = 2;
        OS_RestoreInterrupts(v1);
        return 1;
    }
    OS_RestoreInterrupts(v1);
    return 0;
}

s32 ConnectExchangeToEntry(WMBssDesc *a0, WCMWepDesc *a1, s32 a2) {
    OSIntrMode v1;

    v1 = OS_DisableInterrupts();
    gReceivedTextNonEmpty.mUnk_58 = a2;
    if (a1 != NULL) {
        MI_CpuCopy8(a1, gReceivedTextNonEmpty.mUnk_28, 0x60);
    } else {
        MI_CpuFill8(gReceivedTextNonEmpty.mUnk_28, 0, 0x60);
    }
    MIi_CpuCopy32(a0, gReceivedTextNonEmpty.mUnk_4c, 0xc0);
    if (StartExchangeReturnToIdle() == 1) {
        gReceivedTextNonEmpty.mUnk_2c = 8;
        OS_RestoreInterrupts(v1);
        return 1;
    }
    if (gReceivedTextNonEmpty.mUnk_2c == 3) {
        if (WCM_ConnectAsync(gReceivedTextNonEmpty.mUnk_4c, gReceivedTextNonEmpty.mUnk_28,
                             gReceivedTextNonEmpty.mUnk_58) == 3) {
            gReceivedTextNonEmpty.mUnk_2c = 8;
            OS_RestoreInterrupts(v1);
            return 1;
        }
    }
    OS_RestoreInterrupts(v1);
    return 0;
}

s32 InitExchangeWcm(void (*a0)(s32, s32), s32 a1, s32 a2) {
    OSIntrMode v1;

    v1 = OS_DisableInterrupts();
    gReceivedTextNonEmpty.mUnk_28 = (WCMWepDesc *) a1;
    gReceivedTextNonEmpty.mUnk_08 = (WCMConfig *) ((a1 + 0x63) & ~3);
    gReceivedTextNonEmpty.mUnk_3c = (WCMWork *) (((s32) gReceivedTextNonEmpty.mUnk_08 + 0x2f) & ~0x1f);
    gReceivedTextNonEmpty.mUnk_4c = (WMBssDesc *) (((s32) gReceivedTextNonEmpty.mUnk_3c + 0x231f) & ~0x1f);
    gReceivedTextNonEmpty.mUnk_08->mPbdBuffer = (u8 *) (((s32) gReceivedTextNonEmpty.mUnk_4c + 0xdf) & ~0x1f);
    gReceivedTextNonEmpty.mUnk_08->mNbdBuffer = a1 + a2 - (s32) gReceivedTextNonEmpty.mUnk_08->mPbdBuffer;
    gReceivedTextNonEmpty.mUnk_08->mNbdMode = 0;
    gReceivedTextNonEmpty.mUnk_08->mDmaNo = 3;
    gExchangeEventCallback = a0;
    if (gReceivedTextNonEmpty.mUnk_2c == 0) {
        if (WCM_Init(gReceivedTextNonEmpty.mUnk_3c, 0x2300) != 0) {
            OS_RestoreInterrupts(v1);
            return 0;
        }
        gReceivedTextNonEmpty.mUnk_2c = 1;
    }
    if (gReceivedTextNonEmpty.mUnk_2c == 1) {
        if (WCM_StartupAsync(gReceivedTextNonEmpty.mUnk_08, ExchangeWcmNotifyCallback) != 3) {
            OS_RestoreInterrupts(v1);
            return 0;
        }
        gReceivedTextNonEmpty.mUnk_2c = 4;
        OS_RestoreInterrupts(v1);
        return 1;
    }
    OS_RestoreInterrupts(v1);
    return 0;
}

s32 GetExchangeWcmState(void) {
    return gReceivedTextNonEmpty.mUnk_2c;
}

void *CallAllocFunctionWithMutex(s32 a0, s32 a1) {
    void *v1;

    if (a1 > 0) {
        OS_LockMutex(&gAllocMutex);
        v1 = gReceivedTextNonEmpty.mUnk_04(a1);
        OS_UnlockMutex(&gAllocMutex);
        return v1;
    }
    return 0;
}

void CallFreeFunctionWithMutex(s32 a0, void *a1, s32 a2) {
    if (a1 != NULL && a2 > 0) {
        OS_LockMutex(&gAllocMutex);
        gReceivedTextNonEmpty.mUnk_0c(a1);
        OS_UnlockMutex(&gAllocMutex);
    }
}

void ClearEventQueue(void) {
    s32 v1;
    s32 i;

    v1 = OS_DisableInterrupts();
    gReceivedTextNonEmpty.mUnk_68 = 0;
    gReceivedTextNonEmpty.mUnk_6c = 0;
    for (i = 0; i < 4; i++) {
        gEvents[i] = 0;
    }
    OS_RestoreInterrupts(v1);
}

s32 DequeueEvent(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = OS_DisableInterrupts();
    v2 = gReceivedTextNonEmpty.mUnk_6c;
    if (gReceivedTextNonEmpty.mUnk_68 == v2) {
        v3 = 0;
    } else {
        v3 = gEvents[v2];
        v4 = v2 + 1;
        gReceivedTextNonEmpty.mUnk_6c = v4;
        if (v4 >= 4) {
            gReceivedTextNonEmpty.mUnk_6c = 0;
        }
    }
    OS_RestoreInterrupts(v1);
    return v3;
}

void EnqueueEventEx(s32 a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = gReceivedTextNonEmpty.mUnk_68;
    v2 = gReceivedTextNonEmpty.mUnk_6c;
    if (v1 + 1 != v2 && v1 != v2 + 3) {
        gEvents[v1] = a0;
        gReceivedTextNonEmpty.mUnk_68 = v1 + 1;
        if (v1 + 1 >= 4) {
            gReceivedTextNonEmpty.mUnk_68 = 0;
        }
    }
}

void EnqueueEvent(void *a0) {
    EnqueueEventEx((s32) a0, 0);
}

s32 InitExchangeWiFi(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = 1;
    gReceivedTextNonEmpty.mUnk_70 = a0;
    ClearEventQueue();
    v4 = a0 * 0xd0;
    gReceivedTextNonEmpty.mUnk_54 = gReceivedTextNonEmpty.mUnk_04(v4 + 0x24d0 + a0 * 0xc0);
    if (gReceivedTextNonEmpty.mUnk_54 == 0) {
        return -1;
    }
    gReceivedTextNonEmpty.mUnk_40 = ((s32) gReceivedTextNonEmpty.mUnk_54 + 31LL) & ~31LL;
    v5 = v4 + 0x2490;
    gReceivedTextNonEmpty.mUnk_5c = (WMBssDesc *) (u32) ((gReceivedTextNonEmpty.mUnk_40 + v5 + 31LL) & ~31LL);
    if (InitExchangeWcm(EnqueueEventEx, gReceivedTextNonEmpty.mUnk_40, v5) == 0) {
        return -2;
    }
    do {
        OS_Sleep(10);
        while ((v3 = DequeueEvent()) != 0) {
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

s32 ReleaseExchangeWiFi(void) {
    s32 v1;
    s32 v2;

    v1 = 1;
    if (CleanupExchangeWcm() != 0) {
        do {
            OS_Sleep(10);
            while ((v2 = DequeueEvent()) != 0) {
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
    if (gReceivedTextNonEmpty.mUnk_54 != 0) {
        gReceivedTextNonEmpty.mUnk_0c(gReceivedTextNonEmpty.mUnk_54);
        gReceivedTextNonEmpty.mUnk_54 = 0;
    }
    return 1;
}

s32 ConnectExchangeAndStartSockets(void) {
    s32 v1;
    s32 v2;
    WMBssDesc *v3;
    s32 v4;
    OSAlarm v5;

    v1 = 1;
    v2 = -2;
    v3 = gReceivedTextNonEmpty.mUnk_5c + gReceivedTextNonEmpty.mUnk_18;
    if (v3 == 0) {
        return 0;
    }
    if (ConnectExchangeToEntry(v3, NULL, 0x30000) == 0) {
        return -2;
    }
    OS_CreateAlarm(&v5);
    OS_SetAlarm(&v5, 0x3fec42, EnqueueEvent, (void *) 0x12);
    do {
        if (GetTickMilliseconds() >= gFirstReplyItemBuffer.mUnk_0c) {
            v2 = -3;
            break;
        }
        if (gReceivedTextNonEmpty.mUnk_10 != 0) {
            v2 = -8;
            break;
        }
        OS_Sleep(10);
        while ((v4 = DequeueEvent()) != 0) {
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
                    if (gReceivedTextNonEmpty.mUnk_10 != 0) {
                        v1 = 0;
                        v2 = -8;
                    } else if (ConnectExchangeToEntry(v3, NULL, 0x30000) == 0) {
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
    while (DequeueEvent() != 0) {
    }
    if (v2 > 0) {
        gReceivedTextNonEmpty.mUnk_20 = 1;
        if (SOC_Startup((u8 *) &gExchangeSocketConfig) < 0) {
            v2 = -2;
        } else {
            gReceivedTextNonEmpty.mUnk_24 = 1;
        }
    }
    return v2;
}

void DisconnectExchangeAndStopSockets(void) {
    s32 v1;
    s32 v2;

    v1 = 1;
    if (gReceivedTextNonEmpty.mUnk_20 != 0) {
        if (DisconnectExchange() != 0) {
            do {
                OS_Sleep(10);
                while ((v2 = DequeueEvent()) != 0) {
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
        gReceivedTextNonEmpty.mUnk_20 = 0;
    }
    if (gReceivedTextNonEmpty.mUnk_24 != 0) {
        gReceivedTextNonEmpty.mUnk_24 = 0;
        SOC_Cleanup();
    }
}

s32 FindEntryWithBit4NewlyCleared(struct EntrySummaryList *a0, struct EntrySummaryList *a1, s32 *a2) {
    s32 v1;
    s32 v2;
    s32 v4;
    s32 v5;
    u32 n;
    s32 v3;
    u32 i;
    struct EntrySummary *e1;
    struct EntrySummary *e2;
    u32 v6;

    v1 = 0;
    v2 = 0;
    e1 = a0->mEntries;
    e2 = a1->mEntries;
    v3 = 0;
    for (; v3 < a0->mCount; v3++) {
        u8 b1[0x22] = {0};

        memcpy(b1, e1->mSsid, 0x20);
        b1[e1->mSsidLength] = 0;
        n = a1->mCount;
        i = 0;
        if (i < n) {
            v6 = e1->mSsidLength;
            do {
                if (v6 == 0 || v6 > 0x20) {
                    break;
                }
                if (v6 == 1 && (e1->mSsid[0] == 0 || e1->mSsid[0] == 0x20)) {
                    break;
                }
                if (memcmp(b1, e2->mSsid, strlen((char *) b1)) == 0 && memcmp(e1->mAddress, e2->mAddress, 6) == 0 &&
                    e1->mBit4Set != e2->mBit4Set && e1->mBit4Set == 0) {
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
        e2 = a1->mEntries;
    }
    if (v1 == 0) {
        u8 b2[0x22] = {0};

        v4 = 0;
        v5 = 0;
        e1 = a0->mEntries;
        e2 = a1->mEntries;
        for (i = 0; i < a1->mCount; i++, e2++) {
            memcpy(b2, e2->mSsid, 0x20);
            b2[e2->mSsidLength] = 0;
            if (memcmp(b2, "******", strlen("******")) == 0 && e2->mBit4Set == 0) {
                v5 = 1;
                break;
            }
        }
        for (v3 = 0; v3 < a0->mCount; v3++, e1++) {
            memcpy(b2, e1->mSsid, 0x20);
            b2[e1->mSsidLength] = 0;
            if (strlen((char *) b2) == strlen("******") && memcmp(b2, "******", strlen("******")) == 0 &&
                e1->mBit4Set == 0) {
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

struct Unkov004_022b1860 gFirstReplyItemBuffer = {data_ov004_022f094c, 1, 0x800, 0xffffffff, 0x40};
