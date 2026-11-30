# awesome-m5stack-timercam

EspHub projects and firmware examples for M5Stack TimerCamera series.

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
