#include "types.h"
#include "ov004/code_02275b70.h"
#include "code_02079d64.h"
#include "code_02275a28.h"
#include "ov004/code_0226c000.h"
#include "code_022a9fb4.h"
#include "code_0226c57c.h"
#include "code_020779a0.h"
#include "code_022ac924.h"
#include "processor_interrupt_flags_and_halt.h"
#include "wifi_stack_bridge.h"
#include "cache_flush_and_invalidate.h"
#include "string.h"
#include "code_0226f19c.h"
#include "code_02275ab8.h"

struct Unkov004_02275b58_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 pad_0d[0x3];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 mUnk_14[0x20];
    /* 34 */ u8 mUnk_34[0x20];
    /* 54 */ s32 mUnk_54;
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unkov004_022ef470_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov004_02275b58_2 *mUnk_04;
};

struct Unkov004_02275bc0Z {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 pad_0a[0x2];
};

u8 data_ov004_022b177c[8] = "0000";

void func_ov004_02275bc0(void) {
    struct Unkov004_02275b58_2 *v1;
    struct Unkov004_02275b58_2 *v2;
    struct Unkov004_02275bc0Z sp0;

    v1 = (*(struct Unkov004_022ef470_2 *) &data_ov004_022ef470).mUnk_04;
    if (v1) {
        if (v1->mUnk_04 != 1) {
            return;
        }
        MI_CpuFill8(&sp0, 0, 0xc);
        v2 = (*(struct Unkov004_022ef470_2 *) &data_ov004_022ef470).mUnk_04;
        sp0.mUnk_08 = v2->mUnk_08;
        sp0.mUnk_09 = v2->mUnk_0a;
        sp0.mUnk_00 = (int (*)(...))(func_ov004_02275a74);
        sp0.mUnk_04 = (int (*)(...))(func_ov004_02275ab8);
        v2->mUnk_04 = 2;
        if (func_ov004_0226c210((struct Unkov004_0226c210 *) &sp0) != 0) {
            return;
        }
        func_ov004_02275a28(9, 0xffff3be9);
        return;
    }
    func_ov004_02275a28(9, 0xffff3be9);
}

void func_ov004_02275c74(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unkov004_02275b58_2 *v1;

    func_ov004_02275bc0();
    v1 = (Unkov004_02275b58_2 *) (data_ov004_022ef470.mUnk_04);
    if (v1) {
        v1->mUnk_0c = 1;
    }
    if (func_ov004_02275e44() != 2) {
        return;
    }
    func_ov004_0226c5b8(a0, a1, a2, a3, a4);
}

s32 func_ov004_02275cd0(void) {
    struct Unkov004_02275b58_2 *v1;

    v1 = (Unkov004_02275b58_2 *) (data_ov004_022ef470.mUnk_04);
    if (!v1) {
        return 0;
    }
    if (v1->mUnk_00 != 0) {
        v1->mUnk_04 = 3;
        func_ov004_02275e44();
        return data_ov004_022ef470.mUnk_04->mUnk_0c != 0;
    }
    return 0;
}

s32 func_ov004_02275d28(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = (s32) ((struct Unkov004_022ef470_2 *) &data_ov004_022ef470)->mUnk_04;
    if (v1 == 0) {
        return (s32) ((u8 *) &data_ov004_022ef470);
    }
    v2 = ((struct Unkov004_02275b58_2 *) v1)->mUnk_10;
    switch (v2) {
        case 1:
            ((struct Unkov004_02275b58_2 *) v1)->mUnk_00 = 0;
            v3 = func_ov004_0226f830(0);
            ((struct Unkov004_022ef470_2 *) &data_ov004_022ef470)->mUnk_04->mUnk_10 = v3;
            return v3;
        case 2:
            func_ov004_0226fb84();
            v4 = (s32) ((struct Unkov004_022ef470_2 *) &data_ov004_022ef470)->mUnk_04;
            func_ov004_02275c74(
                (s32) ((struct Unkov004_02275b58_2 *) v4)->mUnk_14, (s32) ((struct Unkov004_02275b58_2 *) v4)->mUnk_34,
                ((struct Unkov004_02275b58_2 *) v4)->mUnk_54, (s32) ((struct Unkov004_02275b58_2 *) v4)->mUnk_58, 8);
            v5 = (s32) ((struct Unkov004_022ef470_2 *) &data_ov004_022ef470)->mUnk_04;
            ((struct Unkov004_02275b58_2 *) v5)->mUnk_10 = 0;
            return v5;
        case 3:
            func_ov004_0226fb84();
            ((struct Unkov004_022ef470_2 *) &data_ov004_022ef470)->mUnk_04->mUnk_00 = -1;
            v2 = (s32) ((struct Unkov004_022ef470_2 *) &data_ov004_022ef470)->mUnk_04;
            ((struct Unkov004_02275b58_2 *) v2)->mUnk_0c = 1;
            return v2;
        case 4:
        case 5:
            return v2;
    }
    v6 = ((struct Unkov004_02275b58_2 *) v1)->mUnk_04;
    if (v6 == 2) {
        v7 = DWC_AC_Process();
        ((struct Unkov004_022ef470_2 *) &data_ov004_022ef470)->mUnk_04->mUnk_00 = v7;
        return v7;
    }
    if (v6 != 4) {
        return v6;
    }
    v8 = ((struct Unkov004_02275b58_2 *) v1)->mUnk_06;
    if (v8 == 0) {
        return v8;
    }
    v9 = WCM_GetPhase();
    if (v9 == 9) {
        return v9;
    }
    ((struct Unkov004_022ef470_2 *) &data_ov004_022ef470)->mUnk_04->mUnk_06 = 0;
    v10 = (s32) ((struct Unkov004_022ef470_2 *) &data_ov004_022ef470)->mUnk_04;
    ((struct Unkov004_02275b58_2 *) v10)->mUnk_04 = 6;
    return v10;
}

