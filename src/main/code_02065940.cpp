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
#include "main/code_02066778.h"
#include "code_0207233c.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"

void ScriptRunner::func_02065940(u8 *a1, s32 a2) {
    mStackTop = 0;
    mCallStackTop = 0;
    mFramePointer = 0;
    mResult = 0;
    mBlock = 0;
    mWaitTimer = 0;
    mStackSize = a2;
    mStack = (s32 *) a1;
    Reset();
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

struct ScriptImport *ScriptRunner::func_020659f4(s32 a1) {
    struct ScriptImport *v1;
    s32 v2;
    u8 v5[16];
    struct ScriptBlock *v3;
    struct UnkS32x2 v4;

    v1 = &mBlock->mImports[a1];
    if (v1->mFunction != 0) {
        return v1;
    }
    v4.mUnk_00 = v1->mFirstNameWord;
    v4.mUnk_04 = v1->mSecondNameWord;
    v2 = (s32) FindFunctionInBlocks((ScriptNameWords *) &v4, (struct ScriptBlock **) &v3);
    if (v2 != 0) {
        v1->mFunction = (struct Unk020659f4A *) v2;
        v1->mBlock = v3;
        return v1;
    }
    UnpackScriptName((s32 *) &v4, (s32) v5);
    func_02065998((const char *) "fsc:symbol not found %s\n", v5);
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
                mBlock = (struct ScriptBlock *) *--mCallStackTop;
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

void ScriptRunner::PushCall(struct ScriptBlock *a1, s32 a2) {
    ExecInstructions_inline((s32) mCode);
    ExecInstructions_inline((s32) mFramePointer);
    ExecInstructions_inline((s32) mBlock);
    mWaitTimer = 0;
    mFramePointer = mStackTop;
    mBlock = a1;
    mCode = (s32 *) a2;
}

void ScriptRunner::PushCallWrapper(struct ScriptBlock *a1, s32 a2) {
    PushCall(a1, a2);
}

s32 ScriptRunner::StartNamedFunction(struct ScriptBlock *a1, const void *a2) {
    const s8 *v2 = (const s8 *) a2;
    ScriptNameWords b0(v2);
    s32 v1;

    v1 = FindFunctionCode(a1, v2);
    if (v1 == 0) {
        return 0;
    }
    PushCallWrapper(a1, v1);
    return 1;
}

s32 ScriptRunner::RunFunction(struct ScriptBlock *a1, s32 a2, s32 a3) {
    s32 *v1;
    s32 v2;

    v1 = mCode;
    v2 = mWaitTimer;
    PushCall(a1, a2);
    while (mCode != v1) {
        if ((ExecInstructions(1) & 3) != 0) {
            return -2;
        }
    }
    mWaitTimer = v2;
    return mResult;
}

s32 ScriptRunner::RunNamedFunction(struct ScriptBlock *a1, const void *a2, s32 a3) {
    const s8 *v2 = (const s8 *) a2;
    ScriptNameWords b0(v2);
    s32 v1;

    v1 = FindFunctionCode(a1, v2);
    if (v1 == 0) {
        return -1;
    }
    return RunFunction(a1, v1, a3);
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
