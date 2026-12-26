# Automatisation d’une maison intelligente

Un prototype de maison intelligente basé sur Arduino, conçu pour automatiser l’éclairage et une porte commandée par servomoteur grâce à la détection de distance par ultrasons.

Le projet illustre l’intégration de capteurs, d’actionneurs et de programmation embarquée dans un système de maison intelligente miniature.

## Présentation du projet

Ce prototype utilise un Arduino UNO R3 pour détecter les objets proches et déclencher différentes actions automatiques.

Un capteur à ultrasons HC-SR04 mesure en continu la distance des objets situés devant le système.

Selon la distance mesurée :
- **Éclairage automatique :** quatre LED s’allument lorsqu’un objet s’approche à moins de 40 cm.
- **Porte automatique :** un servomoteur s’active lorsqu’un objet s’approche à moins de 10 cm.
- **Réinitialisation automatique :** l’éclairage et la porte reviennent à l’état inactif lorsque l’objet s’éloigne.

## Fonctionnalités

- Détection de distance par ultrasons en temps réel.
- Éclairage automatique par LED.
- Mécanisme de porte commandé par servomoteur.
- Automatisation basée sur la distance.
- Gestion des états à l’aide de variables booléennes.
- Programmation Arduino en C++.

## Composants matériels

| Composant | Rôle |
|---|---|
| Arduino UNO R3 | Microcontrôleur principal |
| HC-SR04 | Capteur de distance à ultrasons |
| Servomoteur SG90 | Mécanisme de la porte |
| 4 LED | Éclairage automatisé |
| Plaque d’essai | Assemblage du circuit |
| Fils de liaison | Connexions électriques |

## Câblage

| Composant | Broche Arduino |
|---|---|
| HC-SR04 TRIG | 10 |
| HC-SR04 ECHO | 11 |
| Signal du SG90 | 9 |
| LED 1 | 2 |
| LED 2 | 3 |
| LED 3 | 4 |
| LED 4 | 5 |

Le capteur et le servomoteur nécessitent également une alimentation appropriée et des connexions à la masse (GND).

## Logique de fonctionnement

| Distance de détection | Réponse du système |
|---|---|
| Moins de 10 cm | Lumières allumées + la porte s’ouvre |
| De 10 à 40 cm | Lumières allumées |
| Plus de 40 cm | Lumières éteintes + la porte se ferme |
| Aucune détection valide | Le système se réinitialise |

## Logiciel

Le projet a été programmé en C++ avec l’**IDE Arduino**.

### Bibliothèques

- `Servo.h` : commande du servomoteur.
- `NewPing.h` : mesures du capteur à ultrasons.

### Paramètres principaux

```cpp
const int DISTANCE_LED = 40;
const int DISTANCE_DOOR = 10;
const int SERVO_PORT = 9;
```

Ces constantes définissent les seuils de détection et la broche du signal du servomoteur.

## Structure du projet

```text
smart-home-automation/
│
├── README.md
├── .gitignore
│
├── images/
│   ├── exterior.jpg
│   └── interior.jpg
│
├── src/
│   └── smarthome/
│       └── smarthome.ino
│
└── docs/
    └── wiring.md
```

## Documentation visuelle

### Vue extérieure

![Extérieur de la maison intelligente](images/exterior.jpg)

### Vue intérieure

![Intérieur de la maison intelligente](images/interior.jpg)

## Objectifs d’apprentissage

À travers ce projet, j’ai exploré :

- La programmation de microcontrôleurs avec Arduino.
- La mesure de distance par ultrasons.
- La commande de sorties numériques.
- Le positionnement d’un servomoteur.
- La logique conditionnelle et la gestion des états.
- L’intégration du matériel et du logiciel.

## Améliorations futures

- Ajouter une photorésistance (LDR) pour un éclairage automatique selon la luminosité ambiante.
- Introduire des seuils de détection réglables.
- Améliorer le système mécanique de la porte.
- Ajouter une horloge temps réel pour programmer des automatisations.
- Enrichir le système avec des capteurs supplémentaires.

---

**Projet :** Automatisation d’une maison intelligente  
**Plateforme :** Arduino UNO R3  
**Langage :** C++  
**Environnement de développement :** IDE Arduino  
**Statut :** Prototype
