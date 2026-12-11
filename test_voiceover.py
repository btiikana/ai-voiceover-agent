from kokoro import KPipeline
import soundfile as sf
import numpy as np


class VoiceoverGenerator:

    def __init__(self):
        print("Loading Kokoro...")

        self.pipeline = KPipeline(
            lang_code="a",
            repo_id="hexgrad/Kokoro-82M",
            device="cpu"
        )

        self.sample_rate = 24000

    def generate(self, text, voice, speed):
        print("Generating voiceover...")

        generator = self.pipeline(text, voice=voice, speed=speed)

        audio_chunks = []

        for _, _, audio in generator:
            audio_chunks.append(audio.numpy())

        return np.concatenate(audio_chunks)

    def save(self, audio, filename):
        sf.write(filename, audio, self.sample_rate)

        print("Voiceover generated successfully!")


def main():
    generator = VoiceoverGenerator()

    text = "Hello! This is my first AI-generated voiceover."
    voice = "af_heart"
    speed = 1.0

    audio = generator.generate(text, voice, speed)

    generator.save(audio, "test_voiceover.wav")


if __name__ == "__main__":
    main()