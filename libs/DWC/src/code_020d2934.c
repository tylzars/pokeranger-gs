#include "code_020d2934.h"

void func_ov027_020d2a3c(void);
s32 func_ov027_020d5118(void);
void func_ov027_020d2884(s32 a0);
void func_ov027_020d2c50(void);
void func_02001124(void *a0);
void func_ov027_020d0ddc(void);

void func_ov027_020d2934(void) {
    if (data_ov027_020eaca4 != 0) {
        func_ov027_020d0ddc();
        if (data_ov027_020eaca4 != 0) {
            func_02001124(data_ov027_020eaca4);
        }
        data_ov027_020eaca4 = 0;
    }
}

void func_ov027_020d2974(s32 a0) {
    if (func_ov027_020d5118() == 0) {
        func_ov027_020d2884(a0);
        data_ov027_020eaca4->mMode = a0;
        func_ov027_020d2a08(func_ov027_020d2c50, 0);
    }
}

void func_ov027_020d29b4(void) {
    if (data_ov027_020eaca4 != 0) {
        func_ov027_020d2a08(func_ov027_020d2a3c, 5);
    }
}

void func_ov027_020d29e0(void) {
    if (data_ov027_020eaca4 != 0 && data_ov027_020eaca4->mUpdateFunc != 0) {
        data_ov027_020eaca4->mUpdateFunc();
    }
}

void func_ov027_020d2a08(void (*a0)(void), s32 a1) {
    data_ov027_020eaca4->mUpdateFunc = a0;
    data_ov027_020eaca4->mWaitTimer = a1;
}
