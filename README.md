# AI Voiceover Agent

A personal software development project exploring local text-to-speech generation using Python and Kokoro-82M.

## Overview

The goal is to develop a voiceover application that generates narration locally without relying on paid API services or subscriptions.

The project currently includes a working text-to-speech prototype, audio export, and supporting technical documentation.

## Implementation

The current prototype uses:

- **Python** for application logic.
- **Kokoro-82M** for text-to-speech generation.
- **PyTorch** for CPU-based model execution.
- **SoundFile** for exporting WAV audio.

The `VoiceoverGenerator` class handles model initialization, audio generation, and file output.

## Running the Prototype

The current development environment uses Python 3.12 and requires the necessary dependencies, including Kokoro, PyTorch, NumPy, SoundFile, and eSpeak NG.

After configuring the environment, run:

```bash
python test_voiceover.py
```

The script generates `test_voiceover.wav` using a predefined text sample.

A generated audio sample is also included in the repository.

## Development Status

**Under development**

The initial text-to-speech implementation has been tested successfully.

Planned application features include voice selection, adjustable narration speed, audio preview, and a user interface for generating and exporting voiceovers.

## Documentation

The `docs/` directory contains supporting project documentation covering system design, development decisions, and setup information.

This repository documents the development process as the application progresses.
