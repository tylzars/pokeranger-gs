#include "types.h"

typedef s32 (*FN)(...);
extern u8 func_ov000_020d0af8[];
extern u8 func_ov000_020d1500[];

// non-matching: size: 8 bytes larger (0xa8 vs 0xa0); 18 words differ (first +0x8)
s32 func_ov000_020d00c0(s32 a0, s32 a1) {
    u32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u8 sp0[128];

    *(s32 *) ((u8 *) sp0 + 8) = 0;
    v1 = 0x30eb87;
    v2 = (s32) sp0;
    *(s32 *) ((u8 *) sp0) = (s32) func_ov000_020d1500 + 0x1920;
    *(s32 *) ((u8 *) sp0 + 4) = (s32) func_ov000_020d0af8 + 0x1920;
    do {
        v3 = ((FN) (*(s32 *) ((u8 *) v2) + 0xffffe6e0))();
        v2 += 4;
        v4 = *(s32 *) ((u8 *) v2);
        v1 += v3;
    } while (v4 != 0);
    if (v1 % 0xf1 != 0) {
        v1 = ((FN) a0)(a1);
    }
    return v1;
}

extern u8 func_ov000_020d0b34[];
extern u8 func_ov000_020d153c[];

// non-matching: size: 8 bytes larger (0xa8 vs 0xa0); 18 words differ (first +0x8)
s32 func_ov000_020d0160(s32 a0, s32 a1) {
    u32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u8 sp0[128];

    *(s32 *) ((u8 *) sp0 + 8) = 0;
    v1 = 0x30eb87;
    v2 = (s32) sp0;
    *(s32 *) ((u8 *) sp0) = (s32) func_ov000_020d153c + 0x1920;
    *(s32 *) ((u8 *) sp0 + 4) = (s32) func_ov000_020d0b34 + 0x1920;
    do {
        v3 = ((FN) (*(s32 *) ((u8 *) v2) + 0xffffe6e0))();
        v2 += 4;
        v4 = *(s32 *) ((u8 *) v2);
        v1 += v3;
    } while (v4 != 0);
    if (v1 % 0xfb == 0) {
        v1 = ((FN) a0)(a1);
    }
    return v1;
}

extern u8 func_ov000_020d0a80[];
extern u8 func_ov000_020d0ffc[];

// non-matching: size: 8 bytes larger (0xa8 vs 0xa0); 18 words differ (first +0x8)
s32 func_ov000_020d0200(s32 a0, s32 a1) {
    u32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u8 sp0[128];

    *(s32 *) ((u8 *) sp0 + 8) = 0;
    v1 = 0x30eb87;
    v2 = (s32) sp0;
    *(s32 *) ((u8 *) sp0) = (s32) func_ov000_020d0ffc + 0x1920;
    *(s32 *) ((u8 *) sp0 + 4) = (s32) func_ov000_020d0a80 + 0x1920;
    do {
        v3 = ((FN) (*(s32 *) ((u8 *) v2) + 0xffffe6e0))();
        v2 += 4;
        v4 = *(s32 *) ((u8 *) v2);
        v1 += v3;
    } while (v4 != 0);
    if (v1 % 0xf1 != 0) {
        v1 = ((FN) a0)(a1);
    }
    return v1;
}

extern u8 func_ov000_020d0abc[];
extern u8 func_ov000_020d1038[];

// non-matching: size: 8 bytes larger (0xa8 vs 0xa0); 18 words differ (first +0x8)
s32 func_ov000_020d02a0(s32 a0, s32 a1) {
    u32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u8 sp0[128];

    *(s32 *) ((u8 *) sp0 + 8) = 0;
    v1 = 0x30eb87;
    v2 = (s32) sp0;
    *(s32 *) ((u8 *) sp0) = (s32) func_ov000_020d1038 + 0x1920;
    *(s32 *) ((u8 *) sp0 + 4) = (s32) func_ov000_020d0abc + 0x1920;
    do {
        v3 = ((FN) (*(s32 *) ((u8 *) v2) + 0xffffe6e0))();
        v2 += 4;
        v4 = *(s32 *) ((u8 *) v2);
        v1 += v3;
    } while (v4 != 0);
    if (v1 % 0xfb == 0) {
        v1 = ((FN) a0)(a1);
    }
    return v1;
}

