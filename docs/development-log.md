# Development Log

## 2026-12-11

- Created the repository, README and local VS Code workspace.
- Replaced Python 3.15 with 3.12 for Kokoro compatibility.
- Created `.venv`; installed CPU PyTorch, Kokoro, SoundFile, NumPy, Gradio and eSpeak NG. Dependency checks and imports passed.
- Resolved PowerShell activation restrictions using a process-scoped execution policy.
- Implemented `VoiceoverGenerator` and generated the first WAV sample. Committed the prototype and sample.
- Created setup, requirements, design and development-log documents.
- Drafted a C4-inspired architecture in Draw.io; saved the editable file and SVG export.

## 2026-12 — Linux migration

Windows Smart App Control blocked the unsigned experimental C++ executable. Moved native C++ development to Ubuntu 24.04 LTS on WSL 2 without disabling Smart App Control.

- Configured GCC, Clang, CMake, Ninja, Make, GDB, VS Code WSL integration, Git and Ed25519 SSH authentication.
- Cloned the repository into the Linux filesystem; set up Python 3.12, CPU PyTorch, Kokoro, eSpeak NG, audio dependencies and pybind11.
- Dependency checks and imports passed. Generated audio using Python and the Linux C++ wrapper.
- Seeded Python/C++ outputs matched across all 86,400 samples (24 kHz, 3.6 s) in one Linux comparison.

See [setup](setup.md) for environment details. Experimental code and results remain on `experiment/cpp-interop` (draft PR #1).

## 2026-12-14 — Documentation

- Completed the initial [requirements specification](requirements.md) and merged it into `main`.
- Paused further testing to review architecture and SDLC documentation.

Next: revise the C4 diagrams. Pending experiment work: CLI regression tests, Linux benchmarks and profiling.
