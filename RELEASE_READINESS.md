# Final stability round — 9 December 2026

Candidate baseline: `294ed7fb3116f1f16c7430e5df7e1954349405c6` (v1.9.0-beta.8).
Target after validation: v1.9.0 stable. This branch does not publish a release.

## Fixed in this round

IEEE float WAV files containing NaN or infinity were accepted by sample decoding
and waveform preparation. Both paths now reject non-finite PCM in every channel
with a visible loader error, preserving the existing valid-sample path.
The regression covers NaN, positive infinity and negative infinity in the right
channel alongside valid left-channel audio. It failed against the baseline.

## Evidence and remaining checks

- The baseline Linux build, Windows/macOS build and beta packaging workflows passed.
- All seven native test programs passed locally after the change, including the
  new loader regression. Complete Linux GUI/linkage checks require CI because
  this review environment lacks development packages and cannot install them.
- Issue #25: reporter confirmed beta.8 works on Arch/Ardour on 25 September;
  the issue remains open administratively, with no later failure in that thread.
- Issue #6 contains an older Windows 11 / REAPER 7.80 / VST3 / 150% scaling
  report. The later scalable UI draws and hit-tests in physical dimensions,
  but an exact host retest is still needed. Do not mark the old report verified
  solely from source inspection.
- Windows and macOS DAW validation remains pending in CROSS_PLATFORM_TESTING.md.
- Current macOS packaging is unsigned and unnotarized. Complete the documented
  signing/notarization requirement before presenting the macOS build as ready.

## Final host pass (record OS, CPU, DAW, format and candidate SHA)

- [ ] Linux CLAP/VST3: load WAV/FLAC/MP3, chords, slicing, delay and playback modes.
- [ ] Windows REAPER VST3: default and 150% scaling, resize, close/reopen, controls.
- [ ] macOS Intel/Apple Silicon: install/discover/open supported formats.
- [ ] Save/reopen project with two instances and different samples; verify audio,
      settings and independent waveform markers.
- [ ] Rapid sample swaps and closing during loading: no crash or stuck notes.
- [ ] Confirm invalid/oversized/non-finite files report an error and retain the
      previously playable sample.
- [ ] Finish signing/packaging and attach exact passing host results.

Feature requests such as manual slice editing are not stability blockers.
Keep plugin IDs, parameter IDs and existing project compatibility unchanged.

## Windows Bitwig feedback — 9 December 2026

Jon tested both CLAP and VST3 in the current Bitwig on Sandra's Windows PC
(exact Bitwig/Windows version not recorded). Both plugins load and restore the
sample after saving, closing and reopening the project. Window sizes do not
reliably restore: Dyrekreds loses one of two instances' sizes; DrumCloud also
loses size when only reopening its editor within the same session.

The follow-up candidate fixes size persistence/restore and needs the same
Windows Bitwig test repeated with two differently sized instances, for each
format, both within one session and after a full host restart.
