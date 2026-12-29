#include "ov004/ap_list_message_close.h"
#include "ov004/ap_list.h"
#include "ov004/application.h"
#include "ov004/slide_buttons.h"
#include "ov004/message_box.h"
#include "ov004/scroll_bar.h"

void UpdateApListMessageClose(void) {
    int messageOpen;
    messageOpen = IsMessageBoxOpen();
    if (messageOpen == 0) {
        EnableButtonTouch();
        EnableScrollBarInput();
        SetUpdateFunction(UpdateApList);
    }
}
