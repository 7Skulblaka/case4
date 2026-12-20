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

Ожидаемый результат:
    Start 1: test_queue
1/3 Test #1: test_queue .......................   Passed    0.05 sec
    Start 2: test_heap
2/3 Test #2: test_heap ........................   Passed    0.04 sec
    Start 3: test_binary_tree
3/3 Test #3: test_binary_tree .................   Passed    0.06 sec

100% tests passed, 0 tests failed out of 3
