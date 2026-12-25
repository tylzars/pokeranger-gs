#include "main/code_02089f38.h"
#include "code_02085048.h"
#include "code_020858dc.h"
#include "code_02086158.h"
#include "code_02087184.h"
#include "code_020792f0.h"
#include "code_0208b770.h"
#include "code_02089e44.h"
#include "multiboot_communication.h"
#include "processor_interrupt_flags_and_halt.h"

static inline const struct Unk0208b958B *func_02089f38_inline(void) {
    return ((const struct Unk0208b958C *) &data_020cf500)->mUnk_08;
}

static inline s32 func_02089f38_inline2(u16 a) {
    struct Unk0208b958B *b = data_020cf500.mUnk_08;
    return func_02086158((WirelessMessageCallback) func_02089f38, b->mUnk_504, b->mUnk_51a, b->mUnk_40,
                         b->mUnk_518, a, 0, 0, 0, 1, 1);
}

void func_02089f38(struct Unk02089f38Z *a0) {
    switch (a0->mUnk_00) {
        case 0:
            if (a0->mUnk_02 != 0) {
                data_020cf500.mUnk_08->mUnk_51c(0x100, a0);
                return;
            }
            func_02089ea4();
            return;
        case 0x1d:
            if (a0->mUnk_02 != 0) {
                data_020cf500.mUnk_08->mUnk_51c(0x100, a0);
                return;
            }
            func_0208bae0(7, WM_SetParentParameter((WirelessMessageCallback) func_02089f38,
                                                   (ParentParameter *) data_020cf500.mUnk_08));
            return;
        case 7:
            data_020cf500.mUnk_08->mUnk_51c(0x15, a0);
            func_0208bae0(0x19, WM_SetBeaconIndication((WirelessMessageCallback) func_02089f38, 1));
            return;
        case 0x19:
            if (data_020cf500.mUnk_08->mUnk_526 == 0) {
                if (a0->mUnk_02 != 0) {
                    data_020cf500.mUnk_08->mUnk_51c(0x100, a0);
                    return;
                }
                func_0208bae0(8, WMi_StartParentEx((WMCallback) func_02089f38, data_020a9b64.mUnk_0c));
                return;
            }
            if (a0->mUnk_02 != 0) {
                data_020cf500.mUnk_08->mUnk_526 = 0;
                data_020cf500.mUnk_08->mUnk_51c(0x100, a0);
                return;
            }
            func_02089ef4(a0);
            return;
        case 8:
            if (a0->mUnk_02 != 0) {
                data_020cf500.mUnk_08->mUnk_51c(0x100, a0);
                return;
            }
            switch (a0->mUnk_08h[0]) {
                case 0:
                    data_020cf500.mUnk_08->mUnk_52a = 0;
                    data_020cf500.mUnk_08->mUnk_528 = 0;
                    return;
                case 7:
                    if (data_020cf500.mUnk_08->mUnk_526 == 1) {
                        return;
                    }
                    data_020cf500.mUnk_08->mUnk_52a |= 1 << a0->mUnk_10;
                    data_020cf500.mUnk_08->mUnk_51c(0, a0);
                    if (data_020cf500.mUnk_08->mUnk_528 == 0) {
                        struct MB_CommPWork *a = data_020cf500.mUnk_0c;
                        if (a->mStartMpBusy == 0) {
                            a->mStartMpBusy = 1;
                            func_0208bae0(0xe, func_02089f38_inline2(func_02089f38_inline()->mUnk_52c != 0 ? 0 : 1));
                            return;
                        }
                    }
                    if (func_02089e44()) {
                        data_020cf500.mUnk_08->mUnk_51c(0x19, 0);
                    }
                    return;
                case 9:
                    data_020cf500.mUnk_08->mUnk_52a &= ~(1 << a0->mUnk_10);
                    data_020cf500.mUnk_08->mUnk_51c(1, a0);
                    return;
                case 2:
                    if (data_020cf500.mUnk_08->mUnk_526 == 1) {
                        return;
                    }
                    data_020cf500.mUnk_08->mUnk_51c(0x1c, a0);
                    return;
                case 0x1a:
                    return;
                default:
                    data_020cf500.mUnk_08->mUnk_51c(0x100, a0);
                    return;
            }
        case 0xe:
            data_020cf500.mUnk_0c->mStartMpBusy = 0;
            switch (a0->mUnk_04) {
                case 0xa:
                    data_020cf500.mUnk_08->mUnk_528 = 1;
                    if (data_020cf500.mUnk_08->mUnk_526 != 0) {
                        return;
                    }
                    data_020cf500.mUnk_08->mUnk_51c(0x19, 0);
                    return;
                case 0xb:
                    data_020cf500.mUnk_08->mUnk_51c(3, a0->mUnk_08);
                    return;
                default:
                    data_020cf500.mUnk_08->mUnk_51c(0x100, a0);
                    return;
            }
        case 0xf:
            if (data_020cf500.mUnk_0c->mUseWvrFlag != 0) {
                u32 b;
                u32 a = 0;
                for (b = 0; b < 15; b++) {
                    if (data_020cf500.mUnk_0c->mPCommState[b] != 0) {
                        a++;
                        if (a >= 2) {
                            break;
                        }
                    }
                }
                if (a == 1) {
                    OS_SpinWait(0x32c8);
                }
            }
            data_020cf500.mUnk_08->mUnk_50c = 0;
            if (a0->mUnk_02 == 0) {
                data_020cf500.mUnk_08->mUnk_51c(2, a0);
                if (data_020cf500.mUnk_08->mUnk_526 == 0) {
                    data_020cf500.mUnk_08->mUnk_51c(0x19, 0);
                }
                return;
            }
            if (a0->mUnk_02 == 0xa) {
                data_020cf500.mUnk_08->mUnk_51c(0x2a, a0);
                return;
            }
            data_020cf500.mUnk_08->mUnk_51c(0x13, a0);
            if (data_020cf500.mUnk_08->mUnk_526 == 0) {
                data_020cf500.mUnk_08->mUnk_51c(0x19, 0);
            }
            return;
        case 1:
            if (data_020cf500.mUnk_0c->mIsStartedEx == 0) {
                if (a0->mUnk_02 != 0) {
                    data_020cf500.mUnk_08->mUnk_526 = 0;
                    data_020cf500.mUnk_08->mUnk_51c(0x100, a0);
                    return;
                }
                data_020cf500.mUnk_08->mUnk_52a = 0;
                data_020cf500.mUnk_08->mUnk_528 = 0;
                func_0208bae0(2, WM_End((WMCallback) func_02089f38));
                return;
            }
            WM_SetPortCallback(1, 0, 0);
            WM_SetIndCallback(0);
            if (a0->mUnk_02 != 0) {
                data_020cf500.mUnk_08->mUnk_526 = 0;
                data_020cf500.mUnk_08->mUnk_51c(0x100, a0);
                return;
            }
            func_0208bae0(0x19, WM_SetBeaconIndication((WirelessMessageCallback) func_02089f38, 0));
            return;
        case 2:
            if (a0->mUnk_02 != 0) {
                data_020cf500.mUnk_08->mUnk_526 = 0;
                data_020cf500.mUnk_08->mUnk_51c(0x100, a0);
                return;
            }
            func_02089ef4(a0);
            return;
        case 0xd:
            if (a0->mUnk_02 != 0) {
                return;
            }
            data_020cf500.mUnk_08->mUnk_52a &= ~a0->mUnk_08h[1];
            return;
        case 0x80:
            switch (a0->mUnk_04) {
                case 0x10:
                    data_020cf500.mUnk_08->mUnk_51c(0x1d, a0);
                    return;
                case 0x11:
                    data_020cf500.mUnk_08->mUnk_51c(0x1f, a0);
                    return;
                case 0x12:
                    data_020cf500.mUnk_08->mUnk_51c(0x20, a0);
                    return;
                case 0x13:
                    data_020cf500.mUnk_08->mUnk_51c(0x21, a0);
                    return;
                case 0x14:
                case 0x15:
                case 0x17:
                    break;
                case 0x16:
                    func_020793c0();
                    return;
            }
            break;
        default:
            data_020cf500.mUnk_08->mUnk_51c(0x100, a0);
            break;
    }
}
