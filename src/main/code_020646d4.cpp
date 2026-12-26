#include "main/code_020646d4.h"
#include "code_02078944.h"
#include "code_0208dcd8.h"
#include "code_02090620.h"
#include "code_02090988.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0201071c.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_0202b3ec.h"
#include "main/code_02056bc8.h"
#include "main/code_02062d28.h"
#include "stream_write_and_wide_string_conversion.h"
#include "code_0208dc20.h"
#include "main/code_020667e0.h"
#include "main/code_020674b8.h"
#include "main/code_02067948.h"
#include "main/code_02053fac.h"
#include "types.h"

struct Unk020646d4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

Unk020c20cc *data_020c20cc[64];

u8 data_020a9584[4] = {0xa, 0, 0, 0};
s8 gScriptNameChars[40] = {0,    0x30, 0x31, 0x32, 0x33, 0x34, 0x35, 0x36, 0x37, 0x38, 0x39, 0x41, 0x42, 0x43,
                           0x44, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4a, 0x4b, 0x4c, 0x4d, 0x4e, 0x4f, 0x50, 0x51,
                           0x52, 0x53, 0x54, 0x55, 0x56, 0x57, 0x58, 0x59, 0x5a, 0x5f, 0x2d, 0x2f};
struct PrintOutputState gPrintOutputState;
u8 gPrintFileBuffer[1024];

s32 func_020646d4(struct Unk020646d4 *a0) {
    s32 v1;
    s32 v2;
    CTutorialObject *v3;
    Unk020031ac sp0;

    v1 = a0->mUnk_04 << 0xc;
    sp0.mUnk_00 = a0->mUnk_00 << 0xc;
    sp0.mUnk_04 = v1;
    v2 = a0->mUnk_08;
    v3 = func_020645c8(0);
    v3->func_v12(&sp0, v2);
    v3->mUnk_25c = 2;
    return 0;
}

struct Unk02064728 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

s32 func_02064728(struct Unk02064728 *a0) {
    s32 v1;
    s32 v3;
    Unkov002_020ec5d8 sp0;

    v1 = a0->mUnk_00;
    sp0.mUnk_04 = a0->mUnk_04 << 0xc;
    sp0.mUnk_00 = (v1 << 0xc);
    s32 v2 = a0->mUnk_0c;
    ((CTutorialObject *) (func_020645c8(0)))->func_02064068(&sp0, (v3 = a0->mUnk_08 << 0xc), v2);
    return 0;
}

s32 func_02064774(void) {
    struct Unk02064774Z *v1;

    v1 = (struct Unk02064774Z *) func_020645c8(0);
    v1->mUnk_b0 = 6;
    v1->mUnk_ec = 0;
    v1->mUnk_e8 = 0;
    v1->mUnk_25c = 1;
    return 0;
}

void func_020647a4(void) {
    CTutorialObject *v1;

    v1 = func_020645c8(0);
    v1->func_v13();
}

s32 func_020647c0(struct Unk02064728 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    CTutorialObject *v5;

    v3 = a0->mUnk_00 << 0xc;
    v1 = (a0->mUnk_04 << 16) / 360;
    v2 = (a0->mUnk_08 << 16) / 360;
    v4 = a0->mUnk_0c;
    v5 = func_020645c8(0);
    ((CTutorialObject *) v5)->func_02064210(v3, v1, v2, v4);
    return 0;
}

s32 func_0206482c(struct Unk02064640 *a0) {
    ((&data_020c15a8))->func_02063434(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08 << 0xc, a0->mUnk_0c << 0xc, a0->mUnk_10);
    return 0;
}

s32 func_0206486c(s32 *a0) {
    struct Unk0206486cZ *v1;

    v1 = (struct Unk0206486cZ *) func_020645c8(*a0);
    if (v1) {
        v1->mUnk_260 = v1->mUnk_260 | 1;
    }
    return 0;
}

s32 func_02064890(s32 *a0) {
    struct Unk0206486cZ *v1;

    v1 = (struct Unk0206486cZ *) func_020645c8(*a0);
    if (v1) {
        v1->mUnk_260 = v1->mUnk_260 & ~1;
    }
    return 0;
}

struct Unk020648b4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_020648b4(struct Unk020648b4 *a0) {
    s32 v1;
    CTutorialObject *v2;

    v1 = a0->mUnk_04;
    v2 = func_020645c8(a0->mUnk_00);
    if (v2) {
        v2->func_v5(v1, 0);
    }
    return 0;
}

