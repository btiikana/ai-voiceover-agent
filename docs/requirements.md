# Software Requirements

## Scope

Local text-to-speech generation with voice and speed selection, audio preview and WAV export.

## Functional requirements

| ID | Requirement |
|---|---|
| FR-01 | Accept narration text entered or pasted by the user. |
| FR-02 | Allow selection of a supported voice. |
| FR-03 | Allow adjustment of narration speed. |
| FR-04 | Generate audio from the input text. |
| FR-05 | Preview generated audio. |
| FR-06 | Export audio as WAV. |
| FR-07 | Validate inputs before inference. |
| FR-08 | Report generation errors clearly. |

## Non-functional requirements

| ID | Category | Requirement |
|---|---|---|
| NFR-01 | Cost | No paid inference API or subscription required. |
| NFR-02 | Privacy | Process narration text locally. |
| NFR-03 | Execution | Support CPU-only inference. |
| NFR-04 | Usability | Provide generation, preview and export through a browser. |
| NFR-05 | Maintainability | Separate UI and generation logic. |
| NFR-06 | Reproducibility | Document dependencies and setup. |
| NFR-07 | Security | Restrict application access to the local machine by default. |

## Constraints

- Python 3.12 and Kokoro-82M.
- GPU not required.
- Initial dependency and model downloads may require internet access.
- C++ interoperability and optimization remain experimental.

## Acceptance criteria

| ID | Requirements | Verification |
|---|---|---|
| AC-01 | FR-01, FR-04 | Enter or paste valid text and generate playable audio. |
| AC-02 | FR-02 | Generate audio with each supported voice. |
| AC-03 | FR-03 | Change speed and compare narration duration. |
| AC-04 | FR-05 | Play generated audio in the UI. |
| AC-05 | FR-06 | Export and open a valid WAV file. |
| AC-06 | FR-07, FR-08 | Reject invalid inputs and report generation failures. |
| AC-07 | NFR-01, NFR-03 | Generate audio on CPU without a paid service. |
| AC-08 | NFR-07 | Verify the app is inaccessible from another machine by default. |
| AC-09 | NFR-02 | Check that narration text is not transmitted to external services. |
| AC-10 | NFR-04 | Complete generation, preview and export in the browser. |
| AC-11 | NFR-05 | Review UI and engine separation. |
| AC-12 | NFR-06 | Follow the setup guide in a clean environment. |

## Out of scope (initial release)

Voice cloning, model training, cloud inference, user accounts, payments and autonomous agent orchestration.

## Open requirements

Input length, latency and memory targets remain undefined pending benchmarks and testing. Acceptance criteria are planned checks, not completed test results.
