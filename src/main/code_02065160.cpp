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

struct ScriptTables gScriptTables;
ScriptSyscallFunc *gSyscallPages[64];
s8 gScriptNameChars[40] = {0,    0x30, 0x31, 0x32, 0x33, 0x34, 0x35, 0x36, 0x37, 0x38, 0x39, 0x41, 0x42, 0x43,
                           0x44, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4a, 0x4b, 0x4c, 0x4d, 0x4e, 0x4f, 0x50, 0x51,
                           0x52, 0x53, 0x54, 0x55, 0x56, 0x57, 0x58, 0x59, 0x5a, 0x5f, 0x2d, 0x2f};

BOOL UnpackScriptNameWord(struct ScriptNameText *text, u32 value) {
    BOOL isFull;
    s32 i;
    s32 character;
    u32 previous;

    isFull = TRUE;
    for (i = 5; i >= 0; i--) {
        character = gScriptNameChars[value % 0x28];
        text->mChars[i] = character;
        previous = value;
        if (character == 0) {
            isFull = FALSE;
        }
        value = previous / 0x28;
    }
    text->mTerminator = 0;
    return isFull;
}

void UnpackScriptName(s32 *words, u8 *text) {
    s32 i;

    for (i = 0; i < 2 && UnpackScriptNameWord((struct ScriptNameText *) text, words[i]); i++, text += 6) {
    }
}

void InitScriptTables(void) {
    gScriptTables.mBlocks = NULL;
    SetSyscallPage(0, gSyscallPage0);
}

static inline BOOL IsSameScriptName(const struct ScriptNameWords *first, const struct ScriptNameWords *second) {
    return first->mFirstWord == second->mFirstWord && first->mSecondWord == second->mSecondWord;
}

struct ScriptFunction *FindFunctionEntry(struct ScriptBlock *block, struct ScriptNameWords *name) {
    struct ScriptFunction *function;

    for (function = block->mFunctions; function < ((struct ScriptFunction **) block)[2]; function++) {
        if (IsSameScriptName(name, (struct ScriptNameWords *) function)) {
            return function;
        }
    }
    return NULL;
}

struct ScriptFunction *FindFunctionInBlocks(ScriptNameWords *name, struct ScriptBlock **blockOut) {
    struct ScriptBlock *block;
    struct ScriptFunction *function;

    for (block = gScriptTables.mBlocks; block != NULL; block = block->mNext) {
        function = FindFunctionEntry(block, name);
        if (function != NULL) {
            if (blockOut != NULL) {
                *blockOut = block;
            }
            return function;
        }
    }
    return NULL;
}

s32 FindFunctionCode(struct ScriptBlock *block, const s8 *name) {
    ScriptNameWords packedName(name);
    struct ScriptFunction *function;

    function = FindFunctionEntry(block, &packedName);
    return function ? function->mCode : 0;
}

void RelocateScriptBlock(s32 data, s32 unused, s32 extra, s32 secondExtra) {
    struct ScriptBlock *scriptBlock;
    s32 headerSize;
    struct ScriptFunction *function;

    scriptBlock = (struct ScriptBlock *) data;
    if (data == 0) {
        return;
    }
    headerSize = (s32) scriptBlock->mHeaderEnd;
    if (headerSize == 0x20000000) {
        PrintLine((s32) "fsc:script endian error\n", headerSize, extra, secondExtra);
        return;
    }
    if (headerSize != 0x20) {
        PrintLine((s32) "fsc:script block header error\n", headerSize, extra, secondExtra);
        return;
    }
    scriptBlock->mHeaderEnd = (struct ScriptBlock *) (headerSize + data);
    scriptBlock->mFunctions = (struct ScriptFunction *) ((s32) scriptBlock->mFunctions + data);
    scriptBlock->mImports = (struct ScriptImport *) ((s32) scriptBlock->mImports + data);
    scriptBlock->mData += data;
    scriptBlock->mNext = NULL;
    function = scriptBlock->mFunctions;
    if (function >= (struct ScriptFunction *) scriptBlock->mImports) {
        return;
    }
    do {
        function->mCode = data + (function->mCode << 2);
        function++;
    } while (function < (struct ScriptFunction *) scriptBlock->mImports);
}

s32 SetSyscallPage(s32 page, void *table) {
    gSyscallPages[page] = (ScriptSyscallFunc *) table;
    return page;
}

void ScriptRunner::Init(u8 *stack, s32 stackSize) {
    mStackTop = NULL;
    mCallStackTop = NULL;
    mFramePointer = NULL;
    mResult = 0;
    mBlock = NULL;
    mWaitTimer = 0;
    mStackSize = stackSize;
    mStack = (s32 *) stack;
    Reset();
}

void ScriptRunner::Reset() {
    mCode = NULL;
    mStackTop = mStack + mStackSize;
    mCallStackTop = mStack;
    mWaitTimer = 0;
}

struct Unk01ff8050B *ReportError(const char *format, ...) {
    struct Unk01ff8050B *page;
    struct ReportedPrintArgs printArgs;

    page = (struct Unk01ff8050B *) gSyscallPages[0];
    printArgs.mFormat = format;
    printArgs.mArgs = (&format + 1);
    if (!page) {
        return page;
    }
    return (struct Unk01ff8050B *) page->mUnk_08(&printArgs, 1);
}