extern u8 func_ov000_020d1590[];

// non-matching: size: 4 bytes larger (0x94 vs 0x90); 15 words differ (first +0x8)
s32 func_ov000_020d0340(s32 a0, s32 a1) {
    u32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u8 sp0[128];

    v1 = 0x30eb87;
    v2 = (s32) sp0;
    *(s32 *) ((u8 *) sp0) = (s32) func_ov000_020d1590 + 0x1920;
    *(s32 *) ((u8 *) sp0 + 4) = 0;
    do {
        v3 = ((FN) (*(s32 *) ((u8 *) v2) + 0xffffe6e0))();
        v2 += 4;
        v4 = *(s32 *) ((u8 *) v2);
        v1 += v3;
    } while (v4 != 0);
    if (v1 % 0xf1 != 0) {
        v1 = ((FN) a0)(a1);
    }
    return v1;
}

extern u8 func_ov000_020d15cc[];

// non-matching: size: 4 bytes larger (0x94 vs 0x90); 15 words differ (first +0x8)
s32 func_ov000_020d03d0(s32 a0, s32 a1) {
    u32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u8 sp0[128];

    v1 = 0x30eb87;
    v2 = (s32) sp0;
    *(s32 *) ((u8 *) sp0) = (s32) func_ov000_020d15cc + 0x1920;
    *(s32 *) ((u8 *) sp0 + 4) = 0;
    do {
        v3 = ((FN) (*(s32 *) ((u8 *) v2) + 0xffffe6e0))();
        v2 += 4;
        v4 = *(s32 *) ((u8 *) v2);
        v1 += v3;
    } while (v4 != 0);
    if (v1 % 0xfb == 0) {
        v1 = ((FN) a0)(a1);
    }
    return v1;
}

struct Unkov000_020d0610Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
};

// non-matching: size: 8 bytes smaller (0x114 vs 0x11c); 19 words differ (first +0x4)
s32 func_ov000_020d0610(void) {
    if ((*(struct Unkov000_020d0610Z *) &func_ov000_020d0ffc).mUnk_00 != 0xf) {
        return 0xbd3b;
    }
    if ((*(struct Unkov000_020d0610Z *) &func_ov000_020d0ffc).mUnk_01 != 0xc0) {
        return 0xbd3b;
    }
    if ((*(struct Unkov000_020d0610Z *) &func_ov000_020d0ffc).mUnk_02 != 0x8f) {
        return 0xbd3b;
    }
    if ((*(struct Unkov000_020d0610Z *) &func_ov000_020d0ffc).mUnk_03 != 0xe1) {
        return 0xbd3b;
    }
    if ((*(struct Unkov000_020d0610Z *) &func_ov000_020d0ffc).mUnk_04 != 0xc) {
        return 0xbd3b;
    }
    if ((*(struct Unkov000_020d0610Z *) &func_ov000_020d0ffc).mUnk_05 != 0xc0) {
        return 0xbd3b;
    }
    if ((*(struct Unkov000_020d0610Z *) &func_ov000_020d0ffc).mUnk_06 != 0x1c) {
        return 0xbd3b;
    }
    if ((*(struct Unkov000_020d0610Z *) &func_ov000_020d0ffc).mUnk_07 != 0xe0) {
        return 0xbd3b;
    }
    if ((*(struct Unkov000_020d0610Z *) &func_ov000_020d0ffc).mUnk_08 != 0) {
        return 0xbd3b;
    }
    if ((*(struct Unkov000_020d0610Z *) &func_ov000_020d0ffc).mUnk_09 != 0xc0) {
        return 0xbd3b;
    }
    if ((*(struct Unkov000_020d0610Z *) &func_ov000_020d0ffc).mUnk_0a != 0xa0) {
        return 0xbd3b;
    }
    if ((*(struct Unkov000_020d0610Z *) &func_ov000_020d0ffc).mUnk_0b != 3) {
        return 0xbd3b;
    }
    if ((*(struct Unkov000_020d0610Z *) &func_ov000_020d0ffc).mUnk_0c != 0x1c) {
        return 0xbd3b;
    }
    if ((*(struct Unkov000_020d0610Z *) &func_ov000_020d0ffc).mUnk_0d != 0xc0) {
        return 0xbd3b;
    }
    if ((*(struct Unkov000_020d0610Z *) &func_ov000_020d0ffc).mUnk_0e != 0x8c) {
        return 0xbd3b;
    }
    return (*(struct Unkov000_020d0610Z *) &func_ov000_020d0ffc).mUnk_0f != 0x12 ? 0xbd3b : 0xb5b1;
}

