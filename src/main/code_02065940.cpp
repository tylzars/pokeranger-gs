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
// ScriptInstruction.mOpcode values
#define SCRIPT_OP_NOP 0
#define SCRIPT_OP_SYSCALL 1
#define SCRIPT_OP_CONTROL 2
#define SCRIPT_OP_CALL 3
#define SCRIPT_OP_CALL_LONG 4
#define SCRIPT_OP_CALL_IMPORT 5
#define SCRIPT_OP_RETURN 6
#define SCRIPT_OP_RESERVE_STACK 7
#define SCRIPT_OP_JUMP 8
#define SCRIPT_OP_CASE_JUMP 10
#define SCRIPT_OP_PUSH_LOCAL 11
#define SCRIPT_OP_STORE_LOCAL 12
#define SCRIPT_OP_PUSH_STACK 13
#define SCRIPT_OP_DROP 15
#define SCRIPT_OP_PUSH_SHORT 16
#define SCRIPT_OP_PUSH_WORD 17
#define SCRIPT_OP_PUSH_RESULT 18
#define SCRIPT_OP_PUSH_DATA_ADDRESS 19
#define SCRIPT_OP_MATH 20
#define SCRIPT_OP_FLOAT 21
#define SCRIPT_OP_COMPARE 22
#define SCRIPT_OP_FLOAT_TWIN 23
#define SCRIPT_OP_SHIFT 24
#define SCRIPT_OP_PUSH_CODE_ADDRESS 25
#define SCRIPT_OP_LOAD_MEMORY 26
#define SCRIPT_OP_STORE_MEMORY 27
#define SCRIPT_OP_FLOAT_OTHER_TWIN 28
// mModifier of SCRIPT_OP_CONTROL
#define SCRIPT_CONTROL_WAIT 0
#define SCRIPT_CONTROL_HALT 1
#define SCRIPT_CONTROL_RESET 2
#define SCRIPT_CONTROL_WAIT_POPPED 3
#define SCRIPT_CONTROL_WAIT_IF 4
// mModifier of SCRIPT_OP_JUMP
#define SCRIPT_JUMP_ALWAYS 0
#define SCRIPT_JUMP_IF_TRUE 1
#define SCRIPT_JUMP_IF_FALSE 2
#define SCRIPT_JUMP_IF_TRUE_YIELD 3
#define SCRIPT_JUMP_IF_FALSE_YIELD 4
#define SCRIPT_JUMP_IF_TRUE_KEEP 5
#define SCRIPT_JUMP_IF_FALSE_KEEP 6
#define SCRIPT_JUMP_IF_EQUAL 7
// how a popped value is stored into a local or to memory
#define SCRIPT_STORE_SET 0
#define SCRIPT_STORE_ADD 1
#define SCRIPT_STORE_SUBTRACT 2
// mOperand of SCRIPT_OP_MATH
#define SCRIPT_MATH_ADD 0
#define SCRIPT_MATH_SUBTRACT 1
#define SCRIPT_MATH_MULTIPLY 2
#define SCRIPT_MATH_DIVIDE 3
#define SCRIPT_MATH_MODULO 4
#define SCRIPT_MATH_AND 5
#define SCRIPT_MATH_OR 6
#define SCRIPT_MATH_XOR 7
#define SCRIPT_MATH_NOT 8
#define SCRIPT_MATH_LOGICAL_NOT 9
#define SCRIPT_MATH_NEGATE 10
// mOperand of SCRIPT_OP_COMPARE
#define SCRIPT_COMPARE_EQUAL 11
#define SCRIPT_COMPARE_NOT_EQUAL 12
#define SCRIPT_COMPARE_GREATER 13
#define SCRIPT_COMPARE_LESS 14
#define SCRIPT_COMPARE_GREATER_EQUAL 15
#define SCRIPT_COMPARE_LESS_EQUAL 16
// mOperand of SCRIPT_OP_SHIFT
#define SCRIPT_SHIFT_LEFT 0
#define SCRIPT_SHIFT_RIGHT 1
#define SCRIPT_SHIFT_RIGHT_UNSIGNED 2
// mModifier of SCRIPT_OP_LOAD_MEMORY and SCRIPT_OP_STORE_MEMORY
#define SCRIPT_MEMORY_INDEXED 0x10
#define SCRIPT_MEMORY_STORE_MASK 0xf

