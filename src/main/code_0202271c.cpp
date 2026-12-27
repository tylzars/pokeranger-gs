#include "ov002/code_020d6408_types.h"

s32 CCsv2BinData::OnLoad() {
    mHeader = (struct Csv2BinHeader *) mUnk_0c;
    return 1;
}

s32 CCsv2BinData::GetRowCount() {
    struct Csv2BinHeader *header;

    header = mHeader;
    return header ? header->mRowCount : 0;
}

s32 CCsv2BinData::GetRows() {
    s32 header;

    header = (s32) mHeader;
    return header != 0 ? header + 0x10 : 0;
}

void *CCsv2BinData::GetRow(s32 index) {
    struct Csv2BinHeader *header;

    header = mHeader;
    if (header && index >= 0 && index < header->mRowCount) {
        return ((u8 *) header + 0x10) + header->mRowSize * index;
    }
    return NULL;
}
