#include "code_020906a0.h"

int ScanStringSourceOp(void *context, int character, int operation) {
    const char *text;
    ScanStringSource *source = context;
    s32 nextChar;

    switch (operation) {
        case SCAN_OP_READ:
            text = source->mNextChar;
            nextChar = *text;
            if (nextChar == 0) {
                source->mAtEnd = 1;
                return -1;
            }
            source->mNextChar = text + 1;
            return nextChar & 0xff;
        case SCAN_OP_UNREAD:
            if (source->mAtEnd == 0) {
                source->mNextChar = source->mNextChar - 1;
            } else {
                source->mAtEnd = 0;
            }
            return character;
        case SCAN_OP_AT_END:
            return source->mAtEnd;
        default:
            return 0;
    }
}
