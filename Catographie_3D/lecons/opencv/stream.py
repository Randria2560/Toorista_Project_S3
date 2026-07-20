import cv2

img= cv2.imread("photo.png")

#B,G,R
if img is None:
    print("impossible de charger l'image")
    exit()

cv2.imshow("Image", img)
hauteur, largeur, canaux =img.shape
cv2.waitKey(0)
#cv2.destroyAllWindows()   #fermer toutes les fenetres

for y in range(50):
    for x in range(50):
        img[y, x] = (255, 0, 0)
    
cv2.imwrite("nouvelle_img.pnj", img)
print(type(img))

