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

Unk020c20cc *data_020c20cc[64];
s8 gScriptNameChars[40] = {0,    0x30, 0x31, 0x32, 0x33, 0x34, 0x35, 0x36, 0x37, 0x38, 0x39, 0x41, 0x42, 0x43,
                           0x44, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4a, 0x4b, 0x4c, 0x4d, 0x4e, 0x4f, 0x50, 0x51,
                           0x52, 0x53, 0x54, 0x55, 0x56, 0x57, 0x58, 0x59, 0x5a, 0x5f, 0x2d, 0x2f};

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

s32 FindFunctionCode(struct Unk02065228 *a0, const s8 *a1) {
    ScriptNameWords b0(a1);
    struct ScriptFunction *v1;

    v1 = FindFunctionEntry(a0, &b0);
    return v1 ? v1->mCode : 0;
}

void func_0206588c(s32 a0, s32 a1, s32 a2, s32 a3) {
    struct UnkS32x5 *v0;
    s32 v1;
    u32 v2;

    v0 = (struct UnkS32x5 *) a0;
    if (a0 == 0) {
        return;
    }
    v1 = v0->mUnk_00;
    if (v1 == 0x20000000) {
        PrintLine((s32) "fsc:script endian error\n", (s32) v1, (s32) a2, (s32) a3);
        return;
    }
    if (v1 != 0x20) {
        PrintLine((s32) "fsc:script block header error\n", (s32) v1, (s32) a2, (s32) a3);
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


struct ScriptImport *ScriptRunner::func_020659f4(s32 a1) {
    struct ScriptImport *v1;
    s32 v2;
    u8 v5[16];
    struct Unk02065a80B *v3;
    struct UnkS32x2 v4;

    v1 = &mBlock->mImports[a1];
    if (v1->mFunction != 0) {
        return v1;
    }
    v4.mUnk_00 = v1->mFirstNameWord;
    v4.mUnk_04 = v1->mSecondNameWord;
    v2 = (s32) FindFunctionInBlocks((ScriptNameWords *) &v4, (struct Unk02065228 **) &v3);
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