struct Unkov004_02275e44Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 pad_0d[0x3];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 mUnk_14[0x4];
};

struct Unkov004_02275e44Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov004_02275e44Z *mUnk_04;
};

// non-matching: regs, sched
s32 func_ov004_02275e44(void) {
    struct Unkov004_02275e44Z *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov004_02275e44Z *v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = (*(struct Unkov004_02275e44Y *) &data_ov004_022ef470).mUnk_04;
    if (!v1) {
        return 0;
    }
    v2 = v1->mUnk_10;
    switch (v2) {
        case 1:
            return 2;
        case 2:
            return 2;
        case 3:
            func_ov004_02275d28();
            func_ov004_02275a28(5, (*(struct Unkov004_02275e44Y *) &data_ov004_022ef470).mUnk_00);
            (*(struct Unkov004_02275e44Y *) &data_ov004_022ef470).mUnk_04->mUnk_04 = 7;
            (*(struct Unkov004_02275e44Y *) &data_ov004_022ef470).mUnk_04->mUnk_10 = 4;
            return 7;
        case 4:
            return 7;
        case 5:
            return 5;
    }
    v3 = v1->mUnk_04;
    if (v3 == 1) {
        return v3;
    }
    v4 = DWC_AC_GetStatus();
    if (v4 == 5) {
        (*(struct Unkov004_02275e44Y *) &data_ov004_022ef470).mUnk_04->mUnk_04 = 4;
        (*(struct Unkov004_02275e44Y *) &data_ov004_022ef470).mUnk_04->mUnk_06 = 1;
        (*(struct Unkov004_02275e44Y *) &data_ov004_022ef470).mUnk_04->mUnk_0c = 1;
        return 4;
    }
    if (v4 < 0) {
        if (v4 >= -0xa) {
            (*(struct Unkov004_02275e44Y *) &data_ov004_022ef470).mUnk_04->mUnk_0c = 1;
            func_ov004_02275a28(9, 0xffff3be9);
            (*(struct Unkov004_02275e44Y *) &data_ov004_022ef470).mUnk_04->mUnk_04 = 8;
            return 8;
        }
        v5 = (*(struct Unkov004_02275e44Y *) &data_ov004_022ef470).mUnk_04;
        if (((*(struct Unkov004_02275e44Y *) &data_ov004_022ef470).mUnk_04)->mUnk_0c == 0) {
            v6 = v5->mUnk_08;
            v7 = func_ov004_022a5314();
            (*(struct Unkov004_02275e44Y *) &data_ov004_022ef470).mUnk_00 = v4;
            func_ov004_02276018();
            func_ov004_02275af4((struct Unkov004_02275b58_3 *) v5, v6, 1, (u16) v7);
            func_ov004_0226f7c0((*(struct Unkov004_02275e44Y *) &data_ov004_022ef470).mUnk_04->mUnk_14, 1);
            (*(struct Unkov004_02275e44Y *) &data_ov004_022ef470).mUnk_04->mUnk_10 = 1;
            (*(struct Unkov004_02275e44Y *) &data_ov004_022ef470).mUnk_04->mUnk_00 = 0;
            return 2;
        }
        v8 = (*(struct Unkov004_02275e44Y *) &data_ov004_022ef470).mUnk_00;
        if (v8 < v4) {
            v4 = v8;
        }
        func_ov004_02275a28(5, v4);
        (*(struct Unkov004_02275e44Y *) &data_ov004_022ef470).mUnk_04->mUnk_04 = 7;
        return 7;
    }
    return 2;
}

struct Unkov004_02276018Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0xa];
    /* 10 */ s32 mUnk_10;
};

void func_ov004_02276018(void) {
    struct Unkov004_02276018Z *v1;
    u32 v2;

    v1 = (Unkov004_02276018Z *) (data_ov004_022ef470.mUnk_04);
    if (!v1) {
        return;
    }
    if (v1->mUnk_04 == 1) {
        if (v1->mUnk_10 == 1) {
            v2 = (s32) func_ov004_0226fb68();
            do {
                v2 = func_ov004_0226f830(v2) - 2;
            } while (v2 > 2);
            func_ov004_0226fb84();
        }
        data_ov004_022ef470.mUnk_04 = 0;
        return;
    }
    while (DWC_AC_Destroy() == 0) {
        func_020779a0(0xa);
    }
    data_ov004_022ef470.mUnk_04 = 0;
}