s32 func_020648e8(struct Unk020648e8Z *a0) {
    s32 v1;
    s32 v2;
    struct Unk020642e0Z *v3;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = (struct Unk020642e0Z *) func_020645c8(a0->mUnk_00);
    if (v3 != 0) {
        func_020642e0(v3, v1, v2);
    }
    return 0;
}

s32 func_02064910(struct Unk02064910Z *a0) {
    s32 v1;
    s32 v2;
    CTutorialObject *v3;
    Unk020031ac b0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_08 << 0xc;
    b0.mUnk_00 = a0->mUnk_04 << 0xc;
    b0.mUnk_04 = v2;
    v3 = func_020645c8(v1);
    if (v3) {
        v3->func_v10(&b0);
    }
    return 0;
}

s32 func_02064954(struct Unk02064954Z *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk02064684Y *v4;
    struct Unk02064954X b0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_08 << 0xc;
    b0.mUnk_00 = a0->mUnk_04 << 0xc;
    b0.mUnk_04 = v2;
    v3 = a0->mUnk_0c;
    v4 = (struct Unk02064684Y *) func_020645c8(v1);
    if (v4) {
        func_020139a0((struct Unk020139a0 *) v4->mUnk_b0, (struct Unk020139a0B *) (&b0), v3);
        v4->mUnk_25c = 2;
    }
    return 0;
}

s32 func_020649ac(struct Unk020649acZ *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    CTutorialObject *v4;
    Unk020031ac sp0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_08 << 0xc;
    sp0.mUnk_00 = a0->mUnk_04 << 0xc;
    sp0.mUnk_04 = v2;
    v3 = a0->mUnk_0c;
    v4 = func_020645c8(v1);
    if (v4) {
        v4->func_v12(&sp0, v3);
        v4->mUnk_25c = 2;
    }
    return 0;
}

s32 func_02064a08(struct Unk02064a08Z *a0) {
    s32 v1;
    s32 v2;
    s32 v4;
    CTutorialObject *v5;
    Unkov002_020ec5d8 sp0;
    s32 t0;
    s32 t1;

    v2 = a0->mUnk_04 << 0xc;
    v1 = a0->mUnk_00;
    t0 = a0->mUnk_08 << 0xc;
    t1 = v2;
    sp0.mUnk_00 = t1;
    sp0.mUnk_04 = t0;
    s32 v3 = a0->mUnk_10;
    v4 = a0->mUnk_0c << 0xc;
    v5 = (func_020645c8(v1));
    if (v5) {
        ((CTutorialObject *) v5)->func_02064068(&sp0, v4, v3);
    }
    return 0;
}

s32 func_02064a60(s32 *a0) {
    struct Unk02064774Z *v1;

    v1 = (struct Unk02064774Z *) func_020645c8(*a0);
    if (v1) {
        v1->mUnk_b0 = 6;
        v1->mUnk_ec = 0;
        v1->mUnk_e8 = 0;
        v1->mUnk_25c = 1;
    }
    return 0;
}

s32 func_02064a98(s32 *a0) {
    CTutorialObject *v1;

    v1 = func_020645c8(*a0);
    if (!v1) {
        return 0;
    }
    return v1->func_v13();
}

s32 func_02064ac0(struct Unk02064ac0Z *a0) {
    u16 v1;
    void *v2;

    v1 = a0->mUnk_04;
    v2 = func_020645c8(a0->mUnk_00);
    if (v2 != 0) {
        func_02010968(v2, v1);
    }
    return 0;
}

s32 func_02064af0(struct Unk02064af0Z *a0) {
    s32 v5;
    s32 v6;
    s32 v1;
    CTutorialObject *v7;
    s32 v4;
    s32 v3;
    s32 v2;

    v1 = a0->mUnk_08;
    v2 = a0->mUnk_0c;
    v3 = a0->mUnk_10;
    v4 = a0->mUnk_04 << 0xc;
    v5 = (v1 << 0x10) / 0x168;
    v6 = (v2 << 0x10) / 0x168;
    v7 = func_020645c8(a0->mUnk_00);
    if (v7 != 0) {
        ((CTutorialObject *) v7)->func_02064210(v4, v5, v6, v3);
    }
    return 0;
}

s32 func_02064b6c(struct Unk02064640 *a0) {
    ((CTutorialManage *) (((s32) &data_020c15a8)))
        ->func_020634f4(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08 << 0xc, a0->mUnk_0c << 0xc, a0->mUnk_10);
    return 0;
}

s32 func_02064bac(s32 *a0) {
    struct Unk0206486cZ *v1;

    v1 = (struct Unk0206486cZ *) func_020645c8(*a0);
    if (v1) {
        v1->mUnk_260 = v1->mUnk_260 | 0x10;
    }
    return 0;
}

