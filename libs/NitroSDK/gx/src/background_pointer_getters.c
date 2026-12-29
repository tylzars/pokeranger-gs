#include "background_pointer_getters.h"
#include "geometry_fifo_block_send.h"
#include "background_screen_and_character_addresses.h"

// Sends the load 4x3 matrix command and the 12 words of mtx to the geometry FIFO.
void G3_LoadMtx43(const void *mtx) {
    reg_G3X_GXFIFO = G3_CMD_LOAD_MTX43;
    GX_SendFifo48B(mtx, &reg_G3X_GXFIFO);
}
