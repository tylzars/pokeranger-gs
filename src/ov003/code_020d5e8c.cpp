#include "main/code_02057ec8.h"
#include "ov003/code_020d55cc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200fbcc.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020da4c8.h"
#include "main/code_0205aab0.h"
#include "main/code_02013b3c.h"
#include "ov003/code_020d74a0.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "main/code_02016094.h"
#include "main/code_02006ae4.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "main/code_02010000.h"
#include "gx_inlines.h"

// Adds lowValue + (highValue << 12) to every halfword of a screen map; size is in bytes.
u16 *AddToScreenEntries(u16 *entries, s32 size, s32 lowValue, s32 highValue) {
    s32 offset;
    s32 addend;

    offset = 0;
    if (size <= 0) {
        return entries;
    }
    addend = lowValue + (highValue << 0xc);
    do {
        offset += 2;
        *entries += addend;
        entries++;
    } while (offset < size);
    return entries;
}
