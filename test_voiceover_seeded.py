import torch
from test_voiceover import VoiceoverGenerator

def main():
    generator = VoiceoverGenerator()

    text = "Hello! This is my first AI-generated voiceover."
    voice = "af_heart"
    speed = 1.0

    torch.manual_seed(42)

    audio = generator.generate(text, voice, speed)
    generator.save(audio, "test_voiceover_seeded.wav")

if __name__ == "__main__":
    main()