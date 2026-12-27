#pragma once

#include "unk_plain_types.h"
#include "main/code_02002150.h"
#include "types.h"
#include "tp.h"
#include "code_02068e10.h"
#include "code_0207a20c.h"
#include "ov002/code_020d6408_types.h"

struct Unk01ff8050B;
struct Unk02001f6c;
struct Unk02002330;
struct Unk0200bb78;
struct Unk0207bb44;
struct Unk0207d1bc;
struct Unk0207d590;
struct Unk020a2310;
struct Unk020b7c7c;
class CBinaryFileLoadManage;
class CBinaryFile;

typedef struct Unk02076ae4 {
    /* 0 */ u8 pad_00[0x1];
} Unk02076ae4;

struct Unk027e0000 {
    /* 0000 */ s32 mUnk_00[3552];
    /* 3780 */ s32 mUnk_3780;
    /* 3784 */ u8 pad_3784[0x7f8];
    /* 3f7c */ s32 mUnk_3f7c;
    /* 3f80 */ struct Unk02076ae4 mUnk_3f80;
    /* 3f81 */ u8 pad_3f81[0x77];
    /* 3ff8 */ s32 mUnk_3ff8;
};

struct Unk02001f6c {
    /* 0 */ FSFile *mUnk_00;
    /* 4 */ void *mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk0207d590 {
    /* 00 */ struct Unk0207bb44 *mUnk_00;
    /* 04 */ struct Unk0207d590 *mUnk_04;
    /* 08 */ struct Unk0207d1bc *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
};

struct Unk02002ea8Z {
    void func_02002ea8(FSFile *a1, s32 a2, struct Unk0200bb78 **a3, s32 a4);
    void func_02002f38();
    void func_02002f8c();
    void func_02002fec();
    /* 000 */ FSFile *mUnk_00;
    /* 004 */ struct Unk0200bb78 **mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ union {
        u32 mUnk_10;
        MICompressionHeader mHeader;
    };
    /* 014 */ union {
        MIUncompContextLZ mLz;
        HuffmanDecompressionState mHuffman;
        RunLengthDecompressionState mRl;
    } mContext;
    /* 230 */ s32 mUnk_230;
};

struct Unk02002330 {
    /* 00 */ FSFileID mUnk_00;
    /* 08 */ FSFile mUnk_08;
    /* 50 */ u8 mUnk_50[0x4];
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ u32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0xc];
    /* 70 */ void *mUnk_70;
    /* 74 */ s32 mUnk_74;
};

struct Unk0200bb78 {
    /* 00 */ struct Unk020a2310 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unk0207bb44 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ struct Unk0207d590 *mUnk_04;
};

struct Unk0207d1bc {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u8 mUnk_0c[0x8];
    /* 14 */ u8 mUnk_14[0x8];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ struct Unk0207d590 *mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ u8 pad_4c[0x4];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 (*mUnk_54)(...);
    /* 58 */ s32 mUnk_58;
};

struct Unk020a2310 {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s32 (*mUnk_08)(...);
};

class CTouchPanel {
public:
    CTouchPanel();
    virtual ~CTouchPanel();
    virtual void func_v2();
    virtual s32 func_v3(TPData *a1) = 0;
    void func_02001854(s32 a1);
    void func_02001798(s32 a1);

    // Two positions, each also read one half at a time.
    union {
        struct UnkU16x2 mPos; /* 04 */
        struct {
            /* 04 */ u16 mUnk_04;
            /* 06 */ u16 mUnk_06;
        };
    };
    union {
        struct UnkU16x2 mStartPos; /* 08 */
        struct {
            /* 08 */ u16 mUnk_08;
            /* 0a */ u16 mUnk_0a;
        };
    };
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
    /* 16 */ u8 mUnk_16_0 : 1;
    /* 16 */ u8 mUnk_16_1 : 1;
    /* 17 */ s8 mUnk_17;
    /* 18 */ struct UnkU16x2 mUnk_18[2][4];
    /* 38 */ s32 mUnk_38[2];
    /* 40 */ u8 mUnk_40;
    /* 41 */ u8 pad_41[0x1];
    /* 42 */ u16 mUnk_42;
};

