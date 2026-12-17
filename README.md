# Lily58 Pro · hk

Personal [QMK External Userspace](https://docs.qmk.fm/newbs_external_userspace) for a Lily58 Pro with RP2040 Community Edition controllers. QMK Firmware lives in a separate checkout.

[![Lily58 Pro layout with five color-coded layers](images/lily58-hk.png)](images/lily58-hk.png)

[Layout and shortcuts](keyboards/lily58/keymaps/hk/readme.md) · [Keymap source](keyboards/lily58/keymaps/hk/keymap.c) · [Editable KLE layout](keyboards/lily58/keymaps/hk/lily58-hk.kle.json)

## Build

From this repository, with QMK configured:

```sh
qmk userspace-compile
```

The target in [qmk.json](qmk.json) is equivalent to:

```sh
qmk compile -kb lily58/rev1 -km hk -e CONVERT_TO=rp2040_ce
```

The output is `lily58_rev1_hk_rp2040_ce.uf2` in this directory. Firmware binaries are ignored by Git. For a different controller, check its [QMK converter](https://docs.qmk.fm/feature_converters) before changing `CONVERT_TO`.

## Set up on another computer

1. Install the [QMK build tools](https://docs.qmk.fm/newbs_getting_started) and clone this repository. The tested versions are QMK CLI 1.2.0 and Arm GNU 14.2.Rel1.
2. For a fresh QMK checkout at `~/qmk`, run the following **from the root of this userspace**. Skip the clone if that path already contains QMK Firmware 0.35.2.

   ```sh
   git clone --branch 0.35.2 --depth 1 https://github.com/qmk/qmk_firmware.git "$HOME/qmk"
   git -C "$HOME/qmk" submodule update --init --depth 1 lib/chibios lib/chibios-contrib lib/lufa lib/pico-sdk lib/printf
   qmk config user.qmk_home="$HOME/qmk"
   qmk config user.overlay_dir="$PWD"
   qmk userspace-doctor
   qmk userspace-compile
   ```

Edit `keyboards/lily58/keymaps/hk/` here, not in the QMK checkout. An in-tree keymap with the same name takes precedence.

## Flash both halves

Disconnect USB before unplugging or reconnecting TRRS. With the halves separated, hold BOOTSEL while connecting one half by USB. Copy the UF2 onto `RPI-RP2` and wait for it to reboot. Repeat with the other half using the same file if the controllers match. Unplug USB, reconnect TRRS, then connect USB to the left half. In WSL, run `explorer.exe .` here to copy the file using Windows Explorer.

## GitHub Actions

Once pushed to GitHub, [Build Lily58 firmware](.github/workflows/build.yml) builds on each push or manual run. Download the **lily58-hk** artifact from the run's **Actions** page and extract the UF2. The workflow pins QMK Firmware to 0.35.2 and verifies the Arm toolchain archive.
