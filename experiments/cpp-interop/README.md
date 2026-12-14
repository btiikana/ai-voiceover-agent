# C++–Python Interoperability Experiment

## Objective

Investigate whether embedding Python in a C++ application can improve the execution time of AI voiceover generation while preserving the correctness of its output.

## Technologies

- C++17
- Python 3.12.10
- MSVC x64
- CMake 3.26.4
- pybind11 3.1.0
- Kokoro-82M
- PyTorch
- NumPy
- SoundFile

## Implementation

The C++ application embeds a Python interpreter using pybind11 and accesses the existing Python VoiceoverGenerator class. The underlying voiceover generation and audio processing operations remain unchanged.

## Performance Benchmark

Five execution trials were conducted for each implementation using identical text, voice, narration speed and software dependencies. The execution order was alternated between trials.

Execution time was measured using the PowerShell Stopwatch class.

| Trial | Python (s) | C++ (s) |
|---|---:|---:|
| 1 | 14.2355423 | 13.9482045 |
| 2 | 14.1362997 | 13.8865500 |
| 3 | 13.7227171 | 13.9719664 |
| 4 | 13.8579385 | 13.9929121 |
| 5 | 13.5553512 | 13.7599645 |
| Median | 13.8579385 | 13.9482045 |

The C++ implementation recorded a median execution time approximately 0.65% higher than the original Python implementation.

## Correctness Verification

The initial binary comparison revealed differences between the generated audio files. Numerical comparison confirmed that both files had identical sample rates, sample counts and durations but contained different waveform samples.

To determine whether these differences were introduced by C++ interoperability, two independent Python executions were compared. Both executions also produced different waveform samples.

A controlled experiment was then conducted by setting PyTorch's random seed to 42 before voiceover generation in both implementations.

| Metric | Python vs. C++ | Python vs. Python | Controlled Seed |
|---|---:|---:|---:|
| Sample rate | 24,000 | 24,000 | 24,000 |
| Sample count | 86,400 | 86,400 | 86,400 |
| Duration (s) | 3.6 | 3.6 | 3.6 |
| Maximum difference | 0.106049 | 0.095215 | 0.0 |
| Mean absolute difference | 0.002097 | 0.002108 | 0.0 |
| RMSE | 0.004354 | 0.004674 | 0.0 |
| Different samples | 66,723 | 66,825 | 0 |

The controlled experiment produced identical decoded audio samples across both implementations.

## Findings

C++–Python interoperability was successfully established.

Embedding Python in C++ did not demonstrate a performance improvement because the underlying computational operations remained unchanged.

Waveform variation occurred independently of C++ interoperability. Controlling PyTorch's random seed eliminated the observed differences under the tested conditions.

## Limitations

- Limited number of benchmark trials.
- Single input script, voice and narration speed.
- Model initialization included in execution time.
- Individual computational operations were not profiled.
- Peak memory consumption was not measured.
- Potential network and runtime variability.
- Controlled numerical equivalence was verified using a single random seed.

## Future Investigation

Conduct computational profiling to identify performance bottlenecks before introducing native C++ implementations or algorithmic optimizations.

Any proposed optimization must be evaluated against the original implementation for both correctness and performance.

## Experimental Data

- [Performance benchmark results](benchmark-results.csv)
- [Correctness verification results](correctness-results.csv)

## Development Status

The command-line refactoring of the audio comparison
program passed regression testing.

The refactored C++ executable could not complete
regression testing because Windows Smart App Control
blocked its execution.

Further development will continue in Ubuntu using WSL 2.
A separate Linux performance baseline will be established.