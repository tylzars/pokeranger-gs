#include "types.h"
#include "ov027/code_020d0e0c.h"

struct Unkov027_020d0e0cZ {
    /* 00 */ s32 (*mUnk_00)();
    /* 04 */ s32 pad_04[2];
};

struct Unkov027_020d0e0cY {
    /* 00 */ struct Unkov027_020d0e0cZ mUnk_00[1];
};

struct Unkov027_020d0e0cX {
    /* 00 */ struct Unkov027_020d0e0cY *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

extern struct Unkov027_020d0e0cX *data_ov027_020eac8c;
s32 func_ov027_020d5480();

s32 func_ov027_020d1004();
s32 func_ov027_020d107c();
s32 func_ov027_020d10c0();
s32 func_ov027_020d1240();
s32 func_ov027_020d1248();
s32 func_ov027_020d1264();
s32 func_ov027_020d1310();
s32 func_ov027_020d2a94();
s32 func_ov027_020d2b30();
s32 func_ov027_020d2bfc();
s32 func_ov027_020d5238();
s32 func_ov027_020d5270();
s32 func_ov027_020d52a8();
s32 func_ov027_020d5388();
s32 func_ov027_020d5550();
s32 func_ov027_020d55fc();
s32 func_ov027_020d561c();
s32 func_ov027_020d56cc();
s32 func_ov027_020d56f4();
s32 func_ov027_020d56fc();
s32 func_ov027_020d5738();
s32 func_ov027_020d0fec(void);
s32 func_ov027_020d0ff4(void);
s32 func_ov027_020d0ffc(void);

struct Unkov027_020e9e80 data_ov027_020e9e80[21] = {{0, func_ov027_020d0fec, 0},
                                                    {0, func_ov027_020d0fec, 0},
                                                    {func_ov027_020d5388, func_ov027_020d0fec, 0},
                                                    {func_ov027_020d1310, func_ov027_020d1240, 0},
                                                    {func_ov027_020d1264, func_ov027_020d1240, 0},
                                                    {func_ov027_020d1248, func_ov027_020d0fec, 0},
                                                    {func_ov027_020d2a94, func_ov027_020d2bfc, 0},
                                                    {func_ov027_020d2b30, func_ov027_020d2bfc, 0},
                                                    {0, 0, 0},
                                                    {0, 0, 0},
                                                    {func_ov027_020d5238, func_ov027_020d0ff4, 0},
                                                    {func_ov027_020d5270, func_ov027_020d0ff4, 0},
                                                    {func_ov027_020d52a8, func_ov027_020d0ff4, 0},
                                                    {func_ov027_020d1004, func_ov027_020d0fec, 0},
                                                    {func_ov027_020d107c, func_ov027_020d0fec, 0},
                                                    {func_ov027_020d10c0, func_ov027_020d0fec, 0},
                                                    {func_ov027_020d5550, func_ov027_020d0ff4, 0},
                                                    {func_ov027_020d561c, func_ov027_020d0ff4, 0},
                                                    {func_ov027_020d55fc, func_ov027_020d0ffc, 0},
                                                    {func_ov027_020d56cc, func_ov027_020d56f4, 0},
                                                    {func_ov027_020d56fc, func_ov027_020d5738, 0}};

void func_ov027_020d0e0c(s32 a0, s32 a1, s32 a2, void *a3) {
    s32 (*v1)();
    struct Unkov027_020d0e0cX *v2;
    struct Unkov027_020d0e0cX *v3;

    if (a1 < 0x16) {
        v1 = data_ov027_020e9e80[a1].mUnk_00;
    } else {
        v2 = data_ov027_020eac8c;
        if (a1 > v2->mUnk_04 + 0x16) {
            func_ov027_020d5480();
            return;
        }
        v1 = v2->mUnk_00->mUnk_00[a1 - 0x16].mUnk_00;
    }
    if (v1 == 0) {
        return;
    }
    v3 = data_ov027_020eac8c;
    if (v3) {
        v1(a0, a2, a3, v3->mUnk_08);
        return;
    }
    v1(a0, a2, a3, 0);
}

struct Unkov027_020d0ea0Z_2 {
    /* 00 */ s32 (*mUnk_00)();
    /* 04 */ s32 pad_04[2];
};

struct Unkov027_020d0ea0Y_2 {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct Unkov027_020d0ea0Z_2 mUnk_04[1];
};

struct Unkov027_020d0ea0X_2 {
    /* 00 */ struct Unkov027_020d0ea0Y_2 *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov027_020d0ea0(s32 a0) {
    s32 v1;
    s32 (*v2)();
    struct Unkov027_020d0ea0X_2 *v3;

    v1 = 0;
    if (a0 < 0x16) {
        v2 = data_ov027_020e9e80[a0].mUnk_04;
    } else {
        v3 = (*(struct Unkov027_020d0ea0X_2 **) &data_ov027_020eac8c);
        if (!v3) {
            ((s32(*)()) func_ov027_020d5480)();
            return 0;
        }
        if (a0 > v3->mUnk_04 + 0x16) {
            ((s32(*)()) func_ov027_020d5480)();
            return 0;
        }
        v2 = v3->mUnk_00->mUnk_04[a0 - 0x16].mUnk_00;
    }
    if (v2 != 0) {
        v1 = v2();
    }
    return v1;
}

struct Unkov027_020d0f30Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[2];
};

struct Unkov027_020d0f30X {
    /* 00 */ s32 pad_00[2];
    /* 08 */ struct Unkov027_020d0f30Y mUnk_08[1];
};

s32 func_ov027_020d0f30(s32 a0) {
    if (a0 < 0x16) {
        return data_ov027_020e9e80[a0].mUnk_08 != 0;
    }
    return (*(*(struct Unkov027_020d0f30X ***) &data_ov027_020eac8c))->mUnk_08[a0 - 0x16].mUnk_00 != 0;
}

struct Unkov027_020d0f8cZ_2 {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)();
};

struct Unkov027_020d0f8cY_2 {
    /* 00 */ struct Unkov027_020d0f8cZ_2 *mUnk_00;
    /* 04 */ s32 pad_04[1];
    /* 08 */ s32 mUnk_08;
};

s32 func_ov027_020d0f8c(s32 a0, s32 a1, s32 a2) {
    struct Unkov027_020d0f8cY_2 *v1;

    if (a0 < 0x16) {
        return data_ov027_020e9e80[a0].mUnk_08(a1, 0, a2);
    }
    v1 = (*(struct Unkov027_020d0f8cY_2 **) &data_ov027_020eac8c);
    return v1->mUnk_00[a0 - 0x16].mUnk_08(a1, v1->mUnk_08, a2);
}

s32 func_ov027_020d0fec(void) {
    return 0;
}

s32 func_ov027_020d0ff4(void) {
    return 1;
}

s32 func_ov027_020d0ffc(void) {
    return 2;
}
