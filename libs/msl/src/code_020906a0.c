#include "code_020906a0.h"

int ScanStringSourceOp(void *a0, int a1, int a2) {
    const char *v1;
    ScanStringSource *v3 = a0;
    s32 v2;

    switch (a2) {
        case SCAN_OP_READ:
            v1 = v3->mNextChar;
            v2 = *v1;
            if (v2 == 0) {
                v3->mAtEnd = 1;
                return -1;
            }
            v3->mNextChar = v1 + 1;
            return v2 & 0xff;
        case SCAN_OP_UNREAD:
            if (v3->mAtEnd == 0) {
                v3->mNextChar = v3->mNextChar - 1;
            } else {
                v3->mAtEnd = 0;
            }
            return a1;
        case SCAN_OP_AT_END:
            return v3->mAtEnd;
        default:
            return 0;
    }
}
