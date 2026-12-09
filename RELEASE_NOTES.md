# DrumCloud v1.9.0

Stable release of the native granular sample instrument for Linux, Windows and macOS.

- Persist independent window sizes across editor and project reopen.
- Reject NaN and infinite sample data with an error before playback/waveform processing.
- Includes beta.8 stereo output, delay-mode and per-instance waveform fixes.
- Retains sample import, polyphonic MIDI slicing, transient detection, time stretching, Loop/One Shot/Ping Pong and filtered delay.

Validation: full Linux regression and cross-platform candidate builds passed. Jon manually confirmed sample/settings/window recall with two instances in current Windows Bitwig, both CLAP and VST3. Mac release images are Developer ID signed, Apple notarized, stapled and Gatekeeper verified. No practical Mac DAW retest is available.

Plugin IDs and parameter IDs are unchanged. Existing projects remain compatible. Samples are stored by path; keep source files available.
