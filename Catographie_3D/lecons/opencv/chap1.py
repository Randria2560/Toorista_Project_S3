#recéption du flux video et afficher les images:

import numpy as np

img= np.zeros((4,4,3), dtype= np.uint8)

#en 2D
notes= np.array([
    [12,15,18,10],
    [10,20,30,40]
])

# en 3D
troi_d=np.array([
    [
        [1,2],
        [3,4]
    ],
    [
        [5,6],
        [8,7]
    ]
])

print(img)
print(type(notes))

#ajouter un nb à chaque el:
print(notes+10)

#dim
print(notes.ndim, notes.shape, notes.size, notes.dtype)

#tranformer le type
a= notes.astype(float)
print(a.dtype)  #indexisation: notes[1,1]


#toutes la première ligne 2D: notes[0], 
# toutes la 2eme colonnes: note[:,1])

#exo4 : 100*100 enrouge dans le coins supérieur gauche
#image[0:100, 0:100]= (0,0,255) BGR

#rectangle de 200*200 de la partie centrale de l'image:


# image= cv2.imread("")
#h, l, c= image.shape







#==============================================
#estimation de profondeur=tranfomer une image en profondeur=carte de profondeur calculée( Depth Anything)
#créer un nuage de points= Open3D


#afficher dans quelle zones, et quelles types de gaz, précaution anile gaz: selon le nombre de personnes et vitesses de repirations any:




#détection de mouvement: 


#exploration en live: ao anatinio de mizara2: à gauche le En Directe et à droite le carte 3D en temps réele
#carte 3D enregistrer des grottes : de tokony atao bédiabe
