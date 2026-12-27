#pragma once

#include "types.h"
#include "main/code_02013730.h"

struct Camera {
    Camera();
    void SetAngle(u16 a1);
    ~Camera() {}

    /* 00 */ struct Unk020031ac mPos;
    /* 08 */ s32 mSin;
    /* 0c */ s32 mCos;
    /* 10 */ u16 mAngle;
    /* 12 */ u8 pad_12[0x2];
};
