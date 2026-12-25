#include "types.h"
#include "code_0206cb98.h"
#include "code_020680f0.h"

s32 func_0206cbc4(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = 0;
    v2 = NNS_FndGetNextListObject((s32) &sPrioList, v1);
    switch (v2) {
        case 0:
            break;
        default:
            do {
                v3 = *(u16 *) ((u8 *) v2 + 0x34);
                if (v3 == 1) {
                    v4 = *(u16 *) ((u8 *) v2 + 0x38);
                    if (v4 == a0) {
                        v1++;
                    }
                }
                v2 = NNS_FndGetNextListObject((s32) &sPrioList, v2);
            } while (v2 != 0);
            break;
    }
    return v1;
}
