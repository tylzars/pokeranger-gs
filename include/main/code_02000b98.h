#pragma once

#include "types.h"
#include "code_020680f0.h"
#include "code_020d0ddc.h"
#include "code_02079c48.h"

struct Unk02000e94;
struct Unk02000eb8;
struct Unk01ff8050B;
struct Unk02000e68;
struct Unk02001420;
struct Unk02001854;
struct Unk020a1e78;
struct Unk020aa0a0;
struct Unk020aa0bc;
struct Unk020aa0c8;
class CHeap;
class CPadKey;
class CPadKeyEmulator;

struct Unk01ff8050B {
    /* 000 */ s32 (*mUnk_00)(...);
    /* 004 */ s32 (*mUnk_04)(...);
    /* 008 */ s32 (*mUnk_08)(...);
    /* 00c */ s32 (*mUnk_0c)(...);
    /* 010 */ s32 (*mUnk_10)(...);
    /* 014 */ s32 (*mUnk_14)(...);
    /* 018 */ s32 (*mUnk_18)(...);
    /* 01c */ s32 (*mUnk_1c)(...);
    /* 020 */ s32 (*mUnk_20)(...);
    /* 024 */ s32 (*mUnk_24)(...);
    /* 028 */ s32 (*mUnk_28)(...);
    /* 02c */ s32 (*mUnk_2c)(...);
    /* 030 */ s32 (*mUnk_30)(...);
    /* 034 */ s32 (*mUnk_34)(...);
    /* 038 */ s32 (*mUnk_38)(...);
    /* 03c */ s32 (*mUnk_3c)(...);
    /* 040 */ s32 (*mUnk_40)(...);
    /* 044 */ s32 (*mUnk_44)(...);
    /* 048 */ s32 (*mUnk_48)(...);
    /* 04c */ s32 (*mUnk_4c)(...);
    /* 050 */ s32 (*mUnk_50)(...);
    /* 054 */ s32 (*mUnk_54)(...);
    /* 058 */ s32 (*mUnk_58)(...);
    /* 05c */ s32 (*mUnk_5c)(...);
    /* 060 */ s32 (*mUnk_60)(...);
    /* 064 */ s32 (*mUnk_64)(...);
    /* 068 */ s32 (*mUnk_68)(...);
    /* 06c */ s32 (*mUnk_6c)(...);
    /* 070 */ s32 (*mUnk_70)(...);
    /* 074 */ s32 (*mUnk_74)(...);
    /* 078 */ s32 (*mUnk_78)(...);
    /* 07c */ s32 (*mUnk_7c)(...);
    /* 080 */ s32 (*mUnk_80)(...);
    /* 084 */ s32 (*mUnk_84)(...);
    /* 088 */ s32 (*mUnk_88)(...);
    /* 08c */ s32 (*mUnk_8c)(...);
    /* 090 */ s32 (*mUnk_90)(...);
    /* 094 */ s32 (*mUnk_94)(...);
    /* 098 */ s32 (*mUnk_98)(...);
    /* 09c */ s32 (*mUnk_9c)(...);
    /* 0a0 */ s32 (*mUnk_a0)(...);
    /* 0a4 */ s32 (*mUnk_a4)(...);
    /* 0a8 */ s32 (*mUnk_a8)(...);
    /* 0ac */ s32 pad_ac[5];
    /* 0c0 */ s32 (*mUnk_c0)(...);
    /* 0c4 */ s32 (*mUnk_c4)(...);
    /* 0c8 */ s32 (*mUnk_c8)(...);
    /* 0cc */ s32 (*mUnk_cc)(...);
    /* 0d0 */ s32 (*mUnk_d0)(...);
    /* 0d4 */ s32 (*mUnk_d4)(...);
    /* 0d8 */ s32 (*mUnk_d8)(...);
    /* 0dc */ s32 (*mUnk_dc)(...);
    /* 0e0 */ s32 (*mUnk_e0)(...);
    /* 0e4 */ s32 (*mUnk_e4)(...);
    /* 0e8 */ s32 (*mUnk_e8)(...);
    /* 0ec */ s32 (*mUnk_ec)(...);
    /* 0f0 */ s32 (*mUnk_f0)(...);
    /* 0f4 */ s32 (*mUnk_f4)(...);
    /* 0f8 */ s32 (*mUnk_f8)(...);
    /* 0fc */ s32 (*mUnk_fc)(...);
    /* 100 */ s32 (*mUnk_100)(...);
};

struct Unk02000e68 {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ struct Unk02000e68 *mUnk_1c;
};

class CPadKey {
public:
    void func_0200126c();
    CPadKey();
    virtual ~CPadKey();
    virtual void func_v2();
    virtual s32 func_v3();

    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ u16 mUnk_10[0x10];
};

