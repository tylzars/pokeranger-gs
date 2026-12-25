#include "code_02093b74.h"
#include "code_020939f8.h"
#include "code_0209554c.h"
#include "exception_record_header_skip.h"
#include "code_02094020.h"

// non-matching: frame, regs, order: 14 words differ (first +0x6c)
void func_02093b74(u32 a0, struct Unk020954ac *a1) {
    s32 v1;
    s32 v2;
    struct Unk02093b74Y *v3;
    void **v4;
    u32 v5;
    u8 *v6;
    u32 v7;
    s32 *v8;
    s32 *v9;
    s32 *v10;
    u8 *v11;
    u32 v12;
    s32 b8;
    s32 b4;
    s32 b0;

    ((struct Unk02093b74Z *) a1)->mUnk_04 = 0;
    ((struct Unk02093b74Z *) a1)->mUnk_08 = 0;
    if (__FindExceptionTable(((struct Unk02093b74Z *) a1), a0) == 0) {
        return;
    }
    v1 = ((struct Unk02093b74Z *) a1)->mUnk_0c;
    v2 = ((struct Unk02093b74Z *) a1)->mUnk_10 - v1;
    v3 = (struct Unk02093b74Y *) FindRecordCoveringAddress((Unk020952a0D *) v1, v2 / 0xc, a0);
    if (!v3) {
        return;
    }
    v4 = (void **) ((v3->mUnk_04 & 1) == 0 ? v3->mUnk_08 : &v3->mUnk_08);
    ((struct Unk02093b74Z *) a1)->mUnk_04 = v4;
    ((struct Unk02093b74Z *) a1)->mUnk_00 = v3->mUnk_00;
    v5 = a0 - v3->mUnk_00;
    v6 = SkipExceptionRecordHeader((u8 *) ((struct Unk02093b74Z *) a1)->mUnk_04);
    v7 = 0;
    v8 = &b4;
    v9 = &b0;
    v10 = &b8;
    do {
        v11 = ReadUnsignedVariableLengthValue(v6, (u32 *) v10);
        if (b8 == 0) {
            return;
        }
        v6 = ReadUnsignedVariableLengthValue(ReadUnsignedVariableLengthValue(v11, (u32 *) v8), (u32 *) v9);
        v12 = v7 + b8;
        if (v5 < v12) {
            return;
        }
        v7 = v12 + b4;
    } while (v5 > v7);
    ((struct Unk02093b74Z *) a1)->mUnk_08 = (void *) ((u8 *) ((struct Unk02093b74Z *) a1)->mUnk_04 + b0);
}