struct ScriptImport *ScriptRunner::ResolveImport(s32 importIndex) {
    struct ScriptImport *import;
    struct ScriptFunction *function;
    u8 nameText[16];
    struct ScriptBlock *block;
    struct Vec2 name;

    import = &mBlock->mImports[importIndex];
    if (import->mFunction != NULL) {
        return import;
    }
    name.mX = import->mFirstNameWord;
    name.mY = import->mSecondNameWord;
    function = FindFunctionInBlocks((ScriptNameWords *) &name, &block);
    if (function != NULL) {
        import->mFunction = function;
        import->mBlock = block;
        return import;
    }
    UnpackScriptName((s32 *) &name, nameText);
    ReportError((const char *) "fsc:symbol not found %s\n", nameText);
    return NULL;
}

s32 ScriptRunner::ExecInstructions(s32 count) {
    union ScriptInstruction instruction;

    if (mWaitTimer != 0) {
        mWaitTimer--;
        return 0x10;
    }
    while (count-- != 0) {
        if (mCode == NULL) {
            return 2;
        }
        instruction.mWord = *mCode++;
        switch (instruction.mFields.mOpcode) {
            case SCRIPT_OP_NOP:
                break;
            case SCRIPT_OP_CONTROL:
                switch (instruction.mFields.mModifier) {
                    case SCRIPT_CONTROL_WAIT:
                        mWaitTimer = instruction.mFields.mOperand;
                        return 4;
                    case SCRIPT_CONTROL_HALT:
                        return 1;
                    case SCRIPT_CONTROL_RESET:
                        Reset();
                        break;
                    case SCRIPT_CONTROL_WAIT_POPPED:
                        mWaitTimer = *mStackTop++;
                        return 4;
                    case SCRIPT_CONTROL_WAIT_IF:
                        if (*mStackTop++) {
                            mWaitTimer = *mStackTop++ - 1;
                            return 4;
                        }
                        break;
                }
                break;
            case SCRIPT_OP_JUMP:
                switch (instruction.mFields.mModifier) {
                    case SCRIPT_JUMP_IF_TRUE:
                        if (*mStackTop++) {
                            mCode += instruction.mFields.mOperand;
                        }
                        break;
                    case SCRIPT_JUMP_IF_FALSE:
                        if (!*mStackTop++) {
                            mCode += instruction.mFields.mOperand;
                        }
                        break;
                    case SCRIPT_JUMP_IF_TRUE_YIELD:
                        if (*mStackTop++) {
                            mCode += instruction.mFields.mOperand;
                            return 4;
                        }
                        break;
                    case SCRIPT_JUMP_IF_FALSE_YIELD:
                        if (!*mStackTop++) {
                            mCode += instruction.mFields.mOperand;
                            return 4;
                        }
                        break;
                    case SCRIPT_JUMP_IF_TRUE_KEEP:
                        if (*mStackTop++) {
                            mCode += instruction.mFields.mOperand;
                            *--mStackTop = 1;
                        }
                        break;
                    case SCRIPT_JUMP_IF_FALSE_KEEP:
                        if (!*mStackTop++) {
                            mCode += instruction.mFields.mOperand;
                            *--mStackTop = 0;
                        }
                        break;
                    case SCRIPT_JUMP_IF_EQUAL:
                        if (mStackTop[0] == mStackTop[1]) {
                            mCode += instruction.mFields.mOperand;
                            mStackTop += 2;
                        } else {
                            mStackTop++;
                        }
                        break;
                    default:
                    case SCRIPT_JUMP_ALWAYS:
                        mCode += instruction.mFields.mOperand;
                        break;
                }
                break;
            case SCRIPT_OP_CASE_JUMP:
                if (instruction.mFields.mModifier == *mStackTop) {
                    mCode += instruction.mFields.mOperand;
                    mStackTop++;
                }
                break;
            case SCRIPT_OP_SYSCALL: {
                s32 functionIndex = instruction.mFields.mOperand & 0x3ff;
                s32 pageNumber = (instruction.mFields.mOperand >> 10) & 0x3f;
                s32 argCount = instruction.mFields.mModifier;
                ScriptSyscallFunc *table = gSyscallPages[pageNumber];
                if (table == NULL) {
                    ReportError("fsc:undef syscall page=%d\n", pageNumber, functionIndex);
                } else {
                    ScriptSyscallFunc handler = table[functionIndex];
                    if (handler == NULL) {
                        ReportError("fsc:undef syscall function page=%d id=%x\n", pageNumber, functionIndex);
                    } else {
                        mResult = handler(mStackTop, argCount);
                    }
                }
                if (mCode != NULL) {
                    mStackTop += argCount;
                    count++;
                }
                break;
            }
            case SCRIPT_OP_CALL_LONG: {
                s32 callOffset = *mCode++;
                PushCallStack(mCode);
                PushCallStack(mFramePointer);
                PushCallStack(mBlock);
                mFramePointer = mStackTop;
                mCode += callOffset;
                break;
            }
            case SCRIPT_OP_CALL:
                PushCallStack(mCode);
                PushCallStack(mFramePointer);
                PushCallStack(mBlock);
                mFramePointer = mStackTop;
                mCode += instruction.mFields.mOperand;
                break;
            case SCRIPT_OP_CALL_IMPORT: {
                struct ScriptImport *import = ResolveImport(instruction.mFields.mOperand);
                if (import != NULL) {
                    PushCallStack(mCode);
                    PushCallStack(mFramePointer);
                    PushCallStack(mBlock);
                    mCode = (s32 *) import->mFunction->mCode;
                    mBlock = import->mBlock;
                    mFramePointer = mStackTop;
                }
                break;
            }
            case SCRIPT_OP_RETURN:
                mBlock = (struct ScriptBlock *) *--mCallStackTop;
                mFramePointer = (s32 *) *--mCallStackTop;
                mCode = (s32 *) *--mCallStackTop;
                if (instruction.mFields.mModifier) {
                    count++;
                    mResult = *mStackTop++;
                }
                mStackTop += instruction.mFields.mOperand;
                break;
            case SCRIPT_OP_RESERVE_STACK:
                mStackTop -= instruction.mFields.mOperand;
                break;
            case SCRIPT_OP_DROP:
                mStackTop += instruction.mFields.mOperand;
                break;
            case SCRIPT_OP_PUSH_STACK: {
                s32 value = mStackTop[instruction.mFields.mOperand];
                *--mStackTop = value;
                break;
            }
            case SCRIPT_OP_PUSH_LOCAL: {
                s32 value = mFramePointer[instruction.mFields.mOperand];
                *--mStackTop = value;
                break;
            }
            case SCRIPT_OP_STORE_LOCAL:
                switch (instruction.mFields.mModifier) {
                    case SCRIPT_STORE_SET:
                        mFramePointer[instruction.mFields.mOperand] = *mStackTop++;
                        break;
                    case SCRIPT_STORE_ADD:
                        mFramePointer[instruction.mFields.mOperand] += *mStackTop++;
                        break;
                    case SCRIPT_STORE_SUBTRACT:
                        mFramePointer[instruction.mFields.mOperand] -= *mStackTop++;
                        break;
                }
                break;
            case SCRIPT_OP_PUSH_SHORT:
                *--mStackTop = instruction.mFields.mOperand;
                break;
            case SCRIPT_OP_PUSH_WORD:
                PushStack(*mCode++);
                break;
            case SCRIPT_OP_PUSH_CODE_ADDRESS:
                *--mStackTop = (s32) (mCode + (instruction.mWord >> 8));
                break;
            case SCRIPT_OP_LOAD_MEMORY: {
                s32 offset = 0;
                s32 size = instruction.mFields.mOperand;
                s32 address;
                if (instruction.mFields.mModifier & SCRIPT_MEMORY_INDEXED) {
                    offset = size * *mStackTop++;
                }
                address = *mStackTop++;
                switch (size) {
                    default:
                        *--mStackTop = *(s32 *) (offset + address);
                        break;
                    case 2:
                        *--mStackTop = *(s16 *) (offset + address);
                        break;
                    case 1:
                        *--mStackTop = *(s8 *) (offset + address);
                        break;
                }
                break;
            }
            case SCRIPT_OP_STORE_MEMORY: {
                s32 offset = 0;
                s32 size = instruction.mFields.mOperand;
                s32 address;
                s32 value;
                if (instruction.mFields.mModifier & SCRIPT_MEMORY_INDEXED) {
                    offset = size * *mStackTop++;
                }
                address = *mStackTop++;
                value = *mStackTop++;
                switch (instruction.mFields.mModifier & SCRIPT_MEMORY_STORE_MASK) {
                    case SCRIPT_STORE_SET:
                        switch (size) {
                            case 4:
                                *(s32 *) (offset + address) = value;
                                break;
                            case 2:
                                *(s16 *) (offset + address) = value;
                                break;
                            case 1:
                                *(s8 *) (offset + address) = value;
                                break;
                        }
                        break;
                    case SCRIPT_STORE_ADD:
                        switch (size) {
                            case 4:
                                *(s32 *) (offset + address) += value;
                                break;
                            case 2:
                                *(s16 *) (offset + address) += value;
                                break;
                            case 1:
                                *(s8 *) (offset + address) += value;
                                break;
                        }
                        break;
                    case SCRIPT_STORE_SUBTRACT:
                        switch (size) {
                            case 4:
                                *(s32 *) (offset + address) -= value;
                                break;
                            case 2:
                                *(s16 *) (offset + address) -= value;
                                break;
                            case 1:
                                *(s8 *) (offset + address) -= value;
                                break;
                        }
                        break;
                }
                break;
            }
            case SCRIPT_OP_PUSH_RESULT:
                *--mStackTop = mResult;
                break;
            case SCRIPT_OP_PUSH_DATA_ADDRESS:
                *--mStackTop = mBlock->mData + (instruction.mWord >> 8);
                break;
            case SCRIPT_OP_MATH:
                switch (instruction.mFields.mOperand) {
                    default:
                    case SCRIPT_MATH_ADD: {
                        s32 result = mStackTop[1] + mStackTop[0];
                        *++mStackTop = result;
                        break;
                    }
                    case SCRIPT_MATH_MULTIPLY: {
                        s32 result = mStackTop[1] * mStackTop[0];
                        *++mStackTop = result;
                        break;
                    }
                    case SCRIPT_MATH_SUBTRACT: {
                        s32 result = mStackTop[1] - mStackTop[0];
                        *++mStackTop = result;
                        break;
                    }
                    case SCRIPT_MATH_DIVIDE: {
                        s32 result = mStackTop[1] / mStackTop[0];
                        *++mStackTop = result;
                        break;
                    }
                    case SCRIPT_MATH_MODULO: {
                        s32 result = mStackTop[1] % mStackTop[0];
                        *++mStackTop = result;
                        break;
                    }
                    case SCRIPT_MATH_AND: {
                        s32 result = mStackTop[1] & mStackTop[0];
                        *++mStackTop = result;
                        break;
                    }
                    case SCRIPT_MATH_OR: {
                        s32 result = mStackTop[1] | mStackTop[0];
                        *++mStackTop = result;
                        break;
                    }
                    case SCRIPT_MATH_XOR: {
                        s32 result = mStackTop[1] ^ mStackTop[0];
                        *++mStackTop = result;
                        break;
                    }
                    case SCRIPT_MATH_NOT:
                        *mStackTop = ~*mStackTop;
                        break;
                    case SCRIPT_MATH_LOGICAL_NOT:
                        *mStackTop = !*mStackTop;
                        break;
                    case SCRIPT_MATH_NEGATE:
                        *mStackTop = -*mStackTop;
                        break;
                }
                break;
            case SCRIPT_OP_FLOAT:
                ReportError("fsc:float operator not imprement\n");
                break;
            case SCRIPT_OP_COMPARE:
                switch (instruction.mFields.mOperand) {
                    default:
                    case SCRIPT_COMPARE_EQUAL: {
                        s32 result = mStackTop[1] == mStackTop[0];
                        *++mStackTop = result;
                        break;
                    }
                    case SCRIPT_COMPARE_NOT_EQUAL: {
                        s32 result = mStackTop[1] != mStackTop[0];
                        *++mStackTop = result;
                        break;
                    }
                    case SCRIPT_COMPARE_GREATER: {
                        s32 result = mStackTop[1] > mStackTop[0];
                        *++mStackTop = result;
                        break;
                    }
                    case SCRIPT_COMPARE_LESS: {
                        s32 result = mStackTop[1] < mStackTop[0];
                        *++mStackTop = result;
                        break;
                    }
                    case SCRIPT_COMPARE_GREATER_EQUAL: {
                        s32 result = mStackTop[1] >= mStackTop[0];
                        *++mStackTop = result;
                        break;
                    }
                    case SCRIPT_COMPARE_LESS_EQUAL: {
                        s32 result = mStackTop[1] <= mStackTop[0];
                        *++mStackTop = result;
                        break;
                    }
                }
                break;
            case SCRIPT_OP_FLOAT_TWIN:
                ReportError("fsc:float operator not imprement\n");
                break;
            case SCRIPT_OP_SHIFT:
                switch (instruction.mFields.mOperand) {
                    default:
                    case SCRIPT_SHIFT_LEFT: {
                        s32 result = mStackTop[1] << mStackTop[0];
                        *++mStackTop = result;
                        break;
                    }
                    case SCRIPT_SHIFT_RIGHT: {
                        s32 result = mStackTop[1] >> mStackTop[0];
                        *++mStackTop = result;
                        break;
                    }
                    case SCRIPT_SHIFT_RIGHT_UNSIGNED: {
                        s32 result = (u32) mStackTop[1] >> mStackTop[0];
                        *++mStackTop = result;
                        break;
                    }
                }
                break;
            case SCRIPT_OP_FLOAT_OTHER_TWIN:
                ReportError("fsc:float operator not imprement\n");
                break;
            default:
                ReportError("fsc:unknown opcode %x\n", instruction.mWord);
                return 1;
        }
        if ((s32) mStackTop <= (s32) mCallStackTop) {
            ReportError("fsc:stack overflow stacksize=%d\n", mStackSize);
        }
    }
    return 8;
}

