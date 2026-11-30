// SPDX-License-Identifier: MIT
#include "eh_agent.h"

extern void timercam_http_stream_main(void);

void app_main(void)
{
    ESP_ERROR_CHECK(eh_agent_start());
    ESP_ERROR_CHECK(eh_manage_wifi());
    timercam_http_stream_main();
}
