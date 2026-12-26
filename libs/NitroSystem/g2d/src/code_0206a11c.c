#include "code_0206a11c.h"
#include "code_02068b4c.h"
#include "sprite_animation_control.h"

s32 func_0206a490(struct Unk0206a6e0B *a0);

void func_0206a11c(struct Unk0206a11cB *a0) {
    u16 v1;

    a0->mUnk_04 = OFFSET_PTR(u8 *, a0->mUnk_04, (u32) a0);
    for (v1 = 0; v1 < a0->mUnk_00; v1++) {
        a0->mUnk_04[v1] = OFFSET_PTR(u8, a0, (u32) a0->mUnk_04[v1]);
    }
}

void func_0206a164(struct Unk0206a6e0B *a0) {
    s32 v1;
    NNSG2dAnimSequenceData *v2;
    s32 v3;
    s32 v4;
    NNSG2dAnimSequenceData *v5;
    NNSG2dAnimFrameData *v6;
    NNSG2dAnimFrameData *v7;
    NNSG2dAnimFrameData *v8;

    v1 = a0->mUnk_18;
    if (v1 == 0) {
        v1 = a0->mUnk_1c->mPlayMode;
    }
    switch (v1) {
        case 3:
        case 4:
            a0->mUnk_08 ^= 1;
            v2 = a0->mUnk_1c;
            if (a0->mUnk_00 <= v2->mPAnmFrameArray + v2->mLoopStartFrameIdx - 1) {
                if (a0->mUnk_20.mType == 1) {
                    a0->mUnk_20.mFunc(a0->mUnk_20.mParam, a0->mUnk_10);
                }
                v3 = a0->mUnk_18;
                if (v3 == 0) {
                    v3 = a0->mUnk_1c->mPlayMode;
                }
                if (v3 != 2 && v3 != 4) {
                    a0->mUnk_0c = 0;
                } else {
                    func_0206a490(a0);
                }
            }
            break;
        default:
            if (a0->mUnk_20.mType == 1) {
                a0->mUnk_20.mFunc(a0->mUnk_20.mParam, a0->mUnk_10);
            }
            v4 = a0->mUnk_18;
            if (v4 == 0) {
                v4 = a0->mUnk_1c->mPlayMode;
            }
            if (v4 != 2 && v4 != 4) {
                a0->mUnk_0c = 0;
            } else {
                func_0206a490(a0);
            }
            break;
    }
    v5 = a0->mUnk_1c;
    v6 = a0->mUnk_00;
    v7 = v5->mPAnmFrameArray;
    v8 = v7 + v5->mNumFrames - 1;
    if (v6 > v8) {
        a0->mUnk_00 = v8;
        return;
    }
    if (v6 < v7) {
        a0->mUnk_00 = v7;
    }
}

void *func_0206a278(struct Unk0206a6e0B *a0) {
    return (void *) a0->mUnk_04->mPContent;
}

s32 func_0206a284(struct Unk0206a6e0B *a0, s32 a1) {
    BOOL v1;
    u16 v2;
    NNSG2dCallBackFunctor *v3;

    v1 = FALSE;
    if (a0->mUnk_0c != 1) {
        return FALSE;
    }
    a0->mUnk_10 += func_0208dc10((s32) (((s64) a0->mUnk_14 * a1 + 0x800) >> 12));
    while (func_0206a284_inline(a0)) {
        v1 = TRUE;
        a0->mUnk_10 -= a0->mUnk_00->mFrames << 12;
        if (((a0->mUnk_14 > 0) ^ a0->mUnk_08) != 0) {
            a0->mUnk_00++;
        } else {
            a0->mUnk_00--;
        }
        if (func_0206a284_inline2(a0)) {
            func_0206a164(a0);
        }
        if (a0->mUnk_00->mFrames != 0) {
            a0->mUnk_04 = a0->mUnk_00;
        }
        v3 = &a0->mUnk_20;
        if (a0->mUnk_20.mType != 0) {
            v2 = ((u32) a0->mUnk_00 - (u32) a0->mUnk_1c->mPAnmFrameArray) >> 3;
            switch (v3->mType) {
                case 2:
                    if (v2 == v3->mFrameIdx) {
                        v3->mFunc(v3->mParam, v2);
                    }
                    break;
                case 3:
                    v3->mFunc(v3->mParam, v2);
                    break;
            }
        }
    }
    return v1;
}

void func_0206a438(struct Unk0206a6e0B *a0) {
    NNS_G2dInitAnimCallBackFunctor(&a0->mUnk_20);
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 1;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0x1000;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0;
}
