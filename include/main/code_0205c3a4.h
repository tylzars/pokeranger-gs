#pragma once

#include "code_02081170.h"
#include "unk_plain_types.h"
#include "main/code_02010000.h"
#include "main/code_0201071c.h"
#include "types.h"
#include "main/code_0205b768.h"

struct Unk020628b4;
struct Unk020bd320A;

struct Unkov026_020df464;
class Unk020bd32c {
public:
    ~Unk020bd32c() {}
    void func_0205c260(s32 a1);
    s32 func_0205c3a4(s32 a1);
    s32 func_0205c3c8(s32 a1);
    s32 func_0205c418(s32 a1);
    void func_0205c43c(s32 a1, s32 a2);
    void func_0205c4b0(s32 a1, s32 a2);
    s32 func_0205cbb4(s32 a1);
    s32 func_0205cc5c(s32 a1, s32 a2);
    s32 func_0205cf8c();
    s32 func_0205d7a0();
    s32 func_0205d804();
    s32 func_0205d860();
    s32 func_0205d884();
    s32 func_0205d8c4();
    struct UnkU8x2 *func_0205d9b8(s32 a1);
    s32 func_0205e068(s32 a1);
    s32 func_0205e0d0(s32 a1);
    s32 func_0205e138(s32 a1);
    s32 func_0205e3b0();

    // the same view with the slot added first, as some readers build the address
    Unk020bd320A *func_0205c3a4_inline8() {
        return (Unk020bd320A *) ((mUnk_04 << 2) + (s32) mUnk_00);
    }
    Unk020bd320A *func_0205c3a4_inline() {
        return (Unk020bd320A *) ((s32 *) mUnk_00 + mUnk_04);
    }
    u8 func_0205c3a4_inline2() {
        return func_0205c3a4_inline()->mUnk_00_0;
    }
    u8 func_0205c3a4_inline3() {
        return func_0205c3a4_inline()->mUnk_3c ^ func_0205c3a4_inline()->mUnk_1dee;
    }
    u8 func_0205c3a4_inline4() {
        return func_0205c3a4_inline()->mUnk_3d ^ func_0205c3a4_inline()->mUnk_1ded;
    }
    s32 func_0205c3a4_inline5() {
        return func_0205c3a4_inline()->mUnk_34 ^ func_0205c3a4_inline()->mUnk_1dc8;
    }
    BOOL func_0205c3a4_inline6(s32 a) {
        return func_0205c3a4_inline()->mUnk_5d0c[a] != 0;
    }
    void func_0205c588(char *a1);
    void func_0205c5c8();
    void func_0205c668();
    s32 func_0205c790(s32 a1, s32 a2, s32 a3);
    s32 func_0205ca38(s32 a1);
    s32 func_0205d3ac(s32 a1);
    u32 func_0205ccf0(s32 a1, s32 a2);
    void func_0205cd84(s32 a1, s32 a2, s32 a3, s8 *a4);
    struct Unk020031ac *func_0205cffc(s32 a1);
    void func_0205daf4(s32 a1, s32 a2, s32 a3);
    s32 func_0205dd58(s32 a1);
    void func_0205bd10();
    void func_0205c2d8();
    void func_0205c310();
    void func_0205c348();
    s32 func_0205c3ec(s32 a1, s32 a2);
    void func_0205c460(s32 a1, s32 a2);
    void func_0205c484(s32 a1, s32 a2, s32 a3);
    void func_0205c4d4(char *a1, s32 a2);
    void func_0205cb44(s32 a1);
    s32 func_0205cde0(s32 a1);
    void func_0205d020();
    void func_0205d060(s32 a1);
    void func_0205d0a0(s32 a1);
    void func_0205d0e8(s32 a1);
    s32 func_0205d16c();
    void func_0205d2ec(s32 a1, s32 a2, s32 a3);
    s32 func_0205d360(s32 a1, s32 a2);
    s32 func_0205d448(s32 a1);
    void func_0205d4d0(s32 a1);
    s32 func_0205d504(s32 a1);
    void func_0205d58c(s32 a1, s32 a2);
    s32 func_0205d614(s32 a1);
    void func_0205d660(s32 a1, s32 a2);
    s32 func_0205d6e8(s32 a1);
    s32 func_0205d734(s32 a1, s32 a2);
    s32 func_0205d7fc();
    s32 func_0205d944();
    s32 func_0205d980();
    s32 func_0205da58(u32 a1, s32 a2);
    s32 func_0205dac4(u32 a1);
    void func_0205db34(s32 a1);
    s32 func_0205db50(s32 a1);
    s32 func_0205dc50(s32 a1);
    s32 func_0205dd38();
    s32 func_0205dd9c();
    s32 func_0205de10(s32 a1);
    void func_0205dec4();
    void func_0205df18(s32 a1, s32 a2);
    s32 func_0205dff8(s32 a1);
    void func_0205e02c(s32 a1, s32 a2);
    void func_0205e094(s32 a1, s32 a2);
    void func_0205e0fc(s32 a1, s32 a2);
    void func_0205e164(s32 a1, s32 a2, s32 a3);
    s32 func_0205e1b0(s32 a1);
    void func_0205e1d8(s32 a1, s32 a2);
    s32 func_0205e234(s32 a1);
    void func_0205e264(s32 a1, s32 a2);
    s32 func_0205e2c0(s32 a1);
    void func_0205e2f0(s32 a1);
    s32 func_0205e3d8();
    s32 func_0205e3f8();
    void func_0205e43c(struct RTCTime *a1, RTCDate *a2);
    void func_0205e8b0();
    void func_0205e93c();
    s32 func_0205e970();
    struct Unk020628b4 *func_0205e9f4();
    void func_0205eaa0(s32 a1);
    void func_0205eaf0(s32 a1);
    s32 func_0205eb40();
    s32 func_0205d200(s32 a1);
    s32 func_0205d2a4(s32 a1, s32 a2);
    void func_0205eb48();

    /* 00 */ struct Unkov026_020df464 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    union {
        /* 08 */ s32 mUnk_08;
        struct {
            /* 08 */ s32 mUnk_08_0 : 1;
            /* 08 */ s32 mUnk_08_1 : 1;
            /* 08 */ s32 mUnk_08_2 : 1;
            /* 08 */ s32 mUnk_08_3 : 1;
            /* 08 */ s32 mUnk_08_4 : 28;
        };
    };
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 pad_0d[0x3];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

extern Unk020bd32c data_020bd32c;

static inline struct Unk020bd320A *func_0205c3a4_inline7(void) {
    return (struct Unk020bd320A *) ((s32) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2));
}
