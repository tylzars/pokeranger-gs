#include "code_0206aa7c.h"

NNSG2dCellTransferState *NNSi_G2dGetCellTransferState(u32 handle);

void NNS_G2dSetCellTransferStateRequested(u32 handle, u32 srcOffset, u32 szByte) {
    NNSG2dCellTransferState *state;

    state = NNSi_G2dGetCellTransferState(handle);
    state->mTransferRequested = ~0;
    state->mSrcOffset = srcOffset;
    state->mSzByte = szByte;
}

u32 GetGlyphIndex(FontCodeMap *pMap, u32 code) {
    u32 index;
    UnsignedHalfwordPair *first;
    UnsignedHalfwordPair *last;
    UnsignedHalfwordPair *middle;
    FontCodeMapInfo *scan;

    index = 0xffff;
    switch (pMap->mMappingMethod) {
        case FONT_CODE_MAP_OFFSET:
            index = (u16) (pMap->mMapInfo[0] + (code - pMap->mCcodeBegin));
            break;
        case FONT_CODE_MAP_TABLE:
            index = pMap->mMapInfo[code - pMap->mCcodeBegin];
            break;
        case FONT_CODE_MAP_PAIRS:
            scan = &pMap->mPairTable;
            first = scan->mScanEntries;
            last = first + (scan->mNum - 1);
            while (first <= last) {
                middle = first + (last - first) / 2;
                if (middle->mFirst < code) {
                    first = middle + 1;
                } else if (code < middle->mFirst) {
                    last = middle - 1;
                } else {
                    index = middle->mSecond;
                    break;
                }
            }
            break;
    }
    return index;
}
