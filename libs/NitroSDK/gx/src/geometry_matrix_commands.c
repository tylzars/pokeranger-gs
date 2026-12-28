#include "geometry_matrix_commands.h"
#include "gx_fifo.h"
#include "registers.h"
#include "code_020744a4.h"

// Sends the load 4x4 matrix command and the 16 words of mtx to the geometry FIFO.
void G3_LoadMtx44(const void *mtx) {
    reg_G3X_GXFIFO = G3_CMD_LOAD_MTX44;
    GX_SendFifo64B(mtx, (void *) &reg_G3X_GXFIFO);
}
