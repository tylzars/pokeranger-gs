#include "multiboot_segment_length.h"
#include "arena_main_init.h"
#include "code_0207d6e4.h"
#include "fs_file_seek.h"

u32 MB_GetSegmentLength(FSFile *file) {
    RomHeaderStart buf;
    RomHeaderStart *hdr;
    u32 length;
    s32 off;

    hdr = 0;
    length = 0;
    if (file != 0) {
        off = file->mPosition - file->mProp.file.mStart;
        if ((u32) FS_ReadFile(file, &buf, 96) >= 96) {
            hdr = &buf;
        }
        FS_SeekFile(file, off, FS_SEEK_FROM_START);
    } else {
        hdr = (RomHeaderStart *) 0x027ffe00;
    }
    if (hdr != 0) {
        length = hdr->mMainSize + 616 + hdr->mSubSize;
        if (length < 65536) {
            length = 65536;
        }
    }
    return length;
}
