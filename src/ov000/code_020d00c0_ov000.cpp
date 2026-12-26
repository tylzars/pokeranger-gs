#include "types.h"
#include "ov000/code_020d0bcc.h"

extern u8 func_ov000_020d0af8[];
extern u8 func_ov000_020d1500[];

s32 func_ov000_020d00c0(s32 a0, s32 a1) {
    s32 *p;
    u32 sum;
    s32 table[32];

    table[2] = 0;
    sum = 0x30eb87;
    table[0] = (s32) &func_ov000_020d1500[0x1600] + 0x320;
    table[1] = (s32) &func_ov000_020d0af8[0x1600] + 0x320;
    p = table;
    do {
        sum += ((s32(*)(void))(*p - 0x1920))();
    } while (*++p != 0);
    if (sum % 0xf1 != 0) {
        sum = ((s32(*)(s32)) a0)(a1);
    }
    return sum;
}

extern u8 func_ov000_020d0b34[];
extern u8 func_ov000_020d153c[];

s32 func_ov000_020d0160(s32 a0, s32 a1) {
    s32 *p;
    u32 sum;
    s32 table[32];

    table[2] = 0;
    sum = 0x30eb87;
    table[0] = (s32) &func_ov000_020d153c[0x1600] + 0x320;
    table[1] = (s32) &func_ov000_020d0b34[0x1600] + 0x320;
    p = table;
    do {
        sum += ((s32(*)(void))(*p - 0x1920))();
    } while (*++p != 0);
    if (sum % 0xfb == 0) {
        sum = ((s32(*)(s32)) a0)(a1);
    }
    return sum;
}

extern u8 func_ov000_020d0a80[];
extern u8 func_ov000_020d0ffc[];

s32 func_ov000_020d0200(s32 a0, s32 a1) {
    s32 *p;
    u32 sum;
    s32 table[32];

    table[2] = 0;
    sum = 0x30eb87;
    table[0] = (s32) &func_ov000_020d0ffc[0x1600] + 0x320;
    table[1] = (s32) &func_ov000_020d0a80[0x1600] + 0x320;
    p = table;
    do {
        sum += ((s32(*)(void))(*p - 0x1920))();
    } while (*++p != 0);
    if (sum % 0xf1 != 0) {
        sum = ((s32(*)(s32)) a0)(a1);
    }
    return sum;
}

extern u8 func_ov000_020d0abc[];
extern u8 func_ov000_020d1038[];

s32 func_ov000_020d02a0(s32 a0, s32 a1) {
    s32 *p;
    u32 sum;
    s32 table[32];

    table[2] = 0;
    sum = 0x30eb87;
    table[0] = (s32) &func_ov000_020d1038[0x1600] + 0x320;
    table[1] = (s32) &func_ov000_020d0abc[0x1600] + 0x320;
    p = table;
    do {
        sum += ((s32(*)(void))(*p - 0x1920))();
    } while (*++p != 0);
    if (sum % 0xfb == 0) {
        sum = ((s32(*)(s32)) a0)(a1);
    }
    return sum;
}

extern u8 func_ov000_020d1590[];

s32 func_ov000_020d0340(s32 a0, s32 a1) {
    s32 *p;
    u32 sum;
    s32 table[32];

    sum = 0x30eb87;
    table[0] = (s32) &func_ov000_020d1590[0x1600] + 0x320;
    table[1] = 0;
    p = table;
    do {
        sum += ((s32(*)(void))(*p - 0x1920))();
    } while (*++p != 0);
    if (sum % 0xf1 != 0) {
        sum = ((s32(*)(s32)) a0)(a1);
    }
    return sum;
}

extern u8 func_ov000_020d15cc[];

s32 func_ov000_020d03d0(s32 a0, s32 a1) {
    s32 *p;
    u32 sum;
    s32 table[32];

    sum = 0x30eb87;
    table[0] = (s32) &func_ov000_020d15cc[0x1600] + 0x320;
    table[1] = 0;
    p = table;
    do {
        sum += ((s32(*)(void))(*p - 0x1920))();
    } while (*++p != 0);
    if (sum % 0xfb == 0) {
        sum = ((s32(*)(s32)) a0)(a1);
    }
    return sum;
}

s32 func_ov000_020d0610(void) {
    u8 *p = (u8 *) ((u32) &func_ov000_020d0ffc[0x1600] - 0x2c00);

    if (p[0x1600] != 0xf) {
        return 0xbd3b;
    }
    if (p[0x1601] != 0xc0) {
        return 0xbd3b;
    }
    if (p[0x1602] != 0x8f) {
        return 0xbd3b;
    }
    if (p[0x1603] != 0xe1) {
        return 0xbd3b;
    }
    if (p[0x1604] != 0xc) {
        return 0xbd3b;
    }
    if (p[0x1605] != 0xc0) {
        return 0xbd3b;
    }
    if (p[0x1606] != 0x1c) {
        return 0xbd3b;
    }
    if (p[0x1607] != 0xe0) {
        return 0xbd3b;
    }
    if (p[0x1608] != 0) {
        return 0xbd3b;
    }
    if (p[0x1609] != 0xc0) {
        return 0xbd3b;
    }
    if (p[0x160a] != 0xa0) {
        return 0xbd3b;
    }
    if (p[0x160b] != 3) {
        return 0xbd3b;
    }
    if (p[0x160c] != 0x1c) {
        return 0xbd3b;
    }
    if (p[0x160d] != 0xc0) {
        return 0xbd3b;
    }
    if (p[0x160e] != 0x8c) {
        return 0xbd3b;
    }
    return p[0x160f] != 0x12 ? 0xbd3b : 0xb5b1;
}

