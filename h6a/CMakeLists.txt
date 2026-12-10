cmake_minimum_required(VERSION 3.16)

project(h6a LANGUAGES CXX)

# Qt 6 tarvitsee vähintään C++17-standardin.
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Etsitään Qt:n Core-moduuli.
# Se sisältää esimerkiksi QObject- ja QCoreApplication-luokat.
find_package(Qt6 REQUIRED COMPONENTS Core)

# Ottaa käyttöön Qt-projektin perusasetukset.
# Mukana on automaattinen moc-käsittely Q_OBJECT-makroa varten.
qt_standard_project_setup()

qt_add_executable(h6a
    main.cpp
    ExampleClass.h
    ExampleClass.cpp
)

# Liitetään Qt Core -kirjasto ohjelmaan.
target_link_libraries(h6a PRIVATE Qt6::Core)
