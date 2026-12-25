#include "code_0208ddf8.h"
#include "code_0208dc20.h"
#include "code_0208e190.h"
#include "code_0208e2f0.h"

int func_0209106c(FILE *a0, int a1);

u32 func_0208ddf8(const char *a0, u32 a1, u32 a2, FILE *a3) {
    u8 *v1;
    u32 v2;
    u32 v3;
    s32 v7;
    u32 v8;
    u8 *v9;
    u8 *v10;
    u32 v11;
    u8 *v12;
    s32 v13;
    s32 v14;
    s32 v15;
    u8 *v16;
    u32 v17;
    u32 b4;

    v1 = (u8 *) a0;
    v2 = a1;
    if (func_0209106c(a3, 0) == 0) {
        func_0209106c(a3, -1);
    }
    v3 = v2 * a2;
    if (v3 == 0 || a3->mFailed != 0 || a3->mKind == 0) {
        return 0;
    }
    v7 = !a3->mNoNewlineConversion || a3->mBufferMode == 2 || a3->mBufferMode == 1;
    if (a3->mWriteState == 0 && (a3->mWriteMode & 2) != 0) {
        a3->mWriteState = 1;
        FileResetBuffer(a3);
    }
    if (a3->mWriteState != 1) {
        a3->mFailed = 1;
        a3->mBufferRemaining = 0;
        return 0;
    }
    v8 = 0;
    if (v3 != 0) {
        v9 = a3->mBuffer;
        v10 = a3->mBufferNext;
        if (v10 != v9 || v7 != 0) {
            a3->mBufferRemaining = a3->mBufferSize - (v10 - v9);
            do {
                v11 = a3->mBufferRemaining;
                v12 = 0;
                b4 = v11;
                if (v11 > v3) {
                    b4 = v3;
                }
                if (a3->mBufferMode == 1 && (v13 = b4) != 0 && (v12 = MemChrBackward(v1, 0xa, v13))) {
                    b4 = v12 + 1 - v1;
                }
                v14 = b4;
                if (v14 != 0) {
                    memcpy(a3->mBufferNext, v1, v14);
                    v15 = b4;
                    v1 += v15;
                    a3->mBufferNext = a3->mBufferNext + v15;
                    v3 -= v15;
                    a3->mBufferRemaining = a3->mBufferRemaining - b4;
                }
                if ((a3->mBufferRemaining == 0 || v12 || a3->mBufferMode == 0) && FileFlushBuffer(a3, 0) != 0) {
                    a3->mFailed = 1;
                    v3 = 0;
                    a3->mBufferRemaining = v3;
                    break;
                }
                v8 += b4;
            } while (v3 != 0 && v7 != 0);
        }
    }
    if (v3 != 0 && v7 == 0) {
        v16 = a3->mBuffer;
        v17 = a3->mBufferSize;
        a3->mBuffer = v1;
        a3->mBufferSize = v3;
        a3->mBufferNext = v1 + v3;
        if (FileFlushBuffer(a3, &b4) == 0) {
            v8 += b4;
        } else {
            a3->mFailed = 1;
            a3->mBufferRemaining = 0;
        }
        a3->mBuffer = v16;
        a3->mBufferSize = v17;
        FileResetBuffer(a3);
        a3->mBufferRemaining = 0;
    }
    if (a3->mBufferMode != 2) {
        a3->mBufferRemaining = 0;
    }
    return v8 / v2;
}