void ScriptRunner::PushCall(struct ScriptBlock *block, s32 code) {
    PushCallStack(mCode);
    PushCallStack(mFramePointer);
    PushCallStack(mBlock);
    mWaitTimer = 0;
    mFramePointer = mStackTop;
    mBlock = block;
    mCode = (s32 *) code;
}

void ScriptRunner::PushCallWrapper(struct ScriptBlock *block, s32 code) {
    PushCall(block, code);
}

BOOL ScriptRunner::StartNamedFunction(struct ScriptBlock *block, const void *name) {
    const s8 *nameText = (const s8 *) name;
    ScriptNameWords packedName(nameText);
    s32 code;

    code = FindFunctionCode(block, nameText);
    if (code == 0) {
        return FALSE;
    }
    PushCallWrapper(block, code);
    return TRUE;
}

s32 ScriptRunner::RunFunction(struct ScriptBlock *block, s32 code, s32 unused) {
    s32 *returnCode;
    s32 savedWaitTimer;

    returnCode = mCode;
    savedWaitTimer = mWaitTimer;
    PushCall(block, code);
    while (mCode != returnCode) {
        if ((ExecInstructions(1) & 3) != 0) {
            return -2;
        }
    }
    mWaitTimer = savedWaitTimer;
    return mResult;
}

s32 ScriptRunner::RunNamedFunction(struct ScriptBlock *block, const void *name, s32 unused) {
    const s8 *nameText = (const s8 *) name;
    ScriptNameWords packedName(nameText);
    s32 code;

    code = FindFunctionCode(block, nameText);
    if (code == 0) {
        return -1;
    }
    return RunFunction(block, code, unused);
}
