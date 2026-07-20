"""=========================================
Auteur : RANDRIANIRINA Fifaliana Natacha
Fichier : stream.py

Description :
    Reçoit le flux vidéo provenant de l'ESP32-CAM
    et l'affiche en temps réel avec OpenCV.
============================================
"""
import cv2

#--------------------------------------
# Adresse IP de l'ESP32-CAM
# Remplace par l'adresse de TON ESP32
# -------------------------------------

ESP32_IP = "192.168.1.120"
STREAM_URL = f"http://{ESP32_IP}:81/stream"

# -------------------------------------------------------
# Connexion au flux vidéo
# -------------------------------------------------------
capture = cv2.VideoCapture(STREAM_URL)

# Vérification

if not capture.isOpened():
    print("Impossible de se connecter au flux vidéo.")
    exit()

print("Connexion réussie !")

while True:
    success, frame = capture.read()
    if not success:
        print("Impossible de lire une image.")
        break
    cv2.imshow("ESP32-CAM", frame)
    if cv2.waitKey(1) & 0xFF == ord('q'):
        break

capture.release()

cv2.destroyAllWindows()

