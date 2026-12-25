#pragma once

#include "types.h"
#include "print_memory_multibyte_write.h"

struct Unk020651c8;
struct Unk02065228_2;
struct Unk02065228B_2;

struct Unk01ff8050B;
struct Unk02064210Y;
struct Unk02064210Z;
struct Unk02064640;
struct Unk02064774Z;
struct Unk020647a4Z;
struct Unk0206486cZ;
struct Unk020648e8Z;
struct Unk02064910X;
struct Unk02064910Y;
struct Unk02064910Z;
struct Unk02064954X;
struct Unk02064954Z;
struct Unk020649acZ;
struct Unk02064a08Z;
struct Unk02064a98Z;
struct Unk02064ac0Z;
struct Unk02064af0Z;
struct Unk02064bf4Z;
struct Unk02064ca4Z;
struct Unk02064f7cZ;
struct Unk02064fccB;
struct Unk02065160;
struct Unk02065228;
struct Unk02065228B;
struct Unk020652dcB;
struct Unk0206741cB;
struct Unk020c1c74;
struct Unk020c1ca8;
struct Unk020c20c8;

struct Unk02064210Y {
    /* 000 */ struct Unk02064210Z *mUnk_00;
    /* 004 */ s32 pad_04[43];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 pad_b4[4];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 pad_cc[100];
    /* 25c */ s32 mUnk_25c;
    /* 260 */ s32 pad_260[2];
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ s32 pad_270[2];
    /* 278 */ s32 mUnk_278;
    /* 27c */ s32 pad_27c[1];
    /* 280 */ s32 mUnk_280;
    /* 284 */ s32 mUnk_284;
    /* 288 */ s32 pad_288[10];
    /* 2b0 */ s32 mUnk_2b0;
    /* 2b4 */ s32 mUnk_2b4;
};

struct Unk02064210Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unk02064640 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk02064774Z {
    /* 000 */ s32 pad_00[44];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 pad_b4[13];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 pad_f0[91];
    /* 25c */ s32 mUnk_25c;
};

