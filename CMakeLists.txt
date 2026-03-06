cmake_minimum_required(VERSION 3.15)
project(MonProjetAudio)

# === INCLUSION DE JUCE ===
# On indique le dossier JUCE qui est dans notre projet
add_subdirectory(JUCE)

# === CRÉATION DE L'APPLICATION ===
juce_add_gui_app(${PROJECT_NAME}
    PRODUCT_NAME "Mon Application Audio"
    VERSION "1.0.0" 
)

# === AJOUT DE VOS FICHIERS SOURCES ===
target_sources(${PROJECT_NAME}
    PRIVATE
        Source/Main.cpp
        Source/MainComponent.cpp
)

# === INCLUSION DES HEADERS ===
target_include_directories(${PROJECT_NAME} PRIVATE Source)

# === LINKAGE DES MODULES JUCE ===
target_link_libraries(${PROJECT_NAME}
    PRIVATE
        juce::juce_gui_extra  # Pour l'interface graphique
        # Ajoutez d'autres modules si besoin :
        # juce::juce_audio_basics
        # juce::juce_audio_devices
)

# === GÉNÉRATION DU JUCEHEADER.H ===
juce_generate_juce_header(${PROJECT_NAME})