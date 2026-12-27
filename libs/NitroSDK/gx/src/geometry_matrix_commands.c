#include "geometry_matrix_commands.h"
#include "gx_fifo.h"
#include "registers.h"

// Sends the load 4x4 matrix command and the 16 words of mtx to the geometry FIFO.
void G3_LoadMtx44(const void *mtx) {
    reg_G3X_GXFIFO = 0x16;
    GX_SendFifo64B(mtx, (void *) &reg_G3X_GXFIFO);
}
