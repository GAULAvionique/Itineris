[![MasterHead](Documentation/GAUL/logo-full.webp)](https://gaulspace.web.app/home)

<h1 align="center">Itineris — Talkie-Walkie VHF</h1>

<img align="right" src="https://api.visitorbadge.io/api/visitors?path=https%3A%2F%2Fgithub.com%2FSamLol12%2Fitineris&label=Visiteurs&labelColor=%23697689&countColor=%23f47373&style=flat" alt="Visiteurs" />

<p align="left">
  <a href="https://www.facebook.com/groupeaerospatialul" target="_blank">
    <img src="https://raw.githubusercontent.com/rahuldkjain/github-profile-readme-generator/master/src/images/icons/Social/facebook.svg" alt="GAUL Facebook" height="30" width="40" />
  </a>
  <a href="https://www.instagram.com/gaul.ul/" target="_blank">
    <img src="https://raw.githubusercontent.com/rahuldkjain/github-profile-readme-generator/master/src/images/icons/Social/instagram.svg" alt="GAUL Instagram" height="30" width="40" />
  </a>
  <a href="https://www.youtube.com/@projetGAUL" target="_blank">
    <img src="https://raw.githubusercontent.com/rahuldkjain/github-profile-readme-generator/master/src/images/icons/Social/youtube.svg" alt="GAUL Youtube" height="30" width="40" />
  </a>
</p>

## 🌟 Présentation

**Itineris** est un projet de talkie-walkie VHF développé par le Groupe aérospatial de l'Université Laval (GAUL). Le système s'articule autour du microcontrôleur **ATmega1284P-AU** et du module radio **SA818Pro-V** pouvant communiquer jusqu'à 5 km théorique. Il regroupe l'alimentation rechargeable, la communication radio, le traitement audio, l'affichage et les commandes physiques.

## 🏗️ Architecture matérielle

![Schéma fonctionnel d'Itineris](./Documentation/Talki-walki.drawio.png)

## ⚙️ Composants principaux et fonctions

### 🔋 Alimentation et charge
- Batterie Li-ion avec circuit de protection **DW01A / FS8205A** et chargeur **BQ24090DGQR**
- Alimentation par USB-C et gestion de la distribution d'énergie
- Régulateur **AP2112K-3.3** pour les sous-systèmes basse tension
- Surveillance de l'état de la batterie

### 📡 Radio VHF et audio
- Module radio VHF **SA818Pro-V** et interface d'antenne SMA
- Circuits de filtrage LPF aux bandes 134MHz-174MHz et d'adaptation du signal radio
- Entrée microphone, amplificateur audio **LM4871MX** et haut-parleur IP6X
- Contrôle de l'émission, de la réception et du traitement audio

### 🧠 Contrôle, programmation et affichage
- Microcontrôleur **ATmega1284P-AU** pour gérer les fonctions du système
- Interfaces USB-UART **FT231XS-R** post-développement et JTAG pour la programmation et le déboguage
- Afficheur OLED **SSD1306** pour les informations et les réglages

### 🎛️ Commandes utilisateur
- Commande d'émission et de réception
- Réglage du canal, de la tonalité et du volume
- Boutons de navigation dans l'interface
- Horloge temps réel optionnelle basée sur le module **Adafruit PCF8523**
- Et d'autres à venir...

> Le projet suit les conventions de [Conventional Commits](https://www.conventionalcommits.org/en/v1.0.0/) pour ses messages de commit.


## 🖨️ Intégration

Le boîtier ainsi que les éléments d'intégration mécanique du projet sont réalisés par impression 3D. Les différents modèles sont disponibles directement dans le repo.

## 👥 Auteurs et contributeurs

- [@SamLol12](https://github.com/SamLol12)

---

## 📂 Accès aux fichiers du projet

- [Conception électronique (KiCad)](https://github.com/GAULAvionique/Itineris/tree/main/Kicad)
- [Modèles 3D](https://github.com/GAULAvionique/Itineris/tree/main/3D)
- [Documentation](https://github.com/GAULAvionique/Itineris/tree/main/Documentation)
- [Programmation ATmega](https://github.com/GAULAvionique/Itineris/tree/main/ATmega)