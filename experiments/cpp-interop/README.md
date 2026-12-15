# C++/Python Interoperability Experiment

Test whether embedding Python in C++ reduces end-to-end voiceover generation time without changing the output.

## Implementation

C++17 and pybind11 embed Python and call the existing `VoiceoverGenerator`. Inference and audio processing remain in Python libraries; no native computation was substituted.

## Windows benchmark

Python 3.12.10, MSVC x64, CMake 3.26.4, pybind11 3.1.0, Kokoro-82M, PyTorch, NumPy and SoundFile.

Five trials per implementation, alternating execution order. Same script, voice, speed and dependencies. PowerShell Stopwatch measured entire process time, including initialization and output.

| Trial | Python (s) | C++ (s) |
|---|---:|---:|
| 1 | 14.2355423 | 13.9482045 |
| 2 | 14.1362997 | 13.8865500 |
| 3 | 13.7227171 | 13.9719664 |
| 4 | 13.8579385 | 13.9929121 |
| 5 | 13.5553512 | 13.7599645 |
| Median | 13.8579385 | 13.9482045 |

C++ median runtime was 0.65% higher. No speedup demonstrated.

## Windows correctness

Initial audio comparisons showed different waveform samples despite matching length and sample rate. Two Python runs also differed. Set `torch.manual_seed(42)` before generation in both implementations to control random variation.

| Metric | Python vs. C++ | Python vs. Python | Seed 42 |
|---|---:|---:|---:|
| Sample rate (Hz) | 24000 | 24000 | 24000 |
| Samples | 86400 | 86400 | 86400 |
| Duration (s) | 3.6 | 3.6 | 3.6 |
| Maximum difference | 0.106049 | 0.095215 | 0 |
| Mean absolute difference | 0.002097 | 0.002108 | 0 |
| RMSE | 0.004354 | 0.004674 | 0 |
| Different samples | 66723 | 66825 | 0 |

Decoded samples matched exactly in the seeded comparison.

## Linux port

Windows Smart App Control blocked the recompiled unsigned executable. Ported to Ubuntu 24.04 on WSL 2; kept Smart App Control enabled.

See [setup](../../docs/setup.md) for dependencies. From the repository root with `.venv` active:

```bash
python -m pip install pybind11==3.1.0
cmake -S experiments/cpp-interop -B build/cpp-interop -G Ninja \
  -DCMAKE_BUILD_TYPE=Release -DCMAKE_CXX_COMPILER=g++ \
  -DPython_EXECUTABLE="$PWD/.venv/bin/python" \
  -Dpybind11_DIR="$(python -m pybind11 --cmakedir)"
cmake --build build/cpp-interop
python test_voiceover_seeded.py
./build/cpp-interop/cpp_interop "$PWD/.venv/bin/python" test_voiceover_cpp_seeded.wav 42
python experiments/cpp-interop/compare_audio.py test_voiceover_seeded.wav test_voiceover_cpp_seeded.wav
```

Verified on Linux: both programs generated mono 24 kHz audio, 86,400 samples, 3.6 s. One seeded comparison had zero unequal samples, zero maximum and mean absolute difference, and zero RMSE. Cross-platform equality was not tested.

## Limitations

Five Windows trials, one script/voice/speed, one controlled seed per platform. End-to-end timing includes model loading; network and runtime variability may affect results. No per-operation profiling or peak memory measurements. No Linux timing baseline yet.

## Checkpoint

- Audio comparison utility: regression tests passed.
- Linux build and seeded comparison: passed.
- Pending: default arguments, custom filename, missing argument and invalid seed regression tests; seeded Python CLI refactor; Linux benchmarks and profiling.

Testing paused for project design documentation. Profile before selecting native C++ or algorithmic optimizations; compare correctness and performance against the baseline.

## Data

- [Windows benchmark results](benchmark-results.csv)
- [Windows correctness results](correctness-results.csv)
