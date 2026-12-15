# System Design

## Architecture (proposed)

A local browser UI and a separate Python generation engine. Current implementation: `test_voiceover.py` with `VoiceoverGenerator`.

| Component | Responsibility |
|---|---|
| `app.py` (planned) | Gradio UI and input validation |
| `voiceover.py` (planned) | Generation engine and audio processing |
| Kokoro-82M | Text-to-speech |
| PyTorch | CPU inference |
| NumPy | Concatenate audio chunks |
| SoundFile | WAV output |

## Workflow

Enter text → select voice and speed → generate locally → preview → download WAV.

## Decisions

- CPU inference: no dedicated GPU required.
- Local execution: no paid inference service.
- Separate UI from generation logic so the engine can be used independently.

## Diagrams

- [Initial architecture](diagrams/architecture.svg) ([editable source](diagrams/architecture.drawio)): C4-inspired draft; revision planned.
- C4 context, container and component diagrams: planned.
- Activity diagram, class diagram (if useful) and UI wireframe: planned.

Draw.io for architecture and UML; Figma for UI design.
