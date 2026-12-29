#include "screen_to_character_mapping.h"

void NNS_G2dMapScrToCharText(u16 *scnBase, s32 areaWidth, s32 areaHeight, s32 areaLeft, s32 areaTop, s32 scnWidth,
                             s32 charNo, u32 cplt) {
    s32 endCol;
    s32 endRow;
    s32 column;
    u16 *screenRow;
    u32 cpltBits;
    s32 rowIdx;
    s32 colIdx;

    if (scnWidth <= 0x20) {
        NNS_G2dMapScrToChar256x16Pltt(scnBase + (scnWidth * areaTop + areaLeft), areaWidth, areaHeight, scnWidth,
                                      charNo, cplt);
        return;
    }
    endRow = areaTop + areaHeight;
    endCol = areaLeft + areaWidth;
    cpltBits = (u16) (cplt << 12);
    for (; areaTop < endRow; areaTop++) {
        if (areaTop < 0x20) {
            rowIdx = areaTop;
        } else {
            rowIdx = areaTop + 0x20;
        }
        column = areaLeft;
        screenRow = scnBase + rowIdx * 32;
        for (; column < endCol; column++) {
            if (column < 0x20) {
                colIdx = column;
            } else {
                colIdx = column + 0x3e0;
            }
            screenRow[colIdx] = cpltBits | charNo;
            charNo++;
        }
    }
}

void NNS_G2dMapScrToChar256x16Pltt(u16 *areaBase, s32 areaWidth, s32 areaHeight, s32 scnWidth, s32 charNo, u32 cplt) {
    s32 columnIndex;
    s32 rowIndex;
    u16 *screenRow;
    u32 cpltBits;

    cpltBits = (u16) (cplt << 12);
    for (rowIndex = 0; rowIndex < areaHeight; rowIndex++) {
        screenRow = areaBase;
        for (columnIndex = 0; columnIndex < areaWidth; columnIndex++) {
            *screenRow++ = cpltBits | charNo++;
        }
        areaBase += scnWidth;
    }
}

u32 NNSi_G2dCalcRequiredOBJ(u32 areaWidth, u32 areaHeight) {
    u32 wholeW;
    u32 wholeH;
    u32 widthFour;
    u32 heightFour;
    u32 widthRest;
    u32 heightRest;
    u32 total;

    wholeW = areaWidth >> 3;
    wholeH = areaHeight >> 3;
    widthFour = (areaWidth & 4) >> 2;
    heightFour = (areaHeight & 4) >> 2;
    widthRest = ((areaWidth & 2) >> 1) + (areaWidth & 1);
    heightRest = ((areaHeight & 2) >> 1) + (areaHeight & 1);
    total = 0;
    total += wholeW * wholeH;
    total += wholeH * (widthFour + (widthRest << 1));
    total += wholeW * (heightFour + (heightRest << 1));
    return (widthRest + widthFour) * (heightRest + heightFour) + total;
}
