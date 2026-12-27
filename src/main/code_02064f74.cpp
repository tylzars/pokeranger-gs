#include "unk_plain_types.h"
#include "main/code_020646d4.h"
#include "code_02090620.h"
#include "code_02090988.h"
#include "main/code_0202b3ec.h"
#include "stream_write_and_wide_string_conversion.h"
#include "code_0208dc20.h"
#include "main/code_02053fac.h"

struct PrintOutputState gPrintOutputState;
// gPrintSettings.mY bits, where PrintString writes
#define PRINT_OUTPUT_FILE 4
#define PRINT_OUTPUT_CALLBACK 0x10
u8 gPrintFileBuffer[1024];

char *NopPrintWrapper(char *string) {
    return string;
}

char *NopPrintOutput(char *string) {
    return string;
}

void FlushPrintFile(void) {
    void *file;
    s32 size;

    file = gPrintOutputState.mFile;
    if (file == NULL) {
        return;
    }
    size = gPrintOutputState.mBufferPos - gPrintFileBuffer;
    if (size != 0) {
        fwrite(gPrintFileBuffer, size, 1, (FILE *) file);
        fflush(gPrintOutputState.mFile);
    }
    gPrintOutputState.mBufferPos = gPrintFileBuffer;
}

void WritePrintFile(char *string) {
    if (gPrintOutputState.mFile == NULL || *string == 0) {
        return;
    }
    do {
        *gPrintOutputState.mBufferPos++ = *string++;
        if (gPrintOutputState.mBufferPos >= (u8 *) &gRandContext) {
            FlushPrintFile();
        }
    } while (*string != 0);
}

struct Vec2 gPrintSettings = {0, 3};

void PrintString(char *string) {
    s32 flags;

    flags = gPrintSettings.mY;
    if ((flags & PRINT_OUTPUT_FILE) != 0) {
        WritePrintFile(string);
    }
    if ((flags & 2) != 0) {
        NopPrintWrapper(string);
    }
    if ((flags & 8) != 0) {
        NopPrintOutput(string);
    }
    if ((flags & PRINT_OUTPUT_CALLBACK) != 0 && gPrintOutputState.mCallback != NULL) {
        gPrintOutputState.mCallback(string, gPrintOutputState.mCallbackArg, gPrintOutputState.mSecondCallbackArg);
    }
}

void VPrintLine(char *format, void *args) {
    char text[512];

    vsprintf(text, format, (char *) args);
    strcat(text, "\n");
    PrintString(text);
}

void VPrint(char *format, char *args) {
    char text[512];

    vsprintf(text, format, args);
    PrintString(text);
}

void PrintLine(s32 format, s32 firstArg, s32 secondArg, s32 thirdArg) {
    VPrintLine((char *) format, &format + 1);
}

void VPrintWrapper(char *format, struct ScriptPrintArgList *args) {
    VPrint(format, (char *) args);
}
