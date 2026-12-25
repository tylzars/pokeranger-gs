#include "ov004/edit_keyboard_create.h"
#include "ov004/selection_objects.h"
#include "types.h"

void *func_ov004_022975e8(u32 size, s32 alignment);
extern OamRange **gSelectionObjects;

void InitSelectionObjects(void) {
    gSelectionObjects = func_ov004_022975e8(0x10, 4);
}
