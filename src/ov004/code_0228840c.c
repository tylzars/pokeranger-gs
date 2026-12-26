#include "ov004/edit_addr.h"
#include "ov004/code_0228840c.h"
#include "types.h"
#include "code_02079d64.h"
#include "code_02090ba8.h"

extern struct EditAddr *gEditAddr;

BOOL IsEditAddrGroupFull(s32 groupLimit) {
    u8 groupText[4];
    u8 *group;
    u8 *text;
    s32 charIndex;
    u8 firstChar;
    text = gEditAddr->mText;
    group = text + gEditAddr->mGroupIndex * 3;
    firstChar = *group;
    if (firstChar != 0 && firstChar != 0x20) {
        return 1;
    }
    MI_CpuCopy8(group, groupText, 3);
    groupText[3] = 0;
    group = groupText;
    for (charIndex = 0; charIndex < 3; charIndex++) {
        if (*group != 0) {
            break;
        }
        *group = 0x20;
        group++;
    }
    if (StrtolBase10(groupText) >= groupLimit) {
        return 1;
    }
    return 0;
}
