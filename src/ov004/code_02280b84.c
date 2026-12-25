#include "ov004/edit_addr_keyboard.h"
#include "ov004/code_02280b84.h"

extern struct EditAddrKeyboard *gEditAddrKeyboard;
void SetEditAddrKeyboardKeyHighlight(int keyIndex, int highlight);

void ChangeEditAddrKeyboardHighlight(int keyIndex) {
    if (keyIndex != gEditAddrKeyboard->mHighlightedKeyIndex) {
        SetEditAddrKeyboardKeyHighlight(keyIndex, 1);
        SetEditAddrKeyboardKeyHighlight(gEditAddrKeyboard->mHighlightedKeyIndex, 0);
        gEditAddrKeyboard->mHighlightedKeyIndex = keyIndex;
    }
}
