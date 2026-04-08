A Qt custom component template built with CMake, supporting static/shared compilation, auto Qt5/Qt6 detection, and embedded resource preservation.

Features

- Auto-detects Qt5/Qt6

- Supports static/shared builds (controlled by BUILD_SHARED_LIBS)

- Automatic DLL export (Windows)

- Embedded resources preserved in static builds

Build example

```sh
cmake -B build example && cmake --build build
```
