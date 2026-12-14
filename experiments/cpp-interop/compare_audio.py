import soundfile as sf
import numpy as np
import sys  # -->>>

# -->>> Validate command-line arguments
if len(sys.argv) != 3:
    print("Usage: python compare_audio.py <file1> <file2>")
    sys.exit(1)

# -->>> Retrieve filenames
file1 = sys.argv[1]
file2 = sys.argv[2]

# -->>> Read the specified files
audio1, rate1 = sf.read(file1)
audio2, rate2 = sf.read(file2)

print("First file:", file1)
print("Second file:", file2)

print("First sample rate:", rate1)
print("Second sample rate:", rate2)

print("First sample count:", audio1.shape)
print("Second sample count:", audio2.shape)

print("First duration:", len(audio1) / rate1)
print("Second duration:", len(audio2) / rate2)

if audio1.shape == audio2.shape and rate1 == rate2:
    difference = np.abs(audio1 - audio2)

    print("Identical:", np.array_equal(audio1, audio2))
    print("Maximum difference:", np.max(difference))
    print("Average difference:", np.mean(difference))
    print("RMSE:", np.sqrt(np.mean(difference ** 2)))
    print("Different samples:", np.count_nonzero(difference))
else:
    print("Audio structures do not match.")