struct Unk020647a4Z {
    /* 00 */ s32 pad_00[13];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unk0206486cZ {
    /* 000 */ s32 pad_00[152];
    /* 260 */ s32 mUnk_260;
};

struct Unk020648e8Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02064910X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02064910Y {
    /* 00 */ s32 pad_00[10];
    /* 28 */ s32 (*mUnk_28)(...);
};

struct Unk02064910Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02064954X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02064954Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk020649acZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk02064a08Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk02064a98Z {
    /* 00 */ s32 pad_00[13];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unk02064ac0Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02064af0Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk02064bf4Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02064ca4Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02064f7cZ {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ FILE *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unk02064fccB {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01[0x4];
};

struct Unk02065160 {
    /* 0 */ u8 mUnk_00[6];
    /* 6 */ u8 mUnk_06;
};

struct Unk02065228 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02065228B *mUnk_04;
    /* 08 */ struct Unk02065228B *mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ struct Unk02065228 *mUnk_10;
};

struct Unk02065228B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0206741cB {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk020c1c74 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08[9];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
};
extern struct Unk02064f0cZ data_020c1c74;

struct Unk02064f0cZ;
void func_02064f0c(struct Unk02064f0cZ *a0);

struct Unk020c1ca8 {
    /* 00 */ struct Unk02064fccB *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unk020c20c8 {
    /* 0 */ struct Unk02065228 *mUnk_00;
    /* 4 */ struct Unk01ff8050B *mUnk_04;
};

struct Unk02064f0cZ {
    Unk02064f0cZ();
    ~Unk02064f0cZ();
    /* 00 */ s32 mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[9];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
};

extern u8 data_020a9584[];
extern s8 data_020a9588[];
extern void (*data_020a96b0[80])(void);
extern struct Unk02064f7cZ data_020c1ca8;
extern u8 data_020c1cbc[];
extern struct Unk020c20c8 data_020c20c8;

s32 func_02064774(void);
void func_020647a4(void);
s32 func_0206482c(struct Unk02064640 *a0);
s32 func_0206486c(s32 *a0);
s32 func_02064890(s32 *a0);
s32 func_020648e8(struct Unk020648e8Z *a0);
s32 func_02064910(struct Unk02064910Z *a0);
s32 func_02064954(struct Unk02064954Z *a0);
s32 func_020649ac(struct Unk020649acZ *a0);
s32 func_02064a08(struct Unk02064a08Z *a0);
s32 func_02064a60(s32 *a0);
s32 func_02064a98(s32 *a0);
s32 func_02064ac0(struct Unk02064ac0Z *a0);
s32 func_02064af0(struct Unk02064af0Z *a0);
s32 func_02064b6c(s32 a0);
s32 func_02064bac(s32 *a0);
s32 func_02064bd0(s32 *a0);
s32 func_02064bf4(struct Unk02064bf4Z *a0);
void func_02064c20(struct Unk02064910Z *a0);
void func_02064c2c(struct Unk02064954Z *a0);
void func_02064c38(struct Unk020649acZ *a0);
void func_02064c44(struct Unk02064a08Z *a0);
void func_02064c50(s32 *a0);
void func_02064c5c(s32 *a0);
void func_02064c98(struct Unk02064a08Z *a0);
s32 func_02064ca4(struct Unk02064ca4Z *a0);
s32 func_02064cc0(struct Unk02064640 *a0);
s32 func_02064cfc(struct Unk02064640 *a0);
s32 func_02064d3c(struct Unk02064640 *a0);
void func_02064d7c(void);
s32 func_02064d90(void);
s32 func_02064da8(struct Unk02064640 *a0);
s32 func_02064dc4(void);
s32 func_02064ddc(void);
s32 func_02064df4(s32 *a0);
s32 func_02064e10(void);
s32 func_02064e28(s32 *a0);
s32 func_02064e44(void);
s32 func_02064e5c(void);
void func_02064e64(void);
void func_02064e78(void);
s32 func_02064e8c(s32 *a0);
s32 func_02064ec4(struct Unk02064640 *a0);
s32 func_02064f40(struct Unk020c1c74 *a0, s32 a1);
struct Unk020c1ca8 *func_02064f74(struct Unk020c1ca8 *a0);
struct Unk020c1ca8 *func_02064f78(struct Unk020c1ca8 *a0);
void func_02064f7c(void);
void func_0206502c(struct Unk020c1ca8 *a0);
void func_02065098(char *a0, void *a1);
void func_020650d4(char *a0, char *a1);
void func_02065100(s32 a0, s32 a1, s32 a2, s32 a3);
void func_02065120(char *a0, struct Unk0206741cB *a1);
void func_0206512c(void);
void func_0206515c(void);
s32 func_02065160(struct Unk02065160 *a0, u32 a1);
void func_02065204(void);
struct Unk02065228B *func_02065228(struct Unk02065228 *a0, struct Unk020652dcB *a1);

struct Unk02065228B_2 *func_02065288(struct Unk020651c8 *a0, struct Unk02065228_2 **a1);
void func_020651c8(s32 *a0, s32 a1);
s32 func_020646d4(struct Unk020646d4 *a0);
s32 func_02064728(struct Unk02064728 *a0);
s32 func_020647c0(struct Unk02064728 *a0);
s32 func_020648b4(struct Unk020648b4 *a0);
s32 func_02064c68(s32 *a0);
s32 func_02064c80(s32 *a0);
s32 func_02064ea8(void);

struct Unk02065970B {
    /* 0 */ void *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020659f4A {
    /* 0 */ u8 pad_00[8];
    /* 8 */ s32 *mUnk_08;
};

struct Unk02065a80B {
    /* 00 */ u8 pad_00[8];
    /* 08 */ struct Unk020659f4 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020659f4 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ struct Unk02065a80B *mUnk_08;
    /* c */ struct Unk020659f4A *mUnk_0c;
};

class UnkStruct_02065970 {
public:
    UnkStruct_02065970() {}
    ~UnkStruct_02065970();
    void func_02065970();
    struct Unk020659f4 *func_020659f4(s32 a);
    s32 func_02065a80(s32 a);
    s32 func_020667e0(void *a1, const char *a2);

