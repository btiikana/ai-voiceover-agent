# System Design

## Architecture

The application uses a modular structure that separates the user interface from the voiceover generation engine. The architecture follows a C4-inspired approach to represent system components, boundaries, dependencies and relationships.

## Components

- `app.py` - User interface and input validation.
- `voiceover.py` - Voiceover generation and audio processing.
- Kokoro - Text-to-speech generation.
- PyTorch - Local model execution.
- Gradio - Application interface.

## Workflow

1. Enter a script.
2. Select a voice and narration speed.
3. Generate audio locally.
4. Preview and download the audio.

## Design Diagrams

- System architecture diagram [DONE]
- UML class diagram []
- Activity diagram []
- User interface wireframe []

## Design Decisions

- Use CPU processing to avoid requiring a dedicated GPU.
- Separate application logic from the user interface.
- Run locally to avoid API and subscription costs.

## Design Tools

- Draw\.io - System design and UML diagrams.
- Figma - User interface design.
