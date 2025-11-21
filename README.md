<<<<<<< HEAD
# Балдынов Тамир 208 4 лаба
=======
# OOP_MAI_LAB3
My fourth OOP lab in MAI third semester

## 📝 Описание проекта

Лабораторная работа №4 по ООП (вариант 5): реализация иерархии геометрических фигур с использованием:
- Абстрактных классов и полиморфизма
- Динамических массивов (векторов)
- Вычисления площади через формулу Гаусса
- Google Test для модульного тестирования

### Реализованные фигуры:
- **Trapez** (Трапеция)
- **Rhomb** (Ромб)
- **Pentagon** (Пятиугольник)

## 🛠️ Сборка проекта

```bash
mkdir build
cd build
cmake ..
cmake --build .
```

## 🚀 Запуск

### Основная программа:
```bash
./Figures
```

### Тесты:
```bash
./run_tests
```

## 📂 Структура проекта

```
OOP_MAI_LAB3/
├── include/           # Заголовочные файлы
│   ├── Figure.hpp
│   ├── Trapez.hpp
│   ├── Point.hpp
│   ├── Rhomb.hpp
│   ├── MyVector.hpp
│   └── Pentagon.hpp
├── inlines/
|   ├── Figure.ipp
|   ├── Trapez.ipp
|   ├── Point.ipp
|   ├── Rhomb.ipp
|   ├── MyVector.ipp
|   └── Pentagon.ipp
├── src/               # Исходные файлы
│   └── main.cpp
├── test/              # Тесты Google Test
│   ├── main_test.cpp
│   ├── test_Figures.cpp
│   ├── test_point.cpp
│   └── test_MyVector.cpp
├── CMakeLists.txt
└── README.md
```

### Запуск тестов:
```bash
cd build
./run_tests                          # Все тесты
```

## 📐 Математика

Площадь многоугольника вычисляется по **формуле Гаусса** (Shoelace formula):

$$A = \frac{1}{2} \left| \sum_{i=0}^{n-1} (x_i \cdot y_{i+1} - x_{i+1} \cdot y_i) \right|$$

Работает для любых выпуклых и невыпуклых многоугольников

## 💡 Как работает программа

При запуске программы:

1. **Ввод количества фигур**
   ```
   INPUT VECTOR SIZE: 3
   ```

2. **Выбор типа фигуры и ввод координат** (повторяется для каждой фигуры)
   ```
   1 - Trapez
   2 - Pentagon
   3 - Rhombus
   ```

3. **Удаление фигуры по индексу**
   ```
   INPUT ERASE INDEX: 1
   ```

4. **Вывод площадей оставшихся фигур**
   ```
   2
   12.00
   12.00
   ```

## 🎓 Автор

hom1e10101 МАИ, 3 семестр  
Лабораторная работа №4 по ООП
>>>>>>> 49050be (3 laba is done)