struct Unkov000_020d072cZ {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
};

// non-matching: size: 8 bytes smaller (0x114 vs 0x11c); 19 words differ (first +0x4)
s32 func_ov000_020d072c(void) {
    if ((*(struct Unkov000_020d072cZ *) &func_ov000_020d1038).mUnk_00 != 0xf) {
        return 0xb5b1;
    }
    if ((*(struct Unkov000_020d072cZ *) &func_ov000_020d1038).mUnk_01 != 0xc0) {
        return 0xb5b1;
    }
    if ((*(struct Unkov000_020d072cZ *) &func_ov000_020d1038).mUnk_02 != 0x8f) {
        return 0xb5b1;
    }
    if ((*(struct Unkov000_020d072cZ *) &func_ov000_020d1038).mUnk_03 != 0xe1) {
        return 0xb5b1;
    }
    if ((*(struct Unkov000_020d072cZ *) &func_ov000_020d1038).mUnk_04 != 0xc) {
        return 0xb5b1;
    }
    if ((*(struct Unkov000_020d072cZ *) &func_ov000_020d1038).mUnk_05 != 0xc0) {
        return 0xb5b1;
    }
    if ((*(struct Unkov000_020d072cZ *) &func_ov000_020d1038).mUnk_06 != 0x1c) {
        return 0xb5b1;
    }
    if ((*(struct Unkov000_020d072cZ *) &func_ov000_020d1038).mUnk_07 != 0xe0) {
        return 0xb5b1;
    }
    if ((*(struct Unkov000_020d072cZ *) &func_ov000_020d1038).mUnk_08 != 0) {
        return 0xb5b1;
    }
    if ((*(struct Unkov000_020d072cZ *) &func_ov000_020d1038).mUnk_09 != 0xc0) {
        return 0xb5b1;
    }
    if ((*(struct Unkov000_020d072cZ *) &func_ov000_020d1038).mUnk_0a != 0xa0) {
        return 0xb5b1;
    }
    if ((*(struct Unkov000_020d072cZ *) &func_ov000_020d1038).mUnk_0b != 3) {
        return 0xb5b1;
    }
    if ((*(struct Unkov000_020d072cZ *) &func_ov000_020d1038).mUnk_0c != 0x1c) {
        return 0xb5b1;
    }
    if ((*(struct Unkov000_020d072cZ *) &func_ov000_020d1038).mUnk_0d != 0xc0) {
        return 0xb5b1;
    }
    if ((*(struct Unkov000_020d072cZ *) &func_ov000_020d1038).mUnk_0e != 0x8c) {
        return 0xb5b1;
    }
    return (*(struct Unkov000_020d072cZ *) &func_ov000_020d1038).mUnk_0f != 0x12 ? 0xb5b1 : 0xbd3b;
}

struct Unkov000_020d0848Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
};

