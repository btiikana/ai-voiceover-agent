# Development Setup

Run commands from the repository root unless noted. Use Python 3.12 and CPU-based PyTorch.

## Clone

```bash
git clone https://github.com/btiikana/ai-voiceover-agent.git
cd ai-voiceover-agent
```

## Linux (Ubuntu / WSL 2)

Tested on Ubuntu 24.04.5 LTS, WSL 2, Python 3.12.3 and eSpeak NG 1.51.

On Windows, install Ubuntu through WSL if needed (PowerShell):

```powershell
wsl --install -d Ubuntu-24.04
```

Keep the repository in the Linux filesystem (e.g. `~/projects/side/`), not under `/mnt/c`.

```bash
sudo apt update
sudo apt install python3-venv python3-dev espeak-ng libsndfile1 git
python3 -m venv .venv
source .venv/bin/activate
```

Open the workspace with VS Code and its WSL extension: `code .`.

### Optional C++ toolchain

For the interoperability experiment only:

```bash
sudo apt install build-essential clang cmake ninja-build gdb
```

| Tool | Verified version |
|---|---|
| WSL | 3.0.5.0 |
| Kernel | 6.18.58.1-microsoft-standard-WSL2 |
| GCC/G++ | 13.3.0 |
| Clang | 18.1.3 |
| CMake | 3.28.3 |
| Ninja | 1.11.1 |
| Make | 4.3 |
| GDB | 15.1 |
| Git | 2.43.0 |

Install `pybind11==3.1.0` in the virtual environment when working on the experiment. Build instructions belong in the experimental branch.

## Windows (PowerShell)

Tested on Windows 11 with Python 3.12.10 and eSpeak NG 1.52.

```powershell
winget install -e --id Python.Python.3.12
py -0p
py -3.12 -m venv .venv
.\.venv\Scripts\Activate.ps1
```

If activation is blocked, set the policy for the current PowerShell process only, then retry activation:

```powershell
Set-ExecutionPolicy -Scope Process -ExecutionPolicy RemoteSigned
```

Install [eSpeak NG 1.52.0](https://github.com/espeak-ng/espeak-ng/releases/tag/1.52.0).

## Python dependencies (both platforms)

With `.venv` active:

```bash
python -m pip install --upgrade pip
python -m pip install torch --index-url https://download.pytorch.org/whl/cpu
python -m pip install kokoro==0.9.4 soundfile numpy gradio
```

## Verify

```bash
python --version
python -m pip --version
python -m pip check
python -c "import torch, kokoro, soundfile, numpy, gradio; print('Imports successful')"
python test_voiceover.py
```

Expected output: `test_voiceover.wav` (24 kHz). The script overwrites the included sample. Use `git status --short` to check the working tree afterward.

## Notes

- Git configuration is separate in Windows and WSL. SSH cloning is optional; configure an Ed25519 key with GitHub before using SSH. Never commit private keys.
- Internet access is needed for initial installations and model downloads. Offline operation has not been verified.
- Full dependency locking and a clean-install verification of this guide are pending.
