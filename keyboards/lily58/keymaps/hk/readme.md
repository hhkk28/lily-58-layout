# hk — Lily58 QWERTY

[![Lily58 Pro: Typing, Symbols, Numbers, Vim Navigation and Function layers](../../../../images/lily58-hk.png)](../../../../images/lily58-hk.png)

To edit the illustration, drag [lily58-hk.kle.json](lily58-hk.kle.json) onto [Keyboard Layout Editor](https://www.keyboard-layout-editor.com/). White legends show base taps; the front of each key shows its hold action.

From the configured [userspace root](../../../../README.md), **for a standard Lily58 with RP2040 Community Edition controllers**:

```sh
qmk compile -kb lily58/rev1 -km hk -e CONVERT_TO=rp2040_ce
```

Use the [converter matching your controller](https://docs.qmk.fm/feature_converters) on each half. The RP2040 chip alone doesn't identify the pinout. The output is `lily58_rev1_hk_<converter>.uf2`.

## Modes

The left inner key selects **Gaming**. The right inner key selects **Typing**. Either key exits held layers and selects that mode until another selection or a power cycle. Startup mode is Typing.

In Typing, hold `A S D F` for `LGUI LAlt LCtrl LShift`, or `J K L '` for `RShift RCtrl RAlt RGUI`. Windows may interpret Right Alt as AltGr depending on the input layout. In Gaming these eight keys are plain keys. Both modes keep the number row and the same thumb keys:

```text
Tap:   Alt   Esc   Space   Tab   |   Enter   Backspace   Delete   GUI
Hold:              NAV     FUNC  |   SYM     NUM
```

Hold a thumb and use the opposite hand. Release it to return to your mode. In Typing, holding Space activates NAV as usual.

In Gaming, tap Space for one space. Press another key within 500 ms while holding Space to use NAV until you release Space. If no other key is pressed during those 500 ms, the keyboard sends Space down and keeps it held until release. Later keys use the Gaming layout.

```text
NAV (right, Vim H J K L)             FUNC (right)
Redo   Paste  Copy  Cut   Undo       F12   F7   F8   F9   Print Screen
Left   Down   Up    Right Caps       F11   F4   F5   F6   Scroll Lock
Home   PgDn   PgUp  End   Ins        F10   F1   F2   F3   Pause

SYM (left)                           NUM (left)
  {    &    *    (    }                [    7    8    9    ]
  :    $    %    ^    +                ;    4    5    6    =
  ~    !    @    #    |                `    1    2    3    \
Thumbs:     (    )    _              Thumbs:     .    0    -
```

Symbols assume a US host layout. NAV uses Ctrl+Y/V/C/X/Z. NAV and FUNC have dedicated left modifiers; SYM and NUM have dedicated right modifiers, in both modes.

## Capitalization

- **Caps Lock:** Hold Space and tap `'` to toggle the host's Caps Lock. The primary OLED follows the host's Caps Lock indicator, even when another keyboard toggles it.
- **Caps Word:** Press the two Shift keys together and release them. QMK capitalizes one word without toggling Windows Caps Lock. Space or five seconds of inactivity ends Caps Word. The primary OLED shows it separately.
