#pragma once

#include "System/types.h"

// Tags of the items the certificate reader walks through (the type bits of the tag byte).
enum {
    ITEM_TAG_INTEGER = 0x02,
    ITEM_TAG_SKIP_FIRST_BYTE = 0x03,
    ITEM_TAG_PREFIX_LOOKUP = 0x06,
    ITEM_TAG_SEQUENCE = 0x10,
    ITEM_TAG_SET = 0x11,
    ITEM_TAG_DATE_TWO_DIGIT_YEAR = 0x17,
    ITEM_TAG_DATE_FOUR_DIGIT_YEAR = 0x18,
};

#ifdef __cplusplus
extern "C" {
#endif

s32 ReadLengthAndAdvance(u8 **position);
void AppendCommaSeparatedText(s8 *dest, const s8 *source, s32 count);
u32 ParseDateText(const u8 *digits, u32 tagKind);

#ifdef __cplusplus
}
#endif
