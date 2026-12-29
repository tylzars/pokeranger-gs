#include "overlay_rom_loader.h"
#include "cache_flush_and_invalidate.h"
#include "rom_archive_init_and_callbacks.h"
#include "cpu_byte_fill_copy.h"

// Invalidates the caches over the overlay and zeroes its uninitialized part.
void FS_ClearOverlayImage(FSOverlayInfo *info) {
    u8 *image;
    s32 imageSize;
    s32 totalSize;

    imageSize = info->mRamSize;
    totalSize = imageSize + info->mBssSize;
    image = info->mRamAddress;
    IC_InvalidateRange(image, totalSize);
    DC_InvalidateRange(image, totalSize);
    MI_CpuFill8(image + imageSize, 0, totalSize - imageSize);
}

// Gives the archive and file number of an overlay.
void FS_GetOverlayFileID(FSFileID *fileID, FSOverlayInfo *info) {
    FSFileID id;

    id.mArc = &fsi_arc_rom;
    id.mFileId = info->mFileId;
    *fileID = id;
}
