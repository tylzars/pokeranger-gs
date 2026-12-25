#include "fx_mtx44.h"
#include "fx_cp.h"

// Orthographic projection from the six clip planes; scale is the w scale (0x1000 = 1.0).
void MTX_OrthoW(fx32 t, fx32 b, fx32 l, fx32 r, fx32 n, fx32 f, fx32 scale, MtxFx44 *mtx) {
    fx64 widthInv;
    fx64 heightInv;
    fx64 depthInv;
    FX_InvAsync(r - l);
    mtx->_[1] = 0;
    mtx->_[2] = 0;
    mtx->_[3] = 0;
    mtx->_[4] = 0;
    mtx->_[6] = 0;
    mtx->_[7] = 0;
    mtx->_[8] = 0;
    mtx->_[9] = 0;
    mtx->_[11] = 0;
    mtx->_[15] = scale;
    widthInv = FX_GetDivResultFx64c();
    REG_DIV_NUMER = (u64) 0x1000 << 32;
    REG_DIV_DENOM = (u32) (t - b);
    if (scale != 0x1000) {
        widthInv = (widthInv * scale) / 0x1000;
    }
    mtx->_[0] = FX_Mul32x64c(0x2000, widthInv);
    heightInv = FX_GetDivResultFx64c();
    REG_DIV_NUMER = (u64) 0x1000 << 32;
    REG_DIV_DENOM = (u32) (n - f);
    if (scale != 0x1000) {
        heightInv = (heightInv * scale) / 0x1000;
    }
    mtx->_[5] = FX_Mul32x64c(0x2000, heightInv);
    depthInv = FX_GetDivResultFx64c();
    if (scale != 0x1000) {
        depthInv = (depthInv * scale) / 0x1000;
    }
    mtx->_[10] = FX_Mul32x64c(0x2000, depthInv);
    mtx->_[12] = FX_Mul32x64c(-(r + l), widthInv);
    mtx->_[13] = FX_Mul32x64c(-(t + b), heightInv);
    mtx->_[14] = FX_Mul32x64c(f + n, depthInv);
}
