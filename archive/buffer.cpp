int main() {
    int temp;
    int tabA[5]; // Оголошення масиву на 5 елементів

    // ZAD2. Введення 5 чисел з клавіатури
    cout << "Введіть 5 чисел: \n";
    for (int i = 0; i < 5; i++) {
        cin >> tabA[i];
    }

    // Сортування бульбашкою (за зростанням)
    for (int j = 0; j < 4; j++) {
        for (int i = 0; i < 4 - j; i++) {
            if (tabA[i] > tabA[i + 1]) {
                temp = tabA[i];
                tabA[i] = tabA[i + 1];
                tabA[i + 1] = temp;
            }
        }
    }

    // Виведення відсортованого масиву
    cout << "Відсортовані числа: ";
    for (int i = 0; i < 5; i++) {
        cout << tabA[i] << " ";
    }
    
    return 0;
}

// ZAD1. ЗМІНА СОРТУВАННЯ НА СПАДАЮЧЕ
int temp;
int tabA[] = { 13, 0, -1, 7, 5 };
for (int j = 0; j < 4; j++) {
    for (int i = 0; i < 4 - j; i++) {
        if (tabA[i] < tabA[i + 1]) { // Змінено знак з '>' на '<'
            temp = tabA[i];
            tabA[i] = tabA[i + 1];
            tabA[i + 1] = temp;
        }
    }
}
