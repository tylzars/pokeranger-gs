#include "code_02088830.h"
#include "code_0207d6e4.h"
#include "fs_file_seek.h"

u32 MB_GetSegmentLength(FSFile *file) {
    Unk02088830 buf;
    Unk02088830 *hdr;
    u32 r;
    s32 off;

    hdr = 0;
    r = 0;
    if (file != 0) {
        off = file->mPosition - file->mProp.w.mUnk_04;
        if ((u32) func_0207d6e4(file, &buf, 96) >= 96) {
            hdr = &buf;
        }
        FS_SeekFile(file, off, 0);
    } else {
        hdr = (Unk02088830 *) 0x027ffe00;
    }
    if (hdr != 0) {
        r = hdr->mUnk_2c + 616 + hdr->mUnk_3c;
        if (r < 65536) {
            r = 65536;
        }
    }
    return r;
}
