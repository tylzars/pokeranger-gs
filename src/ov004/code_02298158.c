#include "ov004/oam_buffers.h"
#include "ov004/code_02297ecc.h"
#include "ov004/code_0227e120.h"
#include "ov004/messages.h"
#include "ov004/code_0228727c.h"
#include "ov004/code_022980f4.h"
#include "types.h"

void *func_ov004_022975e8(u32 size, s32 alignment);
ObjCharRanges *gObjCharRanges;
PointerStack *CreateFilledPointerStack(s32 count, void *buffer, s32 stride);
extern struct OamBuffers *gOamBuffers;
void PushPointerStack(PointerStack *stack, void *pointer);

void InitObjCharRanges(void) {
    s32 screen;

    gObjCharRanges = func_ov004_022975e8(0x340, 4);
    for (screen = 0; screen < 2; screen++) {
        gObjCharRanges[screen].mFreeRanges = CreateFilledPointerStack(0x20, &gObjCharRanges[screen], 0xc);
        gObjCharRanges[screen].mList = CreateNodeList();
        gObjCharRanges[screen].mListStart.mStart = OBJ_CHAR_RANGE_FIRST_UNIT;
        gObjCharRanges[screen].mListEnd.mStart = OBJ_CHAR_RANGE_END_UNIT;
        func_ov004_02297fb4(gObjCharRanges[screen].mList, &gObjCharRanges[screen].mListStart);
        func_ov004_02297fa4(gObjCharRanges[screen].mList, &gObjCharRanges[screen].mListEnd);
    }
}
