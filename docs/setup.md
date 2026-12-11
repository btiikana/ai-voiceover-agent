# Environment Setup

Environment: Windows, PowerShell, VS Code

## Verify Environment

```powershell
git status
python --version
pip --version
py -0p
```

## Install Python 3.12

```powershell
winget install -e --id Python.Python.3.12
```

## Virtual Environment

Create the environment:

```powershell
py -3.12 -m venv .venv
```

Allow scripts temporarily if activation is blocked:

```powershell
Set-ExecutionPolicy -Scope Process -ExecutionPolicy RemoteSigned
```

Activate the environment:

```powershell
.\.venv\Scripts\Activate.ps1
```

## Install Dependencies

```powershell
python -m pip install --upgrade pip
python -m pip install torch --index-url https://download.pytorch.org/whl/cpu
python -m pip install kokoro==0.9.4 soundfile gradio
```

Install [eSpeak NG 1.52.0](https://github.com/espeak-ng/espeak-ng/releases/tag/1.52.0).

## Verify Dependencies

```powershell
python -m pip check
python -c "import torch, kokoro, soundfile, gradio; print('All imports successful')"
```

## Test Voiceover Generation

Create and run the voiceover generation program.

```powershell
python test_voiceover.py
```

Expected output: `test_voiceover.wav`.