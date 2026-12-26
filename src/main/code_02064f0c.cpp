#include "unk_plain_types.h"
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
#include "main/data_020a96b0.h"

struct PrintOutputState gPrintOutputState;
u8 gPrintFileBuffer[1024];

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

struct UnkS32x2 gPrintSettings = {0, 3};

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
    strcat((char *) b0, "\n");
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
