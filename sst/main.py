import speech_recognition as sr
from functions import tts,normaliser_transcription
from mots import KEYWORDS

e = sr.exceptions
r = sr.Recognizer()
mic = sr.Microphone()
liste_de_mots = []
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

for token in transcription : 
   if token in KEYWORDS:
      liste_de_mots.append(token)


msg = "Je vous ai compris vous avez dis"+ result

tts(msg)
print(liste_de_mots)
print("Vous avez dit: ", result)