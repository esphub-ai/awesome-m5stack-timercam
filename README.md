# awesome-m5stack-timercam

EspHub projects and firmware examples for M5Stack TimerCamera series.

## On EspHub

[EspHub](https://esphub.ai) gives coding agents such as Claude Code, Codex, and Cursor MCP tools to build, wirelessly OTA-flash, roll back, and remotely access ESP32 boards. The projects in this repository are published to the EspHub catalog and can be installed over the air.

- **Board pages:** [M5Stack TimerCamera](https://esphub.ai/boards/m5stack/timercam) · [M5Stack TimerCamera-F](https://esphub.ai/boards/m5stack/timercam-f) · [M5Stack TimerCamera-X](https://esphub.ai/boards/m5stack/timercam-x)
- **Project pages:** [TimerCam HTTP MJPEG Stream](https://esphub.ai/projects/timercam-http-mjpeg-stream)
- **Compare:** [ESP32 camera boards](https://esphub.ai/boards/best/esp32-camera) · [Battery-powered ESP32 boards](https://esphub.ai/boards/best/esp32-battery)
- **Browse:** [All M5Stack boards](https://esphub.ai/boards/m5stack) · [All ESP32 boards](https://esphub.ai/boards) · [All projects](https://esphub.ai/projects)

## Supported Boards

- `m5stack/timercam`
- `m5stack/timercam-f`
- `m5stack/timercam-x`

## Projects

| Slug | Name | Boards |
| --- | --- | --- |
| `http-stream` | TimerCam HTTP MJPEG Stream | `m5stack/timercam`, `m5stack/timercam-f`, `m5stack/timercam-x` |

## Return to EspHub Bootloader

For an in-app **Return to EspHub Bootloader** action, include `eh_agent.h` and call `eh_enter_bootloader()` after `eh_agent_start()` succeeds. The device restarts on success. If the call returns an error, report it in the application.
