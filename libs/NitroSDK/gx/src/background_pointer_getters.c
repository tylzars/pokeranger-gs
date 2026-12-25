#include "background_pointer_getters.h"

void GX_SendFifo48B(const void *pSrc, void *pDest);

// Sends the load 4x3 matrix command and the 12 words of mtx to the geometry FIFO.
void G3_LoadMtx43(const void *mtx) {
    reg_G3X_GXFIFO = 0x17;
    GX_SendFifo48B(mtx, &reg_G3X_GXFIFO);
}
