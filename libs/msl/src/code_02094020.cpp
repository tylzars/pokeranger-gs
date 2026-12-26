#include "code_02094020.h"
#include "code_020939f8.h"
#include "code_02093b74.h"
#include "code_02095268.h"
#include "code_020952a0.h"
#include "exception_frame_record_parse.h"

static inline u32 RunUnwindActions_inline(const u8 *a) {
    return a[0] | (a[1] << 8) | (a[2] << 0x10) | (a[3] << 0x18);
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
            FindExceptionRecordForAddress(RestoreFrameRegistersFromStack((Unk020954acC *) a, (Unk020954acD *) b, p),
                                          (struct Unk020954ac *) b);
            if (b->mFrameHeader == NULL) {
                CallTerminateHandler();
            }
            ParseExceptionFrameRecord((Unk020954acC *) a, (Unk020954acD *) b);
            p = b->mAction;
            if (p == NULL) {
                continue;
            }
        }
        u8 d = *p;
        switch (d & 0x1f) {
            case 1: {
                s32 b0;

                ReadSignedVariableLengthValue(p + 1, &b0);
                b->mAction += b0;
                break;
            }
            case 2: {
                s32 b0;

                s = ReadSignedVariableLengthValue(p + 1, &b0);
                ((void (*)(void *, s32)) RunUnwindActions_inline(s))(a->mFramePointer + b0, -1);
                b->mAction = s + 4;
                break;
            }
            case 3: {
                s32 b1;
                s32 b0;
                e = b->mAction[0] & 0x40;
                s = ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(p + 1, &b0), &b1);
                f = RunUnwindActions_inline(s);
                p = s + 4;
                if ((e ? (u8) a->mFrame.mRegisters[b0] : *(u8 *) (a->mFramePointer + b0)) != 0) {
                    ((void (*)(void *, s32)) f)(a->mFramePointer + b1, -1);
                }
                b->mAction = p;
                break;
            }
            case 4: {
                s32 b0;
                e = b->mAction[0] & 0x20;
                s = ReadSignedVariableLengthValue(p + 1, &b0);
                f = RunUnwindActions_inline(s);
                p = s + 4;
                ((void (*)(void *, s32)) f)(e ? (void *) a->mFrame.mRegisters[b0] : *(void **) (a->mFramePointer + b0),
                                            -1);
                b->mAction = p;
                break;
            }
            case 5: {
                u32 b2;
                u32 b1;
                s32 b0;
                s = ReadUnsignedVariableLengthValue(
                    ReadUnsignedVariableLengthValue(ReadSignedVariableLengthValue(p + 1, &b0), &b1), &b2);
                f = RunUnwindActions_inline(s);
                p = s + 4;
                q = a->mFramePointer + b0 + b1 * b2;
                for (n = b1; n > 0; n--) {
                    q -= b2;
                    ((void (*)(void *, s32)) f)(q, -1);
                }
                b->mAction = p;
                break;
            }
            case 6: {
                s32 b1;
                s32 b0;
                e = b->mAction[0] & 0x20;
                s = ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(p + 1, &b0), &b1);
                f = RunUnwindActions_inline(s);
                p = s + 4;
                q = e ? (u8 *) a->mFrame.mRegisters[b0] : *(u8 **) (a->mFramePointer + b0);
                ((void (*)(void *, s32)) f)(q + b1, 0);
                b->mAction = p;
                break;
            }
            case 7: {
                s32 b1;
                s32 b0;
                e = b->mAction[0] & 0x20;
                s = ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(p + 1, &b0), &b1);
                f = RunUnwindActions_inline(s);
                p = s + 4;
                q = e ? (u8 *) a->mFrame.mRegisters[b0] : *(u8 **) (a->mFramePointer + b0);
                ((void (*)(void *, s32)) f)(q + b1, -1);
                b->mAction = p;
                break;
            }
            case 8: {
                s32 b2;
                s32 b1;
                s32 b0;
                g = d & 0x20;
                s = ReadSignedVariableLengthValue(
                    ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(p + 1, &b0), &b1), &b2);
                f = RunUnwindActions_inline(s);
                p = s + 4;
                if (((d & 0x40) ? (s16) a->mFrame.mRegisters[b0] : *(s16 *) (a->mFramePointer + b0)) != 0) {
                    q = g ? (u8 *) a->mFrame.mRegisters[b1] : *(u8 **) (a->mFramePointer + b1);
                    ((void (*)(void *, s32)) f)(q + b2, -1);
                }
                b->mAction = p;
                break;
            }
            case 9: {
                u8 *q;
                u32 b3;
                u32 b2;
                s32 b1;
                s32 b0;
                e = b->mAction[0] & 0x20;
                s = ReadUnsignedVariableLengthValue(
                    ReadUnsignedVariableLengthValue(
                        ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(p + 1, &b0), &b1), &b2),
                    &b3);
                f = RunUnwindActions_inline(s);
                p = s + 4;
                if (e) {
                    q = (u8 *) a->mFrame.mRegisters[b0] + b1;
                } else {
                    q = *(u8 **) (a->mFramePointer + b0) + b1;
                }
                q += b2 * b3;
                for (n = b2; n > 0; n--) {
                    q -= b3;
                    ((void (*)(void *, s32)) f)(q, -1);
                }
                b->mAction = p;
                break;
            }
            case 10: {
                s32 b0;
                e = b->mAction[0] & 0x20;
                s = ReadSignedVariableLengthValue(p + 1, &b0);
                f = RunUnwindActions_inline(s);
                p = s + 4;
                ((void (*)(void *)) f)(e ? (void *) a->mFrame.mRegisters[b0] : *(void **) (a->mFramePointer + b0));
                b->mAction = p;
                break;
            }
            case 11: {
                BOOL g;
                s32 b1;
                s32 b0;
                g = d & 0x20;
                s = ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(p + 1, &b0), &b1);
                f = RunUnwindActions_inline(s);
                p = s + 4;
                if (((d & 0x40) ? (u8) a->mFrame.mRegisters[b0] : *(u8 *) (a->mFramePointer + b0)) != 0) {
                    ((void (*)(void *)) f)(g ? (void *) a->mFrame.mRegisters[b1] : *(void **) (a->mFramePointer + b1));
                }
                b->mAction = p;
                break;
            }
            case 12: {
                s32 b1;
                u32 b0;

                if (c == p) {
                    return;
                }
                b->mAction = ReadSignedVariableLengthValue(ReadUnsignedVariableLengthValue(p + 5, &b0), &b1);
                break;
            }
            case 13: {
                s32 b0;

                s = ReadSignedVariableLengthValue(p + 1, &b0);
                CatchRecord *q = (CatchRecord *) (a->mFramePointer + b0);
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
                s32 b2;
                u32 b1;
                u32 b0;

                if (c == p) {
                    return;
                }
                s = ReadSignedVariableLengthValue(
                    ReadUnsignedVariableLengthValue(ReadUnsignedVariableLengthValue(p + 1, &b0), &b1), &b2);
                b->mAction = s + b0 * 4;
                break;
            }
            case 16: {
                volatile u32 b3;
                s32 b2;
                s32 b1;
                s32 b0;
                e = b->mAction[0] & 0x20;
                s = ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(p + 1, &b0), &b1);
                b3 = RunUnwindActions_inline(s);
                s = ReadSignedVariableLengthValue(s + 4, &b2);
                f = RunUnwindActions_inline(s);
                p = s + 4;
                q = e ? (u8 *) a->mFrame.mRegisters[b0] : *(u8 **) (a->mFramePointer + b0);
                ((void (*)(void *, u32)) f)(q + b1, b3 + b2);
                b->mAction = p;
                break;
            }
            case 17: {
                s32 b3;
                s32 b2;
                s32 b1;
                s32 b0;
                e = b->mAction[0] & 0x20;
                s = ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(p + 1, &b0), &b2);
                g = *s++ & 0x20;
                s = ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(s, &b1), &b3);
                f = RunUnwindActions_inline(s);
                p = s + 4;
                q = e ? (u8 *) a->mFrame.mRegisters[b0] : *(u8 **) (a->mFramePointer + b0);
                u8 *r = g ? (u8 *) a->mFrame.mRegisters[b1] : *(u8 **) (a->mFramePointer + b1);
                ((void (*)(void *, void *)) f)(q + b2, r + b3);
                b->mAction = p;
                break;
            }
            case 18: {
                u8 *q;
                u32 b2;
                s32 b1;
                s32 b0;
                e = b->mAction[0] & 0x20;
                s = ReadSignedVariableLengthValue(p + 1, &b0);
                g = *s++ & 0x20;
                s = ReadUnsignedVariableLengthValue(ReadSignedVariableLengthValue(s, &b1), &b2);
                f = RunUnwindActions_inline(s);
                p = s + 4;
                if (e) {
                    q = (u8 *) a->mFrame.mRegisters[b0];
                } else {
                    q = *(u8 **) (a->mFramePointer + b0);
                }
                u32 r = g ? a->mFrame.mRegisters[b1] : *(u32 *) (a->mFramePointer + b1);
                q += r;
                for (n = r / b2; n > 0; n--) {
                    q -= b2;
                    ((void (*)(void *, s32)) f)(q, -1);
                }
                b->mAction = p;
                break;
            }
            case 19: {
                s32 b0;

                b->mAction = ReadSignedVariableLengthValue(p + 1, &b0);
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