s32 func_02064bd0(s32 *a0) {
    struct Unk0206486cZ *v1;

    v1 = (struct Unk0206486cZ *) func_020645c8(*a0);
    if (v1) {
        v1->mUnk_260 = v1->mUnk_260 & ~0x10;
    }
    return 0;
}

s32 func_02064bf4(struct Unk02064bf4Z *a0) {
    s32 v1;
    struct Unk02064434Z *v2;

    v1 = a0->mUnk_04;
    v2 = (struct Unk02064434Z *) func_020645c8(a0->mUnk_00);
    if (v2 != 0) {
        func_02064434(v2, v1, 0x1000);
    }
    return 0;
}

void func_02064c20(struct Unk02064910Z *a0) {
    func_02064910(a0);
}

void func_02064c2c(struct Unk02064954Z *a0) {
    func_02064954(a0);
}

void func_02064c38(struct Unk020649acZ *a0) {
    func_020649ac(a0);
}

void func_02064c44(struct Unk02064a08Z *a0) {
    func_02064a08(a0);
}

void func_02064c50(s32 *a0) {
    func_02064a60(a0);
}

void func_02064c5c(s32 *a0) {
    func_02064a98(a0);
}

s32 func_02064c68(s32 *a0) {
    data_020c15a8.mUnk_42c = *a0;
    return 0;
}

s32 func_02064c80(s32 *a0) {
    data_020c15a8.mUnk_430 = *a0;
    return 0;
}

void func_02064c98(struct Unk02064a08Z *a0) {
    func_02064a08(a0);
}

