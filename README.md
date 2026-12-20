Что нужно сделать, чтобы запустить юнит-тесты

1. Нужно скачать CMake
2. В git-bash выполняет поочередно: rm -rf build -> mkdir build && cd build -> cmake .. -> cmake --build . -> ctest --output-on-failure

Что делает каждая команда:
Удаляем старую папку build (если есть)
rm -rf build

Создаем новую папку build и переходим в нее
mkdir build && cd build

Генерируем файлы сборки (CMake скачает GoogleTest)
cmake ..

Собираем проект
cmake --build .

Запускаем тесты
ctest --output-on-failure
