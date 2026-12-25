#include "code_0206f624.h"
#include "code_0206e5a0.h"

extern NNSSndStrmPlayer data_020c5ccc[];
void *func_0206e1f4(s32 a0);

BOOL func_0206f624(NNSSndHeap *v1) {
    s32 i;
    s32 j;
    u32 v2;
    Unk0205e63c *v3;
    void *v4;
    NNSSndStrmPlayer *v5 = data_020c5ccc;

    for (i = 0; i < 4; i++, v5++) {
        v3 = func_0206e1f4(i);
        if (v3 == 0) {
            continue;
        }
        v5->mUnk_124 = v3->mUnk_00;
        for (j = 0; j < v3->mUnk_00; j++) {
            v5->mUnk_126[j] = v3->mUnk_01[j];
        }
        if (v1 == 0) {
            continue;
        }
        v2 = v5->mUnk_124 << 11;
        v4 = NNS_SndHeapAlloc(v1, v2, func_0206ffcc, v5, 0);
        if (v4 == 0) {
            return FALSE;
        }
        func_0206fce8(v5);
        v5->mUnk_12c = v4;
        v5->mUnk_130 = v2;
    }
    return TRUE;
}