struct Unkov004_022760a4Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0xa];
    /* 10 */ s32 mUnk_10;
};

s32 func_ov004_022760a4(void) {
    struct Unkov004_022760a4Z *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = (Unkov004_022760a4Z *) (data_ov004_022ef470.mUnk_04);
    if (!v1) {
        return 1;
    }
    v2 = v1->mUnk_04;
    if (v2 == 8) {
        return 1;
    }
    if (v2 == 1) {
        v3 = v1->mUnk_10;
        if (v3 == 1) {
            func_ov004_0226fb68();
            data_ov004_022ef470.mUnk_04->mUnk_10 = 5;
            return 0;
        }
        if (v3 == 5) {
            v4 = func_ov004_0226f830(v3);
            if (v4 == 1) {
                return 0;
            }
            if ((u32) (v4 - 2) <= 2) {
                func_ov004_0226fb84();
            }
        }
        data_ov004_022ef470.mUnk_04 = 0;
        return 1;
    }
    v1->mUnk_04 = 5;
    if (DWC_AC_Destroy() == 0) {
        return 0;
    }
    data_ov004_022ef470.mUnk_04 = 0;
    return 1;
}

s32 func_ov004_02276168(void) {
    struct Unkov004_02275b58_2 *v1;

    v1 = (Unkov004_02275b58_2 *) (data_ov004_022ef470.mUnk_04);
    if (v1 && v1->mUnk_04 == 6) {
        return 1;
    }
    return 0;
}

s32 func_ov004_02276194(void) {
    return WCM_GetLinkLevel();
}

static inline BOOL func_ov004_022761a0_inline(u8 a0) {
    return a0 >= 0x30 && a0 <= 0x39;
}

s32 func_ov004_022761a0(struct Unkov004_022f2a20 *a0) {
    s32 v1;
    u8 *v2;
    s32 v3;
    void *v4;
    u16 b0;
    u8 b2[10];

    MI_CpuFill8(a0, 0, 0x3c);
    a0->mUnk_04 = 0xff;
    if (func_ov004_02275e44() != 4) {
        return 0;
    }
    a0->mUnk_00 = func_ov004_0226c4f4();
    if (a0->mUnk_00 == 0xff || a0->mUnk_00 > 0x63) {
        a0->mUnk_00 = 0x63;
        return 0;
    }
    v1 = OS_DisableInterrupts();
    v2 = WCM_GetApMacAddress();
    DC_InvalidateRange(v2, 6);
    if (!v2) {
        OS_RestoreInterrupts(v1);
        return 0;
    }
    MI_CpuCopy8(v2, a0->mUnk_33, 6);
    v3 = a0->mUnk_00;
    if (v3 >= 0 && v3 < 3) {
        v4 = WCM_GetApEssid(&b0);
        DC_InvalidateRange(v4, 0x20);
        if (!v4) {
            OS_RestoreInterrupts(v1);
            return 0;
        }
        MI_CpuCopy8(v4, a0->mUnk_12, b0);
    }
    OS_RestoreInterrupts(v1);
    if (func_ov004_0226c524(b2) != 0) {
        a0->mUnk_04 = func_ov004_022761a0_inline(b2[0]) ? b2[0] - 0x30 : 0xff;
        MI_CpuCopy8(b2 + 1, a0->mUnk_08, 9);
    } else {
        a0->mUnk_04 = 0xff;
    }
    return 1;
}

s32 func_ov004_02276300(void) {
    u32 v1;

    func_ov004_02275d28();
    if (func_ov004_02276168() != 0) {
        v1 = func_ov004_0226c4f4();
        if (v1 == 0xff || v1 > 0x63) {
            v1 = 0x63;
        }
        if (WCM_GetPhase() == 0xb) {
            func_ov004_02275a28(9, 0xffff298c - v1);
        } else {
            func_ov004_02275a28(8, 0xffff2d10 - v1);
        }
        return 1;
    }
    return 0;
}

s32 func_ov004_02276378(char *a0, s32 a1) {
    s32 v1;

    if (func_ov004_02273904((void *(*) (char *, s32)) func_ov004_02275a74,
                            (void (*)(char *, void *, s32)) func_ov004_02275ab8) == 0) {
        return 0;
    }
    v1 = (s32) strlen((const char *) a0) == 0
             ? func_ov004_022739e8((const char *) ((u8 *) &data_ov004_022b177c), (void *) a1)
             : func_ov004_022739e8((const char *) a0, (void *) a1);
    if (v1 != 0) {
        return 1;
    }
    func_ov004_0227399c();
    return 0;
}

s32 func_ov004_022763ec(void) {
    s32 v1;

    v1 = func_ov004_02273c50();
    if ((u32) (v1 - 3) <= 2) {
        func_ov004_0227399c();
    }
    return v1;
}
