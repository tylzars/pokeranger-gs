#include "code_02093b74.h"
#include "code_020939f8.h"
#include "code_0209554c.h"
#include "exception_record_header_skip.h"
#include "code_02094020.h"

void func_02093b74(u32 a0, struct Unk020954ac *a1) {
    Unk020952a0D *p;
    u8 *q;
    u32 c;
    u32 d;
    u32 f;
    s32 e0;
    s32 e1;
    s32 e2;
    struct Unk02093b74Z *v1;

    v1 = (struct Unk02093b74Z *) a1;
    v1->mUnk_04 = 0;
    v1->mUnk_08 = 0;
    if (__FindExceptionTable(v1, a0) == 0) {
        return;
    }
    p = FindRecordCoveringAddress((Unk020952a0D *) v1->mUnk_0c,
                                  (Unk020952a0D *) v1->mUnk_10 - (Unk020952a0D *) v1->mUnk_0c, a0);
    if (p == 0) {
        return;
    }
    if ((p->mUnk_04 & 1) != 0) {
        v1->mUnk_04 = (void **) &p->mUnk_08;
    } else {
        v1->mUnk_04 = (void **) p->mUnk_08;
    }
    v1->mUnk_00 = p->mUnk_00;
    c = a0 - p->mUnk_00;
    q = SkipExceptionRecordHeader((u8 *) v1->mUnk_04);
    d = 0;
    for (;;) {
        q = ReadUnsignedVariableLengthValue(q, (u32 *) &e0);
        if (e0 == 0) {
            return;
        }
        q = ReadUnsignedVariableLengthValue(q, (u32 *) &e1);
        q = ReadUnsignedVariableLengthValue(q, (u32 *) &e2);
        f = d + e0;
        if (c < f) {
            return;
        }
        d = f + e1;
        if (c <= d) {
            break;
        }
    }
    v1->mUnk_08 = (void *) ((u8 *) v1->mUnk_04 + e2);
}
