from gtts import gTTS
import pygame 
import time
from pathlib import Path
import unicodedata


BASE_DIR = Path(__file__).resolve().parent

def strip_accents(text: str) -> str:
    decomposed = unicodedata.normalize("NFD", text.lower())
    return "".join(ch for ch in decomposed if unicodedata.category(ch) != "Mn")


def normaliser_transcription (transcription):
    # transformation de la chaine en tokens
    transcription= strip_accents(strip_accents(transcription.strip(".,!?;:")))
    chaine_tokenisee = transcription.lower().split()

    print(chaine_tokenisee)
    return chaine_tokenisee

def tts(text):
    speech = gTTS(text,lang ="fr",slow=False)

    speech_file ="speech.mp3"
    speech.save(speech_file)
    pm = pygame.mixer
    pm.init()
    pm.music.load(speech_file)
    pm.music.play()
    while pm.music.get_busy():
        time.sleep(0.1)
    pygame.mixer.quit()

