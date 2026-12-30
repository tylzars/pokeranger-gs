#include "Utility/ap.h"
#include "Utility/application.h"
#include "Utility/slide_buttons.h"
#include "Utility/message_box.h"
#include "Utility/scroll_bar.h"

void UpdateApListMessageClose(void) {
    int messageOpen;
    messageOpen = IsMessageBoxOpen();
    if (messageOpen == 0) {
        EnableButtonTouch();
        EnableScrollBarInput();
        SetUpdateFunction(UpdateApList);
    }
}
