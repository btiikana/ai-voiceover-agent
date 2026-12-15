# AI Voiceover Agent

Local text-to-speech tool using Python, Kokoro-82M and CPU inference. No paid inference API or subscription required.

## Quick start

Follow the [setup guide](docs/setup.md), activate the virtual environment and run from the repository root:

```bash
python test_voiceover.py
```

The script generates a 24 kHz WAV file (`test_voiceover.wav`). A [sample output](test_voiceover.wav) is included in the repository. Running the script overwrites that file.

Edit the script's text, `voice` and `speed` parameters to change the narration.

## Status

- Working: local speech generation, voice and speed parameters, WAV export.
- Planned: browser interface, input validation, audio preview and download.
- Experimental: C++/Python interoperability and inference optimization, separate from `main`.

## Stack

Python 3.12, Kokoro-82M, PyTorch (CPU), NumPy and SoundFile. Gradio is planned for the UI.

## Documentation

- [Requirements](docs/requirements.md)
- [Setup](docs/setup.md)
- [System design](docs/design.md)
- [Development log](docs/development-log.md)
