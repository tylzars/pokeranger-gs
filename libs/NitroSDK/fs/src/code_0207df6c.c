#include "code_0207df6c.h"
#include "code_0207de7c.h"
#include "overlay_rom_loader.h"

u32 FS_UnloadOverlayImage(FSOverlayInfo *a0) {
    FS_EndOverlay(a0);
    return 1;
}