s32 func_02064ca4(struct Unk02064ca4Z *a0) {
    data_020b4da4.func_0201ccb8(a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_02064cc0(struct Unk02064640 *a0) {
    data_020b4da4.func_0201cccc(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 0, 1, 1, 0);
    return 0;
}

s32 func_02064cfc(struct Unk02064640 *a0) {
    data_020b4da4.func_0201cccc(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 1, 1, 1, 0);
    return 0;
}

s32 func_02064d3c(struct Unk02064640 *a0) {
    data_020b4da4.func_0201cccc(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 2, 1, 1, 0);
    return 0;
}

void func_02064d7c(void) {
    data_020b4da4.func_0201ceac();
}

s32 func_02064d90(void) {
    data_020b4da4.func_0201cec8();
    return 0;
}

s32 func_02064da8(struct Unk02064640 *a0) {
    data_020b4da4.func_0201df04(a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_02064dc4(void) {
    data_020b4da4.func_0201d6f4();
    return 0;
}

s32 func_02064ddc(void) {
    data_020b4da4.func_0201d718();
    return 0;
}

s32 func_02064df4(s32 *a0) {
    data_020b4da4.func_0201d73c(*a0);
    return 0;
}

s32 func_02064e10(void) {
    data_020b4da4.func_0201d76c();
    return 0;
}

s32 func_02064e28(s32 *a0) {
    data_020b4da4.func_0201d790(*a0);
    return 0;
}

s32 func_02064e44(void) {
    data_020b4da4.func_0201d7c0();
    return 0;
}

s32 func_02064e5c(void) {
    return 0;
}

void func_02064e64(void) {
    data_020b4da4.func_0201cfa4();
}

void func_02064e78(void) {
    data_020b4da4.func_0201d5ac();
}

s32 func_02064e8c(s32 *a0) {
    data_020c15a8.func_02063768(*a0);
    return 0;
}

s32 func_02064ea8(void) {
    return data_020c15a8.mUnk_458 != 0;
}

s32 func_02064ec4(struct Unk02064640 *a0) {
    data_020b4da4.func_0201cccc(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, a0->mUnk_0c, a0->mUnk_10, 1, 1, 0);
    return 0;
}

Unk02064f0cZ::Unk02064f0cZ() {

    mUnk_00[0] = -1;
    mUnk_04 = -1;
    for (u32 v1 = 0; v1 < 9; v1++) {
        mUnk_08[v1] = -1;
    }
    mUnk_2c = 0;
    mUnk_30 = 0;
}

s32 Unk02064f0cZ::func_02064f40(s32 a1) {
    u32 v1;

    for (v1 = 0; v1 < 9; v1++) {
        if (mUnk_08[v1] < 0) {
            mUnk_08[v1] = a1;
            return 1;
        }
    }
    return 0;
}

Unk02064f0cZ::~Unk02064f0cZ() {}

struct Unk020c1ca8 *NopPrintWrapper(struct Unk020c1ca8 *a0) {
    return a0;
}

struct Unk020c1ca8 *NopPrintOutput(struct Unk020c1ca8 *a0) {
    return a0;
}

void FlushPrintFile(void) {
    void *v1;
    s32 v2;

    v1 = gPrintOutputState.mFile;
    if (v1 == 0) {
        return;
    }
    v2 = (s32) gPrintOutputState.mBufferPos - (s32) gPrintFileBuffer;
    if (v2 != 0) {
        fwrite(gPrintFileBuffer, v2, 1, (FILE *) v1);
        fflush(gPrintOutputState.mFile);
    }
    gPrintOutputState.mBufferPos = gPrintFileBuffer;
}

void WritePrintFile(s32 a0) {
    char *v1;

    v1 = (char *) a0;
    if (gPrintOutputState.mFile == 0 || *v1 == 0) {
        return;
    }
    do {
        *gPrintOutputState.mBufferPos++ = *v1++;
        if (gPrintOutputState.mBufferPos >= (u8 *) &gRandContext) {
            FlushPrintFile();
        }
    } while (*v1 != 0);
}

struct Unk020648b4 gPrintSettings = {0, 3};

void PrintString(struct Unk020c1ca8 *a0) {
    s32 v2;

    v2 = gPrintSettings.mUnk_04;
    if ((v2 & 4) != 0) {
        WritePrintFile((s32) a0);
    }
    if ((v2 & 2) != 0) {
        NopPrintWrapper(a0);
    }
    if ((v2 & 8) != 0) {
        NopPrintOutput(a0);
    }
    if ((v2 & 0x10) != 0 && gPrintOutputState.mCallback != 0) {
        gPrintOutputState.mCallback(a0, gPrintOutputState.mUnk_0c, gPrintOutputState.mUnk_08);
    }
}

void VPrintLine(char *a0, void *a1) {
    u8 b0[512];

    vsprintf((char *) b0, a0, (char *) a1);
    strcat((char *) b0, (char *) (s32) data_020a9584);
    PrintString((struct Unk020c1ca8 *) b0);
}

void VPrint(char *a0, char *a1) {
    u8 b0[512];

    vsprintf((char *) b0, a0, a1);
    PrintString((struct Unk020c1ca8 *) b0);
}

void PrintLine(s32 a0, s32 a1, s32 a2, s32 a3) {
    VPrintLine((char *) a0, (void *) (&a0 + 1));
}

void VPrintWrapper(char *a0, struct Unk0206741cB *a1) {
    VPrint(a0, (char *) a1);
}

void InitRandom(void) {
    gRandContext.mValue = OS_GetTick();
    gRandContext.mMultiplier = 0x5d588b65;
    gRandContext.mIncrement = 0x269ec3;
}

void func_0206515c(void) {}

s32 UnpackScriptNameWord(struct Unk02065160 *a0, u32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    u32 v4;

    v1 = 1;
    for (v2 = 5; v2 >= 0; v2--) {
        v3 = gScriptNameChars[a1 % 0x28];
        a0->mUnk_00[v2] = v3;
        v4 = a1;
        if (v3 == 0) {
            v1 = 0;
        }
        a1 = v4 / 0x28;
    }
    a0->mUnk_06 = 0;
    return v1;
}

void UnpackScriptName(s32 *a0, s32 a1) {
    s32 v2;

    for (v2 = 0; v2 < 2 && UnpackScriptNameWord((struct Unk02065160 *) a1, a0[v2]); v2++, a1 += 6) {
    }
}

void InitScriptTables(void) {
    gScriptTables.mUnk_00 = 0;
    SetSyscallPage(0, (u8 *) gSyscallPage0);
}

static inline BOOL FindFunctionEntry_inline(const struct ScriptNameWords *a0, const struct ScriptNameWords *a1) {
    return a0->mFirstWord == a1->mFirstWord && a0->mSecondWord == a1->mSecondWord;
}

struct ScriptFunction *FindFunctionEntry(struct Unk02065228 *a0, struct ScriptNameWords *a1) {
    struct ScriptFunction *v1;

    for (v1 = a0->mFunctions; v1 < ((struct ScriptFunction **) a0)[2]; v1++) {
        if (FindFunctionEntry_inline(a1, (struct ScriptNameWords *) v1)) {
            return v1;
        }
    }
    return 0;
}

struct ScriptFunction *FindFunctionInBlocks(ScriptNameWords *a0, struct Unk02065228 **a1) {
    struct Unk02065228 *v1;
    struct ScriptFunction *v2;

    for (v1 = (struct Unk02065228 *) gScriptTables.mUnk_00; v1 != 0; v1 = v1->mNext) {
        v2 = FindFunctionEntry((struct Unk02065228 *) v1, a0);
        if (v2 != 0) {
            if (a1 != 0) {
                *a1 = v1;
            }
            return v2;
        }
    }
    return 0;
}

void (*gSyscallPage0[80])(void) = {(void (*)(void)) NopSyscall0,
                                   (void (*)(void)) PrintLineSyscall,
                                   (void (*)(void)) func_02067404,
                                   (void (*)(void)) PrintTwinSyscall,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   (void (*)(void)) func_02067748,
                                   (void (*)(void)) func_02067768,
                                   (void (*)(void)) func_02067780,
                                   (void (*)(void)) func_020677a8,
                                   (void (*)(void)) func_020677c0,
                                   (void (*)(void)) func_020677d8,
                                   (void (*)(void)) func_02067800,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   (void (*)(void)) MulFixedSyscall,
                                   (void (*)(void)) DivFixedSyscall,
                                   (void (*)(void)) SinRadiansSyscall,
                                   (void (*)(void)) CosRadiansSyscall,
                                   (void (*)(void)) RandomSyscall,
                                   (void (*)(void)) SqrtFixedSyscall,
                                   (void (*)(void)) InvFixedSyscall,
                                   (void (*)(void)) InvSqrtFixedSyscall,
                                   (void (*)(void)) SinSyscall,
                                   (void (*)(void)) CosSyscall,
                                   (void (*)(void)) RandomFixedSyscall,
                                   (void (*)(void)) RandomFixedCenteredSyscall,
                                   (void (*)(void)) DegreesToRadiansSyscall,
                                   (void (*)(void)) func_02067608,
                                   (void (*)(void)) DegreesToAngleSyscall,
                                   (void (*)(void)) NopSyscall47,
                                   (void (*)(void)) NopSyscall48,
                                   (void (*)(void)) NopSyscall49,
                                   (void (*)(void)) NopSyscall50,
                                   (void (*)(void)) NopSyscall51,
                                   (void (*)(void)) AtanSyscall,
                                   (void (*)(void)) Atan2Syscall,
                                   (void (*)(void)) NopSyscall54,
                                   (void (*)(void)) NopSyscall55,
                                   (void (*)(void)) NopSyscall56,
                                   (void (*)(void)) FloorFixedSyscall,
                                   (void (*)(void)) AbsSyscall,
                                   (void (*)(void)) IntToFixedSyscall,
                                   (void (*)(void)) FixedToIntSyscall,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   (void (*)(void)) StringLengthSyscall,
                                   (void (*)(void)) func_02067708,
                                   (void (*)(void)) func_0206771c,
                                   (void (*)(void)) func_02067730,
                                   0,
                                   0,
                                   0,
                                   0};

u8 data_020a95b0[25] = "fsc:script endian error\n";
u8 data_020a95cc[31] = "fsc:script block header error\n";
u8 data_020a95ec[25] = "fsc:symbol not found %s\n";

s32 FindFunctionCode(struct Unk02065228 *a0, const s8 *a1) {
    ScriptNameWords b0(a1);
    struct ScriptFunction *v1;

    v1 = FindFunctionEntry(a0, &b0);
    return v1 ? v1->mCode : 0;
}

void func_0206588c(s32 a0, s32 a1, s32 a2, s32 a3) {
    struct Unk0206588c *v0;
    s32 v1;
    u32 v2;

    v0 = (struct Unk0206588c *) a0;
    if (a0 == 0) {
        return;
    }
    v1 = v0->mUnk_00;
    if (v1 == 0x20000000) {
        PrintLine((s32) data_020a95b0, (s32) v1, (s32) a2, (s32) a3);
        return;
    }
    if (v1 != 0x20) {
        PrintLine((s32) data_020a95cc, (s32) v1, (s32) a2, (s32) a3);
        return;
    }
    v0->mUnk_00 = v1 + a0;
    v0->mUnk_04 += a0;
    v0->mUnk_08 += a0;
    v0->mUnk_0c += a0;
    v0->mUnk_10 = 0;
    v2 = v0->mUnk_04;
    if (v2 >= (u32) v0->mUnk_08) {
        return;
    }
    do {
        ((struct Unk0206588cB *) v2)->mUnk_08 = a0 + (((struct Unk0206588cB *) v2)->mUnk_08 << 2);
        v2 += sizeof(struct Unk0206588cB);
    } while (v2 < (u32) v0->mUnk_08);
}

s32 SetSyscallPage(s32 a0, u8 *a1) {
    data_020c20cc[a0] = (Unk020c20cc *) a1;
    return a0;
}

void func_02065940(struct Unk02065940 *a0, u8 *a1, s32 a2) {
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_20 = 0;
    a0->mUnk_18 = a2;
    a0->mUnk_1c = a1;
    ((ScriptRunner *) a0)->Reset();
}

void ScriptRunner::Reset() {
    mCode = 0;
    mStackTop = mStack + mStackSize;
    mCallStackTop = mStack;
    mWaitTimer = 0;
}

struct Unk01ff8050B *func_02065998(const char *a0, ...) {
    struct Unk01ff8050B *v1;
    struct Unk02065998Z b0;

    v1 = gScriptTables.mUnk_04;
    b0.mUnk_00 = (s32) a0;
    b0.mUnk_04 = (void *) (&a0 + 1);
    if (!v1) {
        return v1;
    }
    return (struct Unk01ff8050B *) v1->mUnk_08(&b0, 1);
}

struct Unk020659f4Y {
    /* 00 */ struct Unk02064728 mUnk_00[1];
};

struct Unk020659f4X {
    /* 00 */ s32 pad_00[2];
    /* 08 */ struct Unk020659f4Y *mUnk_08;
};

struct Unk020659f4W {
    /* 00 */ s32 pad_00[5];
    /* 14 */ struct Unk020659f4X *mUnk_14;
};

extern u8 data_020a95ec[];

struct Unk02064728 *func_020659f4(struct Unk020659f4W *a0, s32 a1) {
    struct Unk02064728 *v1;
    s32 v2;
    u8 v5[16];
    s32 v3;
    struct Unk020648b4 v4;

    v1 = &a0->mUnk_14->mUnk_08->mUnk_00[a1];
    if (v1->mUnk_0c != 0) {
        return v1;
    }
    v4.mUnk_00 = v1->mUnk_00;
    v4.mUnk_04 = v1->mUnk_04;
    v2 = (s32) FindFunctionInBlocks((ScriptNameWords *) &v4, (struct Unk02065228 **) &v3);
    if (v2 != 0) {
        v1->mUnk_0c = v2;
        v1->mUnk_08 = v3;
        return v1;
    }
    UnpackScriptName((s32 *) &v4, (s32) v5);
    func_02065998((const char *) data_020a95ec, v5);
    return 0;
}

s32 ScriptRunner::ExecInstructions(s32 a) {
    union Unk02065a80A w;

    if (mWaitTimer != 0) {
        mWaitTimer--;
        return 0x10;
    }
    while (a-- != 0) {
        if (mCode == NULL) {
            return 2;
        }
        w.mUnk_00_W = *mCode++;
        switch (w.mUnk_00_B.mUnk_00) {
            case 0:
                break;
            case 2:
                switch (w.mUnk_00_B.mUnk_01) {
                    case 0:
                        mWaitTimer = w.mUnk_00_B.mUnk_02;
                        return 4;
                    case 1:
                        return 1;
                    case 2:
                        Reset();
                        break;
                    case 3:
                        mWaitTimer = *mStackTop++;
                        return 4;
                    case 4:
                        if (*mStackTop++) {
                            mWaitTimer = *mStackTop++ - 1;
                            return 4;
                        }
                        break;
                }
                break;
            case 8:
                switch (w.mUnk_00_B.mUnk_01) {
                    case 1:
                        if (*mStackTop++) {
                            mCode += w.mUnk_00_B.mUnk_02;
                        }
                        break;
                    case 2:
                        if (!*mStackTop++) {
                            mCode += w.mUnk_00_B.mUnk_02;
                        }
                        break;
                    case 3:
                        if (*mStackTop++) {
                            mCode += w.mUnk_00_B.mUnk_02;
                            return 4;
                        }
                        break;
                    case 4:
                        if (!*mStackTop++) {
                            mCode += w.mUnk_00_B.mUnk_02;
                            return 4;
                        }
                        break;
                    case 5:
                        if (*mStackTop++) {
                            mCode += w.mUnk_00_B.mUnk_02;
                            *--mStackTop = 1;
                        }
                        break;
                    case 6:
                        if (!*mStackTop++) {
                            mCode += w.mUnk_00_B.mUnk_02;
                            *--mStackTop = 0;
                        }
                        break;
                    case 7:
                        if (mStackTop[0] == mStackTop[1]) {
                            mCode += w.mUnk_00_B.mUnk_02;
                            mStackTop += 2;
                        } else {
                            mStackTop++;
                        }
                        break;
                    default:
                    case 0:
                        mCode += w.mUnk_00_B.mUnk_02;
                        break;
                }
                break;
            case 10:
                if (w.mUnk_00_B.mUnk_01 == *mStackTop) {
                    mCode += w.mUnk_00_B.mUnk_02;
                    mStackTop++;
                }
                break;
            case 1: {
                s32 c = w.mUnk_00_B.mUnk_02 & 0x3ff;
                s32 d = (w.mUnk_00_B.mUnk_02 >> 10) & 0x3f;
                s32 b = w.mUnk_00_B.mUnk_01;
                Unk020c20cc *e = data_020c20cc[d];
                if (e == NULL) {
                    func_02065998("fsc:undef syscall page=%d\n", d, c);
                } else {
                    Unk020c20cc f = e[c];
                    if (f == NULL) {
                        func_02065998("fsc:undef syscall function page=%d id=%x\n", d, c);
                    } else {
                        mResult = f(mStackTop, b);
                    }
                }
                if (mCode != NULL) {
                    mStackTop += b;
                    a++;
                }
                break;
            }
            case 4: {
                s32 b = *mCode++;
                ExecInstructions_inline((s32) mCode);
                ExecInstructions_inline((s32) mFramePointer);
                ExecInstructions_inline((s32) mBlock);
                mFramePointer = mStackTop;
                mCode += b;
                break;
            }
            case 3:
                ExecInstructions_inline((s32) mCode);
                ExecInstructions_inline((s32) mFramePointer);
                ExecInstructions_inline((s32) mBlock);
                mFramePointer = mStackTop;
                mCode += w.mUnk_00_B.mUnk_02;
                break;
            case 5: {
                struct ScriptImport *b = func_020659f4(w.mUnk_00_B.mUnk_02);
                if (b != NULL) {
                    ExecInstructions_inline((s32) mCode);
                    ExecInstructions_inline((s32) mFramePointer);
                    ExecInstructions_inline((s32) mBlock);
                    mCode = b->mFunction->mUnk_08;
                    mBlock = b->mBlock;
                    mFramePointer = mStackTop;
                }
                break;
            }
            case 6:
                mBlock = (struct Unk02065a80B *) *--mCallStackTop;
                mFramePointer = (s32 *) *--mCallStackTop;
                mCode = (s32 *) *--mCallStackTop;
                if (w.mUnk_00_B.mUnk_01) {
                    a++;
                    mResult = *mStackTop++;
                }
                mStackTop += w.mUnk_00_B.mUnk_02;
                break;
            case 7:
                mStackTop -= w.mUnk_00_B.mUnk_02;
                break;
            case 15:
                mStackTop += w.mUnk_00_B.mUnk_02;
                break;
            case 13: {
                s32 b = mStackTop[w.mUnk_00_B.mUnk_02];
                *--mStackTop = b;
                break;
            }
            case 11: {
                s32 b = mFramePointer[w.mUnk_00_B.mUnk_02];
                *--mStackTop = b;
                break;
            }
            case 12:
                switch (w.mUnk_00_B.mUnk_01) {
                    case 0:
                        mFramePointer[w.mUnk_00_B.mUnk_02] = *mStackTop++;
                        break;
                    case 1:
                        mFramePointer[w.mUnk_00_B.mUnk_02] += *mStackTop++;
                        break;
                    case 2:
                        mFramePointer[w.mUnk_00_B.mUnk_02] -= *mStackTop++;
                        break;
                }
                break;
            case 16:
                *--mStackTop = w.mUnk_00_B.mUnk_02;
                break;
            case 17:
                ExecInstructions_inline2(*mCode++);
                break;
            case 25:
                *--mStackTop = (s32) (mCode + (w.mUnk_00_W >> 8));
                break;
            case 26: {
                s32 b = 0;
                s32 c = w.mUnk_00_B.mUnk_02;
                s32 d;
                if (w.mUnk_00_B.mUnk_01 & 0x10) {
                    b = c * *mStackTop++;
                }
                d = *mStackTop++;
                switch (c) {
                    default:
                        *--mStackTop = *(s32 *) (b + d);
                        break;
                    case 2:
                        *--mStackTop = *(s16 *) (b + d);
                        break;
                    case 1:
                        *--mStackTop = *(s8 *) (b + d);
                        break;
                }
                break;
            }
            case 27: {
                s32 b = 0;
                s32 c = w.mUnk_00_B.mUnk_02;
                s32 d;
                s32 e;
                if (w.mUnk_00_B.mUnk_01 & 0x10) {
                    b = c * *mStackTop++;
                }
                d = *mStackTop++;
                e = *mStackTop++;
                switch (w.mUnk_00_B.mUnk_01 & 0xf) {
                    case 0:
                        switch (c) {
                            case 4:
                                *(s32 *) (b + d) = e;
                                break;
                            case 2:
                                *(s16 *) (b + d) = e;
                                break;
                            case 1:
                                *(s8 *) (b + d) = e;
                                break;
                        }
                        break;
                    case 1:
                        switch (c) {
                            case 4:
                                *(s32 *) (b + d) += e;
                                break;
                            case 2:
                                *(s16 *) (b + d) += e;
                                break;
                            case 1:
                                *(s8 *) (b + d) += e;
                                break;
                        }
                        break;
                    case 2:
                        switch (c) {
                            case 4:
                                *(s32 *) (b + d) -= e;
                                break;
                            case 2:
                                *(s16 *) (b + d) -= e;
                                break;
                            case 1:
                                *(s8 *) (b + d) -= e;
                                break;
                        }
                        break;
                }
                break;
            }
            case 18:
                *--mStackTop = mResult;
                break;
            case 19:
                *--mStackTop = mBlock->mData + (w.mUnk_00_W >> 8);
                break;
            case 20:
                switch (w.mUnk_00_B.mUnk_02) {
                    default:
                    case 0: {
                        s32 b = mStackTop[1] + mStackTop[0];
                        *++mStackTop = b;
                        break;
                    }
                    case 2: {
                        s32 b = mStackTop[1] * mStackTop[0];
                        *++mStackTop = b;
                        break;
                    }
                    case 1: {
                        s32 b = mStackTop[1] - mStackTop[0];
                        *++mStackTop = b;
                        break;
                    }
                    case 3: {
                        s32 b = mStackTop[1] / mStackTop[0];
                        *++mStackTop = b;
                        break;
                    }
                    case 4: {
                        s32 b = mStackTop[1] % mStackTop[0];
                        *++mStackTop = b;
                        break;
                    }
                    case 5: {
                        s32 b = mStackTop[1] & mStackTop[0];
                        *++mStackTop = b;
                        break;
                    }
                    case 6: {
                        s32 b = mStackTop[1] | mStackTop[0];
                        *++mStackTop = b;
                        break;
                    }
                    case 7: {
                        s32 b = mStackTop[1] ^ mStackTop[0];
                        *++mStackTop = b;
                        break;
                    }
                    case 8:
                        *mStackTop = ~*mStackTop;
                        break;
                    case 9:
                        *mStackTop = !*mStackTop;
                        break;
                    case 10:
                        *mStackTop = -*mStackTop;
                        break;
                }
                break;
            case 21:
                func_02065998("fsc:float operator not imprement\n");
                break;
            case 22:
                switch (w.mUnk_00_B.mUnk_02) {
                    default:
                    case 11: {
                        s32 b = mStackTop[1] == mStackTop[0];
                        *++mStackTop = b;
                        break;
                    }
                    case 12: {
                        s32 b = mStackTop[1] != mStackTop[0];
                        *++mStackTop = b;
                        break;
                    }
                    case 13: {
                        s32 b = mStackTop[1] > mStackTop[0];
                        *++mStackTop = b;
                        break;
                    }
                    case 14: {
                        s32 b = mStackTop[1] < mStackTop[0];
                        *++mStackTop = b;
                        break;
                    }
                    case 15: {
                        s32 b = mStackTop[1] >= mStackTop[0];
                        *++mStackTop = b;
                        break;
                    }
                    case 16: {
                        s32 b = mStackTop[1] <= mStackTop[0];
                        *++mStackTop = b;
                        break;
                    }
                }
                break;
            case 23:
                func_02065998("fsc:float operator not imprement\n");
                break;
            case 24:
                switch (w.mUnk_00_B.mUnk_02) {
                    default:
                    case 0: {
                        s32 b = mStackTop[1] << mStackTop[0];
                        *++mStackTop = b;
                        break;
                    }
                    case 1: {
                        s32 b = mStackTop[1] >> mStackTop[0];
                        *++mStackTop = b;
                        break;
                    }
                    case 2: {
                        s32 b = (u32) mStackTop[1] >> mStackTop[0];
                        *++mStackTop = b;
                        break;
                    }
                }
                break;
            case 28:
                func_02065998("fsc:float operator not imprement\n");
                break;
            default:
                func_02065998("fsc:unknown opcode %x\n", w.mUnk_00_W);
                return 1;
        }
        if ((s32) mStackTop <= (s32) mCallStackTop) {
            func_02065998("fsc:stack overflow stacksize=%d\n", mStackSize);
        }
    }
    return 8;
}
