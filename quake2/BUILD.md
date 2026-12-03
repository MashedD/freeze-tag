# Building

The Quake II game module can be built natively for Linux x64 or cross-compiled
for Windows with MinGW-w64.

## Native Linux x64

```sh
make
```

This produces `gamex86_64.so`.

## Windows cross-compilation

Install the MinGW-w64 toolchains, then run:

```sh
./build-win32.sh
./build-win64.sh
```

The scripts produce `gamex86.dll` and `gamex86_64.dll`, respectively. The
equivalent direct commands are:

```sh
make CONFIG_FILE=.config-win32
make CONFIG_FILE=.config-win64
```

Use the matching clean command when switching targets:

```sh
make CONFIG_FILE=.config-win32 clean
make CONFIG_FILE=.config-win64 clean
```
