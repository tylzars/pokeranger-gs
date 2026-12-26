#include "ov004/oam_buffers.h"
#include "ov004/code_022980f4.h"
#include "ov004/code_02298218.h"
#include "ov004/code_022965e4.h"
#include "code_020792f0.h"
#include "types.h"
#include "code_0207699c.h"
#include "os_interrupt.h"

ObjCharRange *func_ov004_02298218(s32 a0, s32 a1, s32 a2, s32 *a3) {
    ObjCharRange *v1;
    ObjCharRange *v2;
    ObjCharRange *v3;
    ObjCharRanges *v4;
    s32 v5;
    u32 v7;
    s32 v6;

    v1 = (ObjCharRange *) PopPointerStack(gObjCharRanges[a0].mFreeRanges);
    v6 = (a1 + 3 & ~3) >> 2;
    v1->mLength = v6;
    v7 = OS_DisableIrqMask(1);
    if (a2 != 0) {
        v4 = gObjCharRanges;
        v2 = &v4[a0].mListStart;
        if (v2 != &v4[a0].mListEnd) {
            do {
                v3 = v2->mNext;
                v5 = v2->mStart + v2->mLength;
                if (v5 + v6 <= v3->mStart) {
                    v1->mStart = v5;
                    AddNodeBefore(v3, v1);
                    break;
                }
                v2 = v3;
            } while (v2 != &v4[a0].mListEnd);
        }
        if (v2 == &gObjCharRanges[a0].mListEnd) {
            func_020793c0();
        }
    } else {
        v4 = gObjCharRanges;
        v2 = &v4[a0].mListEnd;
        if (v2 != &v4[a0].mListStart) {
            do {
                v3 = v2->mPrev;
                v5 = v2->mStart - v6;
                if (v5 >= v3->mStart + v3->mLength) {
                    v1->mStart = v5;
                    AddNodeBefore(v2, v1);
                    break;
                }
                v2 = v3;
            } while (v2 != &v4[a0].mListStart);
        }
        if (v2 == &gObjCharRanges[a0].mListStart) {
            func_020793c0();
        }
    }
    *a3 = v1->mStart;
    OS_EnableIrqMask(v7);
    return v1;
}
