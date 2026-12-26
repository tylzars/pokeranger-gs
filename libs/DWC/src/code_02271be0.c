#include "code_02271be0.h"
#include "string.h"
#include "code_02076f0c.h"

s32 func_ov004_02271d0c(struct Http *a0, struct HttpBuffer *a1, s32 a2);

s32 func_ov004_02271be0(struct Http *a0, char *a1) {
    s32 v2;
    struct HttpBuffer *v1;
    s32 v3;
    s32 v4;

    v1 = &a0->mSendBuffer;
    v2 = strlen(a1);
    v3 = v1->mEnd - v1->mCursor;
    if (v2 > v3) {
        if (func_ov004_02271d0c(a0, v1, v2 - v3 + 1) == 0) {
            return 1;
        }
        v3 = v1->mEnd - v1->mCursor;
    }
    v4 = func_02076f0c(v1->mCursor, v3, "%s", a1);
    if (v4 != v2) {
        return 1;
    }
    v1->mCursor += v4;
    return 0;
}
