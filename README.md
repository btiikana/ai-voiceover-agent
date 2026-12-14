# AI Voiceover Agent

A local text-to-speech application built with Python and Kokoro-82M.

## Overview

This project explores developing a voiceover application that generates narration locally without relying on paid APIs or subscriptions.

The current implementation is a working Python prototype that generates speech from text and exports the resulting audio as a WAV file.

## Implementation

The prototype uses:

- **Python** for application logic.
- **Kokoro-82M** for text-to-speech generation.
- **PyTorch** for CPU-based model inference.
- **NumPy** for audio data processing.
- **SoundFile** for WAV export.

The `VoiceoverGenerator` class handles pipeline initialization, audio generation, and file output.

The current implementation also supports specifying a voice and adjusting narration speed through Python parameters.

## Running the Prototype

The development environment uses Python 3.12, with Kokoro, PyTorch, NumPy, SoundFile, and eSpeak NG installed.

After configuring the environment, run:

```bash
python test_voiceover.py
```

This executes the predefined text-to-speech example and saves the generated audio to `test_voiceover.wav`.

The repository also includes an example WAV output.

## Development Status

**Under development**

The Python text-to-speech prototype has been implemented and tested successfully.

The current script supports voice and speed configuration through code. A graphical interface for entering text, selecting voices, adjusting speed, previewing audio, and exporting generated files remains planned.

C++/Python interoperability and inference optimization are being investigated separately in experimental development branches. These experiments are not yet part of the main implementation.

## Documentation

The `docs/` directory contains supporting materials covering project design, development decisions, environment setup, and implementation progress.

The repository documents the engineering process as the application develops.