struct Unk020a1e78 {
    /* 000 */ s32 (*mUnk_00)(...);
    /* 004 */ s32 (*mUnk_04)(...);
    /* 008 */ s32 (*mUnk_08)(...);
    /* 00c */ s32 (*mUnk_0c)(...);
    /* 010 */ s32 (*mUnk_10)(...);
    /* 014 */ s32 (*mUnk_14)(...);
    /* 018 */ s32 (*mUnk_18)(...);
    /* 01c */ s32 (*mUnk_1c)(...);
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 (*mUnk_24)(...);
    /* 028 */ s32 (*mUnk_28)(...);
    /* 02c */ s32 (*mUnk_2c)(...);
    /* 030 */ s32 (*mUnk_30)(...);
    /* 034 */ s32 (*mUnk_34)(...);
    /* 038 */ s32 (*mUnk_38)(...);
    /* 03c */ s32 (*mUnk_3c)(...);
    /* 040 */ s32 (*mUnk_40)(...);
    /* 044 */ s32 (*mUnk_44)(...);
    /* 048 */ u8 pad_48[0x4];
    /* 04c */ s32 (*mUnk_4c)(...);
    /* 050 */ s32 (*mUnk_50)(...);
    /* 054 */ u8 pad_54[0x4];
    /* 058 */ s32 (*mUnk_58)(...);
    /* 05c */ s32 (*mUnk_5c)(...);
    /* 060 */ s32 (*mUnk_60)(...);
    /* 064 */ s32 (*mUnk_64)(...);
    /* 068 */ s32 (*mUnk_68)(...);
    /* 06c */ s32 (*mUnk_6c)(...);
    /* 070 */ u8 pad_70[0x8];
    /* 078 */ s32 (*mUnk_78)(...);
    /* 07c */ u8 pad_7c[0x10];
    /* 08c */ s32 (*mUnk_8c)(...);
    /* 090 */ s32 (*mUnk_90)(...);
    /* 094 */ u8 pad_94[0x2c];
    /* 0c0 */ s32 (*mUnk_c0)(...);
    /* 0c4 */ s32 (*mUnk_c4)(...);
    /* 0c8 */ s32 (*mUnk_c8)(...);
    /* 0cc */ s32 (*mUnk_cc)(...);
    /* 0d0 */ s32 (*mUnk_d0)(...);
    /* 0d4 */ s32 (*mUnk_d4)(...);
    /* 0d8 */ u8 pad_d8[0x4];
    /* 0dc */ s32 (*mUnk_dc)(...);
    /* 0e0 */ s32 (*mUnk_e0)(...);
    /* 0e4 */ u8 pad_e4[0x4];
    /* 0e8 */ s32 (*mUnk_e8)(...);
    /* 0ec */ s32 (*mUnk_ec)(...);
    /* 0f0 */ u8 pad_f0[0x4];
    /* 0f4 */ s32 (*mUnk_f4)(...);
    /* 0f8 */ u8 pad_f8[0x4];
    /* 0fc */ s32 (*mUnk_fc)(...);
    /* 100 */ s32 (*mUnk_100)(...);
};

struct Unk020aa0a8 {
    Unk020aa0a8() : mUnk_00(0x20000), mUnk_04(0x20000), mUnk_08(0), mUnk_0c(0) {}

    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ const char **mUnk_0c;
    /* 10 */ u8 *mUnk_10;
};

struct Unk020aa0a0 {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk020aa0a8 mUnk_08;
};

struct Unk020aa0bc {
    /* 000 */ struct Unk020aa0bc *mUnk_00;
    /* 004 */ s32 (*mUnk_04)(...);
    /* 008 */ s32 (*mUnk_08)(...);
    /* 00c */ struct Unk020a1e78 *mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ struct Unk020a1e78 *mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ void *mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ u8 pad_44[0x8];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0x8];
    /* 058 */ s32 mUnk_58;
    /* 05c */ struct Unk020a1e78 *mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x8];
    /* 074 */ s32 mUnk_74;
    /* 078 */ u8 pad_78[0x18];
    /* 090 */ s32 mUnk_90;
    /* 094 */ struct Unk020a1e78 *mUnk_94;
    /* 098 */ s32 mUnk_98;
    /* 09c */ s32 mUnk_9c;
    /* 0a0 */ s32 mUnk_a0;
    /* 0a4 */ u8 pad_a4[0x8];
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ u8 pad_b0[0x18];
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ u8 pad_cc[0xb48];
    /* c14 */ s32 mUnk_c14;
    /* c18 */ u8 pad_c18[0x4];
    /* c1c */ s32 mUnk_c1c;
};

struct Unk020aa0c8 {
    /* 00 */ CHeap *mUnk_00[7];
    /* 1c */ s32 mUnk_1c;
};

