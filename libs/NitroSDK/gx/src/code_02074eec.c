#include "types.h"
#include "code_02074a94.h"
#include "code_02074b58.h"
#include "code_02074eec.h"

void AddCommandListViewport(void *info, s32 firstX, s32 firstY, s32 secondX, s32 secondY) {
    WriteCommandListParam(info, GEOMETRY_CMD_VIEWPORT, firstX | (firstY << 8) | (secondX << 0x10) | (secondY << 0x18));
    AdvanceCommandList(info, 1);
}