// non-matching: size: 8 bytes smaller (0x114 vs 0x11c); 19 words differ (first +0x4)
s32 func_ov000_020d0848(void) {
    if ((*(struct Unkov000_020d0848Z *) &func_ov000_020d1500).mUnk_00 != 0xf) {
        return 0xbd3b;
    }
    if ((*(struct Unkov000_020d0848Z *) &func_ov000_020d1500).mUnk_01 != 0xc0) {
        return 0xbd3b;
    }
    if ((*(struct Unkov000_020d0848Z *) &func_ov000_020d1500).mUnk_02 != 0x8f) {
        return 0xbd3b;
    }
    if ((*(struct Unkov000_020d0848Z *) &func_ov000_020d1500).mUnk_03 != 0xe1) {
        return 0xbd3b;
    }
    if ((*(struct Unkov000_020d0848Z *) &func_ov000_020d1500).mUnk_04 != 0xc) {
        return 0xbd3b;
    }
    if ((*(struct Unkov000_020d0848Z *) &func_ov000_020d1500).mUnk_05 != 0xc0) {
        return 0xbd3b;
    }
    if ((*(struct Unkov000_020d0848Z *) &func_ov000_020d1500).mUnk_06 != 0x1c) {
        return 0xbd3b;
    }
    if ((*(struct Unkov000_020d0848Z *) &func_ov000_020d1500).mUnk_07 != 0xe0) {
        return 0xbd3b;
    }
    if ((*(struct Unkov000_020d0848Z *) &func_ov000_020d1500).mUnk_08 != 0) {
        return 0xbd3b;
    }
    if ((*(struct Unkov000_020d0848Z *) &func_ov000_020d1500).mUnk_09 != 0xc0) {
        return 0xbd3b;
    }
    if ((*(struct Unkov000_020d0848Z *) &func_ov000_020d1500).mUnk_0a != 0xa0) {
        return 0xbd3b;
    }
    if ((*(struct Unkov000_020d0848Z *) &func_ov000_020d1500).mUnk_0b != 3) {
        return 0xbd3b;
    }
    if ((*(struct Unkov000_020d0848Z *) &func_ov000_020d1500).mUnk_0c != 0x1c) {
        return 0xbd3b;
    }
    if ((*(struct Unkov000_020d0848Z *) &func_ov000_020d1500).mUnk_0d != 0xc0) {
        return 0xbd3b;
    }
    if ((*(struct Unkov000_020d0848Z *) &func_ov000_020d1500).mUnk_0e != 0x8c) {
        return 0xbd3b;
    }
    return (*(struct Unkov000_020d0848Z *) &func_ov000_020d1500).mUnk_0f != 0x12 ? 0xbd3b : 0xb5b1;
}

struct Unkov000_020d0964Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
};

// non-matching: size: 8 bytes smaller (0x114 vs 0x11c); 19 words differ (first +0x4)
s32 func_ov000_020d0964(void) {
    if ((*(struct Unkov000_020d0964Z *) &func_ov000_020d153c).mUnk_00 != 0xf) {
        return 0xb5b1;
    }
    if ((*(struct Unkov000_020d0964Z *) &func_ov000_020d153c).mUnk_01 != 0xc0) {
        return 0xb5b1;
    }
    if ((*(struct Unkov000_020d0964Z *) &func_ov000_020d153c).mUnk_02 != 0x8f) {
        return 0xb5b1;
    }
    if ((*(struct Unkov000_020d0964Z *) &func_ov000_020d153c).mUnk_03 != 0xe1) {
        return 0xb5b1;
    }
    if ((*(struct Unkov000_020d0964Z *) &func_ov000_020d153c).mUnk_04 != 0xc) {
        return 0xb5b1;
    }
    if ((*(struct Unkov000_020d0964Z *) &func_ov000_020d153c).mUnk_05 != 0xc0) {
        return 0xb5b1;
    }
    if ((*(struct Unkov000_020d0964Z *) &func_ov000_020d153c).mUnk_06 != 0x1c) {
        return 0xb5b1;
    }
    if ((*(struct Unkov000_020d0964Z *) &func_ov000_020d153c).mUnk_07 != 0xe0) {
        return 0xb5b1;
    }
    if ((*(struct Unkov000_020d0964Z *) &func_ov000_020d153c).mUnk_08 != 0) {
        return 0xb5b1;
    }
    if ((*(struct Unkov000_020d0964Z *) &func_ov000_020d153c).mUnk_09 != 0xc0) {
        return 0xb5b1;
    }
    if ((*(struct Unkov000_020d0964Z *) &func_ov000_020d153c).mUnk_0a != 0xa0) {
        return 0xb5b1;
    }
    if ((*(struct Unkov000_020d0964Z *) &func_ov000_020d153c).mUnk_0b != 3) {
        return 0xb5b1;
    }
    if ((*(struct Unkov000_020d0964Z *) &func_ov000_020d153c).mUnk_0c != 0x1c) {
        return 0xb5b1;
    }
    if ((*(struct Unkov000_020d0964Z *) &func_ov000_020d153c).mUnk_0d != 0xc0) {
        return 0xb5b1;
    }
    if ((*(struct Unkov000_020d0964Z *) &func_ov000_020d153c).mUnk_0e != 0x8c) {
        return 0xb5b1;
    }
    return (*(struct Unkov000_020d0964Z *) &func_ov000_020d153c).mUnk_0f != 0x12 ? 0xb5b1 : 0xbd3b;
}