class CHeap {
public:
    CHeap();
    ~CHeap();
    s32 func_02000dec();
    virtual s32 func_v0(u8 *a1, s32 a2);
    virtual void *func_v1(s32 a1, s32 a2);

    /* 4 */ NNSiFndHeapHead *mUnk_04;
    /* 8 */ s32 mUnk_08;
};

class CPadKeyEmulator : public CPadKey {
public:
    CPadKeyEmulator();
    virtual ~CPadKeyEmulator();
    virtual void func_v2();
    virtual s32 func_v3();

    /* 30 */ u16 mUnk_30;
    /* 32 */ u8 pad_32[0x2];
};

struct Unk02001420 {
    Unk02001420();
    ~Unk02001420();
    /* 00 */ CPadKey mUnk_00;
    /* 30 */ CPadKeyEmulator mUnk_30;
    /* 64 */ CPadKey mUnk_64;
    /* 94 */ s32 mUnk_94;
};

class CHeapP : public CHeap {
public:
    virtual s32 func_v0(u8 *a1, s32 a2);
    virtual void *func_v1(s32 a1, s32 a2);
};

struct Unk020011cc {
    Unk020011cc() : mUnk_1c(-1) {
        mUnk_00 = &mUnk_10;
    }
    ~Unk020011cc();

    /* 00 */ CHeap *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ CHeap mUnk_10;
    /* 1c */ s32 mUnk_1c;
};

extern const char *data_020a1c60[3];
extern u8 data_020a1c90[];
extern struct Unk020aa0a0 data_020aa0a0;
extern struct Unk020aa0bc data_020aa0bc;
extern struct Unk020011cc data_020aa0c8;
#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

s32 func_02000b98(s32 a0);
const void *func_02000b9c(const void *a0);
void func_02000d1c(void);
CHeap *func_02000d88(CHeap *a0);
s32 func_02000e38(CHeap *a0, void *a1);
s32 func_02000e68(CHeap *a0, void *a1);
s32 func_02000eb0(CHeap *a0);
s32 func_02000eb8(struct Unk02000eb8 *a0, s32 a1);
void *func_02000edc(struct Unk020aa0c8 *a0, s32 a1, s32 a2);
s32 func_02000ef8(struct Unk020aa0c8 *a0, void *a1);
s32 func_02000f64(struct Unk020aa0c8 *a0, s32 a1, s32 a2, s32 a3);
s32 func_02000f98(struct Unk020aa0c8 *a0, s32 a1);
s32 func_02000fb4(struct Unk020aa0c8 *a0, s32 a1, s32 a2, s32 a3);
s32 func_02000ff0(struct Unk020aa0c8 *a0, s32 a1);
s32 func_02000e94(struct Unk02000e94 *a0);
s32 func_02001018(struct Unk020aa0c8 *a0, s32 a1);
void func_02001034(s32 a0, s32 a1);
void func_02001038(struct Unk020aa0c8 *a0, s32 a1, void *a2);
CHeap *func_0200104c(struct Unk020aa0c8 *a0, s32 a1);
s32 func_02001068(struct Unk020aa0c8 *a0);
void *func_020010ec(s32 a0, s32 a1);
void func_0200113c(s32 a0);
s32 func_02001154(void);
void *operator new(unsigned long a0);
void *func_02001180(s32 a0);
void func_0200119c(void *a0);
void func_020011b4(void *a0);
s32 func_020011cc(s32 a0);
s16 *func_02001294(CPadKey *a0);
void func_02001474(struct Unk02001420 *a0);
void func_02001854(struct Unk02001854 *a0, s32 a1);

struct Unk02001798A {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk02001798 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ Unk02001798A mUnk_18[2][4];
    /* 38 */ s32 mUnk_38[2];
    /* 40 */ u8 mUnk_40;
    /* 41 */ u8 pad_41[0x1];
    /* 42 */ u16 mUnk_42[9][4];
    /* 8a */ u8 pad_8a[0x2];
    /* 8c */ s32 mUnk_8c;
    /* 90 */ u16 mUnk_90;
    /* 92 */ u8 mUnk_92;
};

extern u8 data_020bd36c[];
void func_02001798(struct Unk02001798 *a0, s32 a1);

void func_02001124(void *a0);

struct Unk020aa18c {
    /* 000 */ void *mUnk_00;
    /* 004 */ u8 pad_04[0x88];
    /* 08c */ s32 mUnk_8c;
    /* 090 */ u16 mUnk_90;
    /* 092 */ u8 mUnk_92;
    /* 093 */ u8 pad_93[0x1];
    /* 094 */ void *mUnk_94;
    /* 098 */ u8 pad_98[0x48];
    /* 0e0 */ void *mUnk_e0;
    /* 0e4 */ u8 pad_e4[0x40];
    /* 124 */ s32 mUnk_124;
};

extern struct Unk020aa18c *data_020aa18c;