class CTouchPanelDirect : public CTouchPanel {
public:
    CTouchPanelDirect();
    void func_02001ab8();
    s32 func_02001afc();
    virtual ~CTouchPanelDirect();
    virtual s32 func_v3(TPData *a1);

    /* 44 */ u8 pad_44[0x48];
    /* 8c */ s32 mUnk_8c;
    /* 90 */ u16 mUnk_90;
    /* 92 */ u8 mUnk_92;
    /* 93 */ u8 pad_93[0x1];
};

class CTouchPanelEmulator : public CTouchPanel {
public:
    CTouchPanelEmulator();
    virtual ~CTouchPanelEmulator();
    virtual s32 func_v3(TPData *a1);

    /* 44 */ u16 mUnk_44;
    /* 46 */ u16 mUnk_46;
    /* 48 */ u16 mUnk_48;
    /* 4a */ u8 pad_4a[0x2];
};

class CIrqControl {
public:
    CIrqControl();
    virtual ~CIrqControl();
    void func_02001e10();
    void func_02001e44(void (*a1)(void));
    void func_02001e7c(void (*a1)(void));
};

struct E02002190 {
    s32 mUnk_00;
    CBinaryFile *mUnk_04;
    struct Unk02002330 *mUnk_08;
    FSFile mUnk_0c;
    u8 mUnk_54[0xc];
};

// a thread with its stack
struct Unk02002a34 {
    /* 0000 */ OSThread mUnk_00;
    /* 00c0 */ u8 mUnk_c0[0x1000];
};

class CBinaryFileLoadManage {
public:
    CBinaryFileLoadManage();
    ~CBinaryFileLoadManage();
    void func_0200236c();
    void func_02002ea4();
    virtual s32 func_v0(void *a1, s32 a2, void *a3, s32 a4);
    virtual s32 func_v1();
    virtual s32 func_v2();
    void func_02002218();
    void func_02002330(s32 a1);
    void func_020028bc();
    s32 func_02002960(s32 a1, const char *file, s32 line, const char *function);
    s32 func_02002a34(E02002190 *a1);
    s32 func_02002e10();
    s32 func_02002d14(E02002190 *a1);
    s32 func_02002254(u32 a1, char *a2, s32 a3);
    void func_02002800(class CBinaryFile *a1);
    s32 func_020029a0(s32 a1);
    s32 func_020023ac(class CBinaryFile *a1, u32 a2, void *a3, s32 a4);
    s32 func_020029bc(FSFile *a1, void *a2, s32 a3);

    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ u8 pad_10[0x50];
    /* 0060 */ struct Unk02002330 mUnk_60[8];
    /* 0420 */ s32 mUnk_420;
    /* 0424 */ s32 mUnk_424;
    /* 0428 */ s32 mUnk_428;
    /* 042c */ s32 mUnk_42c;
    /* 0430 */ u8 *mUnk_430;
    /* 0434 */ struct Unk02002ea8Z mUnk_434;
    /* 0668 */ u16 mUnk_668;
    /* 066a */ u16 mUnk_66a;
    /* 066c */ E02002190 mUnk_66c[256];
    /* 666c */ OSThread mUnk_666c;
    /* 672c */ u8 mUnk_672c[0x2000];
    /* 872c */ struct Unk02002a34 mUnk_872c;
};

class CTouchPanelNone : public CTouchPanel {
public:
    virtual s32 func_v3(TPData *a1);
};

struct UnkStruct_02001c9c {
    UnkStruct_02001c9c();
    ~UnkStruct_02001c9c();
    CTouchPanel *func_02001d9c();
    void func_02001d10(s32 a1);
    void func_02001d64();

    /* 000 */ CTouchPanelDirect mUnk_00;
    /* 094 */ CTouchPanelEmulator mUnk_94;
    /* 0e0 */ CTouchPanelNone mUnk_e0;
    /* 124 */ s32 mUnk_124;
};

extern CIrqControl gEventFlags;
extern CBinaryFileLoadManage *data_020aa2d4;

static inline CBinaryFileLoadManage *func_020aa2d4_inline() {
    CBinaryFileLoadManage *const &v1 = data_020aa2d4;
    return v1;
}

void func_02001b34(void);
struct Unk020b7c7c *func_020020a4(struct Unk020b7c7c *a0);
void **func_020020d0(void **a0);
void **func_02002128(void **a0);
