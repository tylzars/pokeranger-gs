#include "code_020d190c.h"

void func_02001124(void *a0);
extern struct Unkov027_020d1a14 data_ov027_020eac94;

void func_ov027_020d190c(void) {
    if (data_ov027_020eac94.mUnk_08->mUnk_d84 != 0) {
        func_02001124(data_ov027_020eac94.mUnk_08->mUnk_d84);
        data_ov027_020eac94.mUnk_08->mUnk_d84 = 0;
    }
    if (data_ov027_020eac94.mUnk_08 != 0) {
        func_02001124(data_ov027_020eac94.mUnk_08);
    }
    data_ov027_020eac94.mUnk_08 = 0;
}
