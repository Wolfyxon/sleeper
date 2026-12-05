# sleeper
```
  /\/\___ Z z z ?
 |o.-    \
 \.._____/___-
```

Advanced timeout manager for X11, to dim your screen, lock your session and put your system to sleep.

## Features
- Infinite custom sleep targets instead of just dim and lock
- Executing custom commands
- Detecting video players
- Detecting lockscreens
- Detecting fullscreen windows (off by default)
- Detecting anything via custom commands (exit code 0 blocks sleep, other codes allow it)
- Ability to switch all features on and off
- Verbose mode for easy debugging
- Default out of the box configuration
- Detailed and easy to understand `--help`

## Example configuration
```
sleeper \
--stage 30 --command "brightnessctl s --save 10%" \
--stage 60 --command "brightnessctl s 1%" \
--stage 120 --command "your-lockscreen-command" \
--wakeup --command "brightnessctl --restore"
```
