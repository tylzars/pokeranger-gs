#include "code_02094020.h"
#include "code_020939f8.h"
#include "code_02093b74.h"
#include "code_02095268.h"
#include "code_020952a0.h"
#include "exception_frame_record_parse.h"

static inline u32 ReadUnalignedU32(const u8 *bytes) {
    return bytes[0] | (bytes[1] << 8) | (bytes[2] << 0x10) | (bytes[3] << 0x18);
}

void RunUnwindActions(ThrowState *a, UnwindInfo *b, u8 *c) {
#pragma exception_terminate
    u8 *q;
    u32 f;
    u32 n;
    BOOL g;
    BOOL e;
    u8 *p;
    u8 *s;

    while (TRUE) {
        p = b->mAction;
        if (p == NULL) {
            FindExceptionRecordForAddress(RestoreFrameRegistersFromStack(a, b, p), b);
            if (b->mFrameHeader == NULL) {
                CallTerminateHandler();
            }
            ParseExceptionFrameRecord(a, b);
            p = b->mAction;
            if (p == NULL) {
                continue;
            }
        }
        u8 d = *p;
        switch (d & 0x1f) {
            case 1: {
                s32 branchOffset;

                ReadSignedVariableLengthValue(p + 1, &branchOffset);
                b->mAction += branchOffset;
                break;
            }
            case 2: {
                s32 localOffset;

                s = ReadSignedVariableLengthValue(p + 1, &localOffset);
                ((void (*)(void *, s32)) ReadUnalignedU32(s))(a->mFramePointer + localOffset, -1);
                b->mAction = s + 4;
                break;
            }
            case 3: {
                s32 localOffset;
                s32 conditionSlot;
                e = b->mAction[0] & 0x40;
                s = ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(p + 1, &conditionSlot), &localOffset);
                f = ReadUnalignedU32(s);
                p = s + 4;
                if ((e ? (u8) a->mFrame.mRegisters[conditionSlot] : *(a->mFramePointer + conditionSlot)) != 0) {
                    ((void (*)(void *, s32)) f)(a->mFramePointer + localOffset, -1);
                }
                b->mAction = p;
                break;
            }
            case 4: {
                s32 pointerSlot;
                e = b->mAction[0] & 0x20;
                s = ReadSignedVariableLengthValue(p + 1, &pointerSlot);
                f = ReadUnalignedU32(s);
                p = s + 4;
                ((void (*)(void *, s32)) f)(
                    e ? a->mFrame.mRegisters[pointerSlot] : *(void **) (a->mFramePointer + pointerSlot), -1);
                b->mAction = p;
                break;
            }
            case 5: {
                u32 elementSize;
                u32 elementCount;
                s32 localOffset;
                s = ReadUnsignedVariableLengthValue(
                    ReadUnsignedVariableLengthValue(ReadSignedVariableLengthValue(p + 1, &localOffset), &elementCount),
                    &elementSize);
                f = ReadUnalignedU32(s);
                p = s + 4;
                q = a->mFramePointer + localOffset + elementCount * elementSize;
                for (n = elementCount; n > 0; n--) {
                    q -= elementSize;
                    ((void (*)(void *, s32)) f)(q, -1);
                }
                b->mAction = p;
                break;
            }
            case 6: {
                s32 memberOffset;
                s32 objectSlot;
                e = b->mAction[0] & 0x20;
                s = ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(p + 1, &objectSlot), &memberOffset);
                f = ReadUnalignedU32(s);
                p = s + 4;
                q = e ? a->mFrame.mRegisters[objectSlot] : *(u8 **) (a->mFramePointer + objectSlot);
                ((void (*)(void *, s32)) f)(q + memberOffset, 0);
                b->mAction = p;
                break;
            }
            case 7: {
                s32 memberOffset;
                s32 objectSlot;
                e = b->mAction[0] & 0x20;
                s = ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(p + 1, &objectSlot), &memberOffset);
                f = ReadUnalignedU32(s);
                p = s + 4;
                q = e ? a->mFrame.mRegisters[objectSlot] : *(u8 **) (a->mFramePointer + objectSlot);
                ((void (*)(void *, s32)) f)(q + memberOffset, -1);
                b->mAction = p;
                break;
            }
            case 8: {
                s32 memberOffset;
                s32 objectSlot;
                s32 conditionSlot;
                g = d & 0x20;
                s = ReadSignedVariableLengthValue(
                    ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(p + 1, &conditionSlot), &objectSlot),
                    &memberOffset);
                f = ReadUnalignedU32(s);
                p = s + 4;
                if (((d & 0x40) ? (s16) a->mFrame.mRegisters[conditionSlot]
                                : *(s16 *) (a->mFramePointer + conditionSlot)) != 0) {
                    q = g ? a->mFrame.mRegisters[objectSlot] : *(u8 **) (a->mFramePointer + objectSlot);
                    ((void (*)(void *, s32)) f)(q + memberOffset, -1);
                }
                b->mAction = p;
                break;
            }
            case 9: {
                u8 *q;
                u32 elementSize;
                u32 elementCount;
                s32 memberOffset;
                s32 objectSlot;
                e = b->mAction[0] & 0x20;
                s = ReadUnsignedVariableLengthValue(
                    ReadUnsignedVariableLengthValue(
                        ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(p + 1, &objectSlot), &memberOffset),
                        &elementCount),
                    &elementSize);
                f = ReadUnalignedU32(s);
                p = s + 4;
                if (e) {
                    q = (u8 *) a->mFrame.mRegisters[objectSlot] + memberOffset;
                } else {
                    q = *(u8 **) (a->mFramePointer + objectSlot) + memberOffset;
                }
                q += elementCount * elementSize;
                for (n = elementCount; n > 0; n--) {
                    q -= elementSize;
                    ((void (*)(void *, s32)) f)(q, -1);
                }
                b->mAction = p;
                break;
            }
            case 10: {
                s32 pointerSlot;
                e = b->mAction[0] & 0x20;
                s = ReadSignedVariableLengthValue(p + 1, &pointerSlot);
                f = ReadUnalignedU32(s);
                p = s + 4;
                ((void (*)(void *)) f)(e ? a->mFrame.mRegisters[pointerSlot]
                                         : *(void **) (a->mFramePointer + pointerSlot));
                b->mAction = p;
                break;
            }
            case 11: {
                BOOL g;
                s32 pointerSlot;
                s32 conditionSlot;
                g = d & 0x20;
                s = ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(p + 1, &conditionSlot), &pointerSlot);
                f = ReadUnalignedU32(s);
                p = s + 4;
                if (((d & 0x40) ? (u8) a->mFrame.mRegisters[conditionSlot] : *(a->mFramePointer + conditionSlot)) !=
                    0) {
                    ((void (*)(void *)) f)(g ? a->mFrame.mRegisters[pointerSlot]
                                             : *(void **) (a->mFramePointer + pointerSlot));
                }
                b->mAction = p;
                break;
            }
            case 12: {
                s32 recordOffset;
                u32 codeOffset;

                if (c == p) {
                    return;
                }
                b->mAction =
                    ReadSignedVariableLengthValue(ReadUnsignedVariableLengthValue(p + 5, &codeOffset), &recordOffset);
                break;
            }
            case 13: {
                s32 recordOffset;

                s = ReadSignedVariableLengthValue(p + 1, &recordOffset);
                CatchRecord *q = (CatchRecord *) (a->mFramePointer + recordOffset);
                if (q->mDestructor != NULL) {
                    if (a->mObject == q->mObject) {
                        a->mDestructor = q->mDestructor;
                    } else {
                        q->mDestructor(q->mObject, -1);
                    }
                }
                b->mAction = s;
                break;
            }
            case 15: {
                s32 recordOffset;
                u32 codeOffset;
                u32 typeCount;

                if (c == p) {
                    return;
                }
                s = ReadSignedVariableLengthValue(
                    ReadUnsignedVariableLengthValue(ReadUnsignedVariableLengthValue(p + 1, &typeCount), &codeOffset),
                    &recordOffset);
                b->mAction = s + typeCount * 4;
                break;
            }
            case 16: {
                volatile u32 argumentWord;
                s32 argumentDelta;
                s32 memberOffset;
                s32 objectSlot;
                e = b->mAction[0] & 0x20;
                s = ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(p + 1, &objectSlot), &memberOffset);
                argumentWord = ReadUnalignedU32(s);
                s = ReadSignedVariableLengthValue(s + 4, &argumentDelta);
                f = ReadUnalignedU32(s);
                p = s + 4;
                q = e ? a->mFrame.mRegisters[objectSlot] : *(u8 **) (a->mFramePointer + objectSlot);
                ((void (*)(void *, u32)) f)(q + memberOffset, argumentWord + argumentDelta);
                b->mAction = p;
                break;
            }
            case 17: {
                s32 sourceOffset;
                s32 memberOffset;
                s32 sourceSlot;
                s32 objectSlot;
                e = b->mAction[0] & 0x20;
                s = ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(p + 1, &objectSlot), &memberOffset);
                g = *s++ & 0x20;
                s = ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(s, &sourceSlot), &sourceOffset);
                f = ReadUnalignedU32(s);
                p = s + 4;
                q = e ? a->mFrame.mRegisters[objectSlot] : *(u8 **) (a->mFramePointer + objectSlot);
                u8 *r = g ? a->mFrame.mRegisters[sourceSlot] : *(u8 **) (a->mFramePointer + sourceSlot);
                ((void (*)(void *, void *)) f)(q + memberOffset, r + sourceOffset);
                b->mAction = p;
                break;
            }
            case 18: {
                u8 *q;
                u32 elementSize;
                s32 sizeSlot;
                s32 arraySlot;
                e = b->mAction[0] & 0x20;
                s = ReadSignedVariableLengthValue(p + 1, &arraySlot);
                g = *s++ & 0x20;
                s = ReadUnsignedVariableLengthValue(ReadSignedVariableLengthValue(s, &sizeSlot), &elementSize);
                f = ReadUnalignedU32(s);
                p = s + 4;
                if (e) {
                    q = (u8 *) a->mFrame.mRegisters[arraySlot];
                } else {
                    q = *(u8 **) (a->mFramePointer + arraySlot);
                }
                u32 r = g ? a->mFrame.mRegisters[sizeSlot] : *(u32 *) (a->mFramePointer + sizeSlot);
                q += r;
                for (n = r / elementSize; n > 0; n--) {
                    q -= elementSize;
                    ((void (*)(void *, s32)) f)(q, -1);
                }
                b->mAction = p;
                break;
            }
            case 19: {
                s32 skippedValue;

                b->mAction = ReadSignedVariableLengthValue(p + 1, &skippedValue);
                break;
            }
            default:
                CallTerminateHandler();
                break;
        }
        if (d & 0x80) {
            b->mAction = NULL;
        }
    }
}
