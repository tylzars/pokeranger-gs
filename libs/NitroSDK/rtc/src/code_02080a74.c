#include "code_02080a74.h"
#include "code_0208086c.h"
#include "code_0208105c.h"
#include "code_02081170.h"
#include "rtc.h"

// non-matching: size: 20 bytes smaller (0x53c vs 0x550); 119 words differ (first +0x94)
void RtcCommonCallback(int a0, u32 a1, BOOL a2) {
    s32 (*v1)(...);
    s32 v2;
    s32 (*v3)(...);
    s32 v4;
    s32 v5;
    struct Unk020811d4 *v6;
    struct Unk020811d4 *v7;
    struct Unk020811d4 *v8;
    struct Unk02080a74 *v9;
    struct Unk020811d4 *v10;
    struct Unk020811d4 *v11;
    struct Unk020811d4 *v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 (*v17)(...);

    if (a2 != 0) {
        if (gClockRequest.mUnk_24 != 0) {
            gClockRequest.mUnk_24 = 0;
        }
        if (gClockRequest.mUnk_0c != 0) {
            gClockRequest.mUnk_0c = 0;
        }
        v1 = gClockRequest.mUnk_10;
        if (v1 == 0) {
            return;
        }
        gClockRequest.mUnk_10 = 0;
        v1(6, gClockRequest.mUnk_1c);
        return;
    }
    v2 = a1 & 0xff;
    if (((u32) (a1 & 0x7f00) >> 8 & 0xff) == 0x30) {
        v3 = gClockRequest.mUnk_28;
        if (v3 == 0) {
            return;
        }
        v3();
        return;
    }
    if (v2 == 0) {
        v4 = 0;
        v5 = gClockRequest.mUnk_20;
        switch (v5) {
            case 3:
            case 4:
            case 5:
            case 0xb:
            case 0xc:
            case 0xd:
            case 0xe:
            case 0xf:
                break;
            case 0:
                v6 = gClockRequest.mUnk_14;
                v6->mUnk_00 = RtcBCD2HEX((u8) * (volatile s32 *) 0x27ffde8);
                v6->mUnk_04 = RtcBCD2HEX((u32) (*(volatile s32 *) 0x27ffde8 << 0x13) >> 0x1b);
                v6->mUnk_08 = RtcBCD2HEX((u32) (*(volatile s32 *) 0x27ffde8 << 0xa) >> 0x1a);
                v6->mUnk_0c = RTC_GetDayOfWeek((RTCDate *) v6);
                break;
            case 1:
                v7 = gClockRequest.mUnk_14;
                v7->mUnk_00 = RtcBCD2HEX((u32) (*(volatile s32 *) 0x27ffdec << 0x1a) >> 0x1a);
                v7->mUnk_04 = RtcBCD2HEX((u32) (*(volatile s32 *) 0x27ffdec << 0x11) >> 0x19);
                v7->mUnk_08 = RtcBCD2HEX((u32) (*(volatile s32 *) 0x27ffdec << 9) >> 0x19);
                break;
            case 2:
                v8 = gClockRequest.mUnk_14;
                v8->mUnk_00 = RtcBCD2HEX(*(volatile s32 *) 0x27ffde8 & 0xff);
                v8->mUnk_04 = RtcBCD2HEX((u32) (*(volatile s32 *) 0x27ffde8 << 0x13) >> 0x1b);
                v8->mUnk_08 = RtcBCD2HEX((u32) (*(volatile s32 *) 0x27ffde8 << 0xa) >> 0x1a);
                v8->mUnk_0c = RTC_GetDayOfWeek((RTCDate *) v8);
                v9 = gClockRequest.mUnk_18;
                v9->mUnk_00 = RtcBCD2HEX((u32) (*(volatile s32 *) 0x27ffdec << 0x1a) >> 0x1a);
                v9->mUnk_04 = RtcBCD2HEX((u32) (*(volatile s32 *) 0x27ffdec << 0x11) >> 0x19);
                v9->mUnk_08 = RtcBCD2HEX((u32) (*(volatile s32 *) 0x27ffdec << 9) >> 0x19);
                break;
            case 6:
                v10 = gClockRequest.mUnk_14;
                if ((u32) (*(vu16 *) 0x27ffdea << 0x1c) >> 0x1c == 4) {
                    v10->mUnk_00 = 1;
                } else {
                    v10->mUnk_00 = v4;
                }
                break;
            case 7:
                v11 = gClockRequest.mUnk_14;
                if ((u32) (*(vu16 *) 0x27ffdea << 0x19) >> 0x1f != 0) {
                    v11->mUnk_00 = 1;
                } else {
                    v11->mUnk_00 = v4;
                }
                break;
            case 8:
                v12 = gClockRequest.mUnk_14;
                v12->mUnk_00 = (u32) (*(volatile s32 *) 0x27ffdec << 0x1d) >> 0x1d;
                v12->mUnk_04 = RtcBCD2HEX((u32) (*(volatile s32 *) 0x27ffdec << 0x12) >> 0x1a);
                v12->mUnk_08 = RtcBCD2HEX((u32) (*(volatile s32 *) 0x27ffdec << 9) >> 0x19);
                v12->mUnk_0c = v4;
                if ((u32) (*(volatile s32 *) 0x27ffdec << 0x18) >> 0x1f != 0) {
                    v12->mUnk_0c = v12->mUnk_0c + 1;
                }
                if ((u32) (*(volatile s32 *) 0x27ffdec << 0x10) >> 0x1f != 0) {
                    v12->mUnk_0c = v12->mUnk_0c + 2;
                }
                if ((u32) (*(volatile s32 *) 0x27ffdec << 8) >> 0x1f != 0) {
                    v12->mUnk_0c = v12->mUnk_0c + 4;
                }
                break;
            case 9:
                v13 = gClockRequest.mUnk_24;
                if (v13 == 0) {
                    v14 = *(vu16 *) 0x27ffdea;
                    if (gClockRequest.mUnk_14->mUnk_00 == 1) {
                        if ((u32) (v14 << 0x1c) >> 0x1c != 4) {
                            gClockRequest.mUnk_24 = v13 + 1;
                            *(vu16 *) 0x27ffdea = (*(vu16 *) 0x27ffdea & ~0xf) | 4;
                            if (RTCi_WriteRawStatus2Async() == 0) {
                                gClockRequest.mUnk_24 = v4;
                                v4 = 3;
                            }
                        }
                    } else if ((u32) (v14 << 0x1c) >> 0x1c != 0) {
                        gClockRequest.mUnk_24 = v13 + 1;
                        *(vu16 *) 0x27ffdea = *(vu16 *) 0x27ffdea & ~0xf;
                        if (RTCi_WriteRawStatus2Async() == 0) {
                            gClockRequest.mUnk_24 = v4;
                            v4 = 3;
                        }
                    }
                } else {
                    gClockRequest.mUnk_24 = v4;
                }
                break;
            case 0xa:
                v15 = gClockRequest.mUnk_24;
                if (v15 == 0) {
                    v16 = *(vu16 *) 0x27ffdea;
                    if (gClockRequest.mUnk_14->mUnk_00 == 1) {
                        if ((u32) (v16 << 0x19) >> 0x1f == 0) {
                            gClockRequest.mUnk_24 = v15 + 1;
                            *(vu16 *) 0x27ffdea = *(vu16 *) 0x27ffdea | 0x40;
                            if (RTCi_WriteRawStatus2Async() == 0) {
                                gClockRequest.mUnk_24 = v4;
                                v4 = 3;
                            }
                        }
                    } else if ((u32) (v16 << 0x19) >> 0x1f != 0) {
                        gClockRequest.mUnk_24 = v15 + 1;
                        *(vu16 *) 0x27ffdea = *(vu16 *) 0x27ffdea & ~0x40;
                        if (RTCi_WriteRawStatus2Async() == 0) {
                            gClockRequest.mUnk_24 = v4;
                            v4 = 3;
                        }
                    }
                } else {
                    gClockRequest.mUnk_24 = v4;
                }
                break;
            default:
                gClockRequest.mUnk_24 = 0;
                v4 = 4;
                break;
        }
    } else {
        gClockRequest.mUnk_24 = 0;
        switch (v2) {
            case 1:
                v4 = 4;
                break;
            case 2:
                v4 = 5;
                break;
            case 3:
                v4 = 1;
                break;
            case 0:
            case 4:
            default:
                v4 = 6;
                break;
        }
    }
    if (gClockRequest.mUnk_24 != 0) {
        return;
    }
    if (gClockRequest.mUnk_0c != 0) {
        gClockRequest.mUnk_0c = 0;
    }
    v17 = gClockRequest.mUnk_10;
    if (v17 == 0) {
        return;
    }
    gClockRequest.mUnk_10 = 0;
    v17(v4, gClockRequest.mUnk_1c);
}
