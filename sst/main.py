import speech_recognition as sr
import pyaudio 
from gtts import gTTS
from functions import tts,normaliser_transcription


e = sr.exceptions
r = sr.Recognizer()

mic = sr.Microphone()
while True:
   try:
    with mic as source :
        print("Speak")
        audio_data=r.listen(source)
    
        print("End")
        result = r.recognize_google(audio_data,language="fr-FR")
        break
   except e.UnknownValueError:
      print("Erreur de son essaye encore.")
    
transcription =  normaliser_transcription(result)

msg = "Je vous ai compris vous avez dis"+ result

tts(msg)

print("Vous avez dit: ", result)