    Unk02065970B *func_02065970_inline() {
        mUnk_04 -= 2;
        return (Unk02065970B *) mUnk_04;
    }

    inline void func_02065a80_inline(s32 a) {
        *mUnk_08++ = a;
    }

    inline void func_02065a80_inline2(s32 a) {
        *--mUnk_04 = a;
    }

    /* 00 */ s32 *mUnk_00;
    /* 04 */ s32 *mUnk_04;
    /* 08 */ s32 *mUnk_08;
    /* 0c */ s32 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ struct Unk02065a80B *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 *mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

class UnkStruct_02065970;
struct Unk01ff8050B;
struct Unk02065228;
struct Unk02065940;
struct Unk02065998Z;

static inline s32 func_020652dc_inline(s8 a0) {
    if (a0 >= '0' && a0 <= '9') {
        return a0 - '0' + 1;
    }
    if (a0 >= 'A' && a0 <= 'Z') {
        return a0 - 'A' + 11;
    }
    if (a0 >= 'a' && a0 <= 'z') {
        return a0 - 'a' + 11;
    }
    if (a0 == '_') {
        return 0x25;
    }
    if (a0 == '-') {
        return 0x26;
    }
    if (a0 == '/') {
        return 0x27;
    }
    return 0;
}

static inline s32 func_020652dc_inline2(const s8 *&a0) {
    s32 v1;

    v1 = func_020652dc_inline(*a0);
    if (v1 != 0) {
        a0++;
    }
    return v1;
}

static inline s32 func_020652dc_inline3(const s8 *&a0) {
    s32 v1;

    v1 = func_020652dc_inline2(a0);
    v1 *= 0x28;
    v1 += func_020652dc_inline2(a0);
    v1 *= 0x28;
    v1 += func_020652dc_inline2(a0);
    v1 *= 0x28;
    v1 += func_020652dc_inline2(a0);
    v1 *= 0x28;
    v1 += func_020652dc_inline2(a0);
    v1 *= 0x28;
    v1 += func_020652dc_inline2(a0);
    return v1;
}

struct Unk020652dcB {
    Unk020652dcB(const s8 *a1) {
        func_020652dc_inline4(a1);
    }

    void func_020652dc_inline4(const s8 *a1) {
        s32 *v1;

        v1 = &mUnk_00;
        *v1++ = func_020652dc_inline3(a1);
        *v1 = func_020652dc_inline3(a1);
    }

    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk0206588c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk0206588cB {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mUnk_08;
};

struct Unk02065998Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ void *mUnk_04;
};

extern u8 data_020a95b0[];
extern u8 data_020a95cc[];
/* one page of script system calls */
typedef s32 (*Unk020c20cc)(s32 *a, s32 b);

extern Unk020c20cc *data_020c20cc[];

s32 func_020652dc(struct Unk02065228 *a0, const s8 *a1);
void func_0206588c(s32 a0, s32 a1, s32 a2, s32 a3);
s32 func_02065930(s32 a0, u8 *a1);
void func_02065940(struct Unk02065940 *a0, u8 *a1, s32 a2);
void func_02065970(UnkStruct_02065970 *a0);
struct Unk01ff8050B *func_02065998(const char *a0, ...);

struct Unk01ff8050B;

struct Unk01ff8050B *func_02065998(const char *a0, ...);

typedef s32 (*Unk020c20cc)(s32 *a, s32 b);

union Unk02065a80A {
    s32 mUnk_00_W;
    struct {
        /* 0 */ u8 mUnk_00;
        /* 1 */ u8 mUnk_01;
        /* 2 */ s16 mUnk_02;
    } mUnk_00_B;
};

extern Unk020c20cc *data_020c20cc[64];
