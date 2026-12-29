import speech_recognition as sr
import pyaudio 
from gtts import gTTS
import pygame 
import time
from pathlib import Path

BASE_DIR = Path(__file__).resolve().parent
def normaliser_transcription (transcription):
    # transformation de la chaine en tokens
    chaine_tokenisee = transcription.split()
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