s32 func_ov000_020d072c(void) {
    u8 *p = (u8 *) ((u32) &func_ov000_020d1038[0x1600] - 0x2c00);

    if (p[0x1600] != 0xf) {
        return 0xb5b1;
    }
    if (p[0x1601] != 0xc0) {
        return 0xb5b1;
    }
    if (p[0x1602] != 0x8f) {
        return 0xb5b1;
    }
    if (p[0x1603] != 0xe1) {
        return 0xb5b1;
    }
    if (p[0x1604] != 0xc) {
        return 0xb5b1;
    }
    if (p[0x1605] != 0xc0) {
        return 0xb5b1;
    }
    if (p[0x1606] != 0x1c) {
        return 0xb5b1;
    }
    if (p[0x1607] != 0xe0) {
        return 0xb5b1;
    }
    if (p[0x1608] != 0) {
        return 0xb5b1;
    }
    if (p[0x1609] != 0xc0) {
        return 0xb5b1;
    }
    if (p[0x160a] != 0xa0) {
        return 0xb5b1;
    }
    if (p[0x160b] != 3) {
        return 0xb5b1;
    }
    if (p[0x160c] != 0x1c) {
        return 0xb5b1;
    }
    if (p[0x160d] != 0xc0) {
        return 0xb5b1;
    }
    if (p[0x160e] != 0x8c) {
        return 0xb5b1;
    }
    return p[0x160f] != 0x12 ? 0xb5b1 : 0xbd3b;
}

s32 func_ov000_020d0848(void) {
    u8 *p = (u8 *) ((u32) &func_ov000_020d1500[0x1600] - 0x2c00);

    if (p[0x1600] != 0xf) {
        return 0xbd3b;
    }
    if (p[0x1601] != 0xc0) {
        return 0xbd3b;
    }
    if (p[0x1602] != 0x8f) {
        return 0xbd3b;
    }
    if (p[0x1603] != 0xe1) {
        return 0xbd3b;
    }
    if (p[0x1604] != 0xc) {
        return 0xbd3b;
    }
    if (p[0x1605] != 0xc0) {
        return 0xbd3b;
    }
    if (p[0x1606] != 0x1c) {
        return 0xbd3b;
    }
    if (p[0x1607] != 0xe0) {
        return 0xbd3b;
    }
    if (p[0x1608] != 0) {
        return 0xbd3b;
    }
    if (p[0x1609] != 0xc0) {
        return 0xbd3b;
    }
    if (p[0x160a] != 0xa0) {
        return 0xbd3b;
    }
    if (p[0x160b] != 3) {
        return 0xbd3b;
    }
    if (p[0x160c] != 0x1c) {
        return 0xbd3b;
    }
    if (p[0x160d] != 0xc0) {
        return 0xbd3b;
    }
    if (p[0x160e] != 0x8c) {
        return 0xbd3b;
    }
    return p[0x160f] != 0x12 ? 0xbd3b : 0xb5b1;
}

s32 func_ov000_020d0964(void) {
    u8 *p = (u8 *) ((u32) &func_ov000_020d153c[0x1600] - 0x2c00);

    if (p[0x1600] != 0xf) {
        return 0xb5b1;
    }
    if (p[0x1601] != 0xc0) {
        return 0xb5b1;
    }
    if (p[0x1602] != 0x8f) {
        return 0xb5b1;
    }
    if (p[0x1603] != 0xe1) {
        return 0xb5b1;
    }
    if (p[0x1604] != 0xc) {
        return 0xb5b1;
    }
    if (p[0x1605] != 0xc0) {
        return 0xb5b1;
    }
    if (p[0x1606] != 0x1c) {
        return 0xb5b1;
    }
    if (p[0x1607] != 0xe0) {
        return 0xb5b1;
    }
    if (p[0x1608] != 0) {
        return 0xb5b1;
    }
    if (p[0x1609] != 0xc0) {
        return 0xb5b1;
    }
    if (p[0x160a] != 0xa0) {
        return 0xb5b1;
    }
    if (p[0x160b] != 3) {
        return 0xb5b1;
    }
    if (p[0x160c] != 0x1c) {
        return 0xb5b1;
    }
    if (p[0x160d] != 0xc0) {
        return 0xb5b1;
    }
    if (p[0x160e] != 0x8c) {
        return 0xb5b1;
    }
    return p[0x160f] != 0x12 ? 0xb5b1 : 0xbd3b;
}

u8 DSProt_BSS[0x20] __attribute__((aligned(32)));
