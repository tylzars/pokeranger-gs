#include "geometry_rotation_and_camera_matrices.h"

void MultRotationX(s32 sine, s32 cosine) {
    reg_G3_MTX_MULT_3x3 = 0x1000;
    reg_G3_MTX_MULT_3x3 = 0;
    reg_G3_MTX_MULT_3x3 = 0;
    reg_G3_MTX_MULT_3x3 = 0;
    reg_G3_MTX_MULT_3x3 = cosine;
    reg_G3_MTX_MULT_3x3 = sine;
    reg_G3_MTX_MULT_3x3 = 0;
    reg_G3_MTX_MULT_3x3 = -sine;
    reg_G3_MTX_MULT_3x3 = cosine;
}

void MultRotationY(s32 sine, s32 cosine) {
    reg_G3_MTX_MULT_3x3 = cosine;
    reg_G3_MTX_MULT_3x3 = 0;
    reg_G3_MTX_MULT_3x3 = -sine;
    reg_G3_MTX_MULT_3x3 = 0;
    reg_G3_MTX_MULT_3x3 = 0x1000;
    reg_G3_MTX_MULT_3x3 = 0;
    reg_G3_MTX_MULT_3x3 = sine;
    reg_G3_MTX_MULT_3x3 = 0;
    reg_G3_MTX_MULT_3x3 = cosine;
}

void G3_RotZ(fx32 sine, fx32 cosine) {
    reg_G3_MTX_MULT_3x3 = cosine;
    reg_G3_MTX_MULT_3x3 = sine;
    reg_G3_MTX_MULT_3x3 = 0;
    reg_G3_MTX_MULT_3x3 = -sine;
    reg_G3_MTX_MULT_3x3 = cosine;
    reg_G3_MTX_MULT_3x3 = 0;
    reg_G3_MTX_MULT_3x3 = 0;
    reg_G3_MTX_MULT_3x3 = 0;
    reg_G3_MTX_MULT_3x3 = 0x1000;
}
