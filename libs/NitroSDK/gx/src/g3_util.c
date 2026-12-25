#include "g3_util.h"

void G3_LoadMtx44(const void *mtx);
void MTX_OrthoW(fx32 t, fx32 b, fx32 l, fx32 r, fx32 n, fx32 f, fx32 scale, MtxFx44 *mtx);

// Builds an orthographic projection matrix from the six edge values, scaled by scaleW. With draw nonzero it sets the
// projection matrix mode and loads the 16 words with the 4x4 load command; with mtx not null it stores them there.
void G3i_OrthoW_(fx32 top, fx32 bottom, fx32 left, fx32 right, fx32 nearPlane, fx32 farPlane, fx32 scaleW, BOOL draw,
                 MtxFx44 *mtx) {
    MtxFx44 tmp;
    if (mtx == 0) {
        mtx = &tmp;
    }
    MTX_OrthoW(top, bottom, left, right, nearPlane, farPlane, scaleW, mtx);
    if (draw) {
        reg_G3X_MTX_MODE = G3X_MTXMODE_PROJECTION;
        G3_LoadMtx44(mtx);
    }
}
