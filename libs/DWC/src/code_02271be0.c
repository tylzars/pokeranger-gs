#include "code_02271be0.h"
#include "string.h"

int func_02076f0c(void *a0, size_t a1, const char *a2, ...);
extern char data_ov004_022b058c[4];
s32 func_ov004_02271d0c(struct Unkov004_02270170 *a0, struct Unkov004_02271be0B *a1, s32 a2);

s32 func_ov004_02271be0(struct Unkov004_02270170 *a0, char *a1) {
    s32 v2;
    struct Unkov004_02271be0B *v1;
    s32 v3;
    s32 v4;

    v1 = &a0->mUnk_19f8;
    v2 = strlen(a1);
    v3 = v1->mUnk_08 - v1->mUnk_04;
    if (v2 > v3) {
        if (func_ov004_02271d0c(a0, v1, v2 - v3 + 1) == 0) {
            return 1;
        }
        v3 = v1->mUnk_08 - v1->mUnk_04;
    }
    v4 = func_02076f0c(v1->mUnk_04, v3, data_ov004_022b058c, a1);
    if (v4 != v2) {
        return 1;
    }
    v1->mUnk_04 += v4;
    return 0;
}
