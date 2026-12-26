#pragma once

#include "types.h"
#include "print_memory_multibyte_write.h"

struct ScriptFunction;

struct Unk01ff8050B;
struct Unk02064210Y;
struct Unk02064210Z;
struct Unk02064640;
struct Unk02064774Z;
struct Unk0206486cZ;
struct Unk020648e8Z;
struct Unk02064910Z;
struct Unk02064954X;
struct Unk02064954Z;
struct Unk020649acZ;
struct Unk02064a08Z;
struct Unk02064ac0Z;
struct Unk02064af0Z;
struct Unk02064bf4Z;
struct Unk02064ca4Z;
struct PrintOutputState;
struct Unk02064fccB;
struct Unk02065160;
struct ScriptNameWords;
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

struct Unk0206486cZ {
    /* 000 */ s32 pad_00[152];
    /* 260 */ s32 mUnk_260;
};

struct Unk020648e8Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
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

struct PrintOutputState {
    /* 00 */ u8 *mBufferPos;
    /* 04 */ FILE *mFile;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 (*mCallback)(...);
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
    /* 04 */ struct ScriptFunction *mFunctions;
    /* 08 */ struct ScriptFunction *mImports;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ struct Unk02065228 *mNext;
};

struct ScriptFunction {
    /* 0 */ s32 mFirstNameWord;
    /* 4 */ s32 mSecondNameWord;
    /* 8 */ s32 mCode;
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
    s32 func_02064f40(s32 a1);
    /* 00 */ s32 mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08[9];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
};

extern u8 data_020a9584[];
extern s8 gScriptNameChars[];
extern void (*gSyscallPage0[80])(void);
extern struct PrintOutputState gPrintOutputState;
extern u8 gPrintFileBuffer[];
extern struct Unk020c20c8 gScriptTables;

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
s32 func_02064b6c(struct Unk02064640 *a0);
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
struct Unk020c1ca8 *NopPrintWrapper(struct Unk020c1ca8 *a0);
struct Unk020c1ca8 *NopPrintOutput(struct Unk020c1ca8 *a0);
void FlushPrintFile(void);
void PrintString(struct Unk020c1ca8 *a0);
void VPrintLine(char *a0, void *a1);
void VPrint(char *a0, char *a1);
void PrintLine(s32 a0, s32 a1, s32 a2, s32 a3);
void VPrintWrapper(char *a0, struct Unk0206741cB *a1);
void InitRandom(void);
void func_0206515c(void);
s32 UnpackScriptNameWord(struct Unk02065160 *a0, u32 a1);
void InitScriptTables(void);
struct ScriptFunction *FindFunctionEntry(struct Unk02065228 *a0, struct ScriptNameWords *a1);

struct ScriptFunction *FindFunctionInBlocks(ScriptNameWords *a0, struct Unk02065228 **a1);
void UnpackScriptName(s32 *a0, s32 a1);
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
    /* 08 */ struct ScriptImport *mImports;
    /* 0c */ s32 mData;
};

struct ScriptImport {
    /* 0 */ s32 mFirstNameWord;
    /* 4 */ s32 mSecondNameWord;
    /* 8 */ struct Unk02065a80B *mBlock;
    /* c */ struct Unk020659f4A *mFunction;
};

class ScriptRunner {
public:
    ScriptRunner() {}
    ~ScriptRunner();
    void Reset();
    struct ScriptImport *func_020659f4(s32 a);
    s32 ExecInstructions(s32 a);
    s32 StartNamedFunction(void *a1, const void *a2);
    s32 RunFunction(s32 a1, s32 a2, s32 a3);
    s32 RunNamedFunction(void *a1, const void *a2, s32 a3);
    void PushCall(s32 a1, s32 a2);
    void PushCallWrapper(s32 a1, s32 a2);

    Unk02065970B *Reset_inline() {
        mStackTop -= 2;
        return (Unk02065970B *) mStackTop;
    }

    inline void ExecInstructions_inline(s32 a) {
        *mCallStackTop++ = a;
    }

    inline void ExecInstructions_inline2(s32 a) {
        *--mStackTop = a;
    }

    /* 00 */ s32 *mCode;
    /* 04 */ s32 *mStackTop;
    /* 08 */ s32 *mCallStackTop;
    /* 0c */ s32 *mFramePointer;
    /* 10 */ s32 mResult;
    /* 14 */ struct Unk02065a80B *mBlock;
    /* 18 */ s32 mStackSize;
    /* 1c */ s32 *mStack;
    /* 20 */ s32 mWaitTimer;
};

class ScriptRunner;
struct Unk01ff8050B;
struct Unk02065940;
struct Unk02065998Z;

static inline s32 FindFunctionCode_inline(s8 a0) {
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

static inline s32 FindFunctionCode_inline2(const s8 *&a0) {
    s32 v1;

    v1 = FindFunctionCode_inline(*a0);
    if (v1 != 0) {
        a0++;
    }
    return v1;
}

static inline s32 FindFunctionCode_inline3(const s8 *&a0) {
    s32 v1;

    v1 = FindFunctionCode_inline2(a0);
    v1 *= 0x28;
    v1 += FindFunctionCode_inline2(a0);
    v1 *= 0x28;
    v1 += FindFunctionCode_inline2(a0);
    v1 *= 0x28;
    v1 += FindFunctionCode_inline2(a0);
    v1 *= 0x28;
    v1 += FindFunctionCode_inline2(a0);
    v1 *= 0x28;
    v1 += FindFunctionCode_inline2(a0);
    return v1;
}

struct ScriptNameWords {
    ScriptNameWords(const s8 *a1) {
        FindFunctionCode_inline4(a1);
    }

    void FindFunctionCode_inline4(const s8 *a1) {
        s32 *v1;

        v1 = &mFirstWord;
        *v1++ = FindFunctionCode_inline3(a1);
        *v1 = FindFunctionCode_inline3(a1);
    }

    /* 0 */ s32 mFirstWord;
    /* 4 */ s32 mSecondWord;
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

s32 FindFunctionCode(struct Unk02065228 *a0, const s8 *a1);
void func_0206588c(s32 a0, s32 a1, s32 a2, s32 a3);
s32 SetSyscallPage(s32 a0, u8 *a1);
void func_02065940(struct Unk02065940 *a0, u8 *a1, s32 a2);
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
