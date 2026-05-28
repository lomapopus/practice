#include <iostream>
#include <vector>
#include <string>
#include <set>
#include <unordered_set>
#include <map>
#include <unordered_map>
#include <queue>
#include <stack>
#include <algorithm>

// ==========================================
// 1. Удаление дублей
// ==========================================
void task1_remove_duplicates() {
    int n;
    if (!(std::cin >> n)) return;
    
    std::vector<int> result;
    std::unordered_set<int> seen;
    
    for (int i = 0; i < n; ++i) {
        int x;
        std::cin >> x;
        if (seen.find(x) == seen.end()) {
            seen.insert(x);
            result.push_back(x);
        }
    }
    
    for (int num : result) {
        std::cout << num << " ";
    }
    std::cout << "\n";
}

// ==========================================
// 2. Подсчёт частот слов
// ==========================================
void task2_word_frequencies() {
    int n;
    if (!(std::cin >> n)) return;
    
    std::unordered_map<std::string, int> word_counts;
    std::vector<std::string> order;
    
    for (int i = 0; i < n; ++i) {
        std::string word;
        std::cin >> word;
        if (word_counts[word] == 0) {
            order.push_back(word);
        }
        word_counts[word]++;
    }
    
    for (const auto& word : order) {
        std::cout << word << " " << word_counts[word] << "\n";
    }
}

// ==========================================
// 3. Второй по величине уникальный элемент
// ==========================================
void task3_second_largest() {
    int n;
    if (!(std::cin >> n)) return;
    
    std::set<int> unique_elements;
    for (int i = 0; i < n; ++i) {
        int x;
        std::cin >> x;
        unique_elements.insert(x);
    }
    
    if (unique_elements.size() < 2) {
        std::cout << "NO ELEMENT\n";
        return;
    }
    
    std::vector<int> sorted_v(unique_elements.begin(), unique_elements.end());
    std::cout << sorted_v[sorted_v.size() - 2] << "\n";
}

// ==========================================
// 4. Очередь покупателей
// ==========================================
void task4_customer_queue() {
    int n;
    if (!(std::cin >> n)) return;
    
    std::queue<int> q;
    
    for (int i = 0; i < n; ++i) {
        std::string command;
        std::cin >> command;
        
        if (command == "push") {
            int x;
            std::cin >> x;
            q.push(x);
        } else if (command == "pop") {
            if (!q.empty()) q.pop();
        } else if (command == "front") {
            if (!q.empty()) std::cout << q.front() << "\n";
        } else if (command == "size") {
            std::cout << q.size() << "\n";
        }
    }
}

// ==========================================
// 5. Проверка скобочной последовательности
// ==========================================
void task5_bracket_sequence() {
    std::string s;
    if (!(std::cin >> s)) return;
    
    std::stack<char> st;
    bool is_valid = true;
    
    for (char c : s) {
        if (c == '(' || c == '[' || c == '{') {
            st.push(c);
        } else {
            if (st.empty()) {
                is_valid = false;
                break;
            }
            char top = st.top();
            if ((c == ')' && top == '(') || 
                (c == ']' && top == '[') || 
                (c == '}' && top == '{')) {
                st.pop();
            } else {
                is_valid = false;
                break;
            }
        }
    }
    
    if (is_valid && st.empty()) {
        std::cout << "YES\n";
    } else {
        std::cout << "NO\n";
    }
}

// ==========================================
// 6. Самое частое число
// ==========================================
void task6_most_frequent() {
    int n;
    if (!(std::cin >> n)) return;
    
    std::map<int, int> frequencies;
    for (int i = 0; i < n; ++i) {
        int x;
        std::cin >> x;
        frequencies[x]++;
    }
    
    int most_frequent_num = -1;
    int max_count = -1;
    
    for (const auto& [num, count] : frequencies) {
        if (count > max_count) {
            max_count = count;
            most_frequent_num = num;
        }
    }
    
    std::cout << most_frequent_num << "\n";
}

// ==========================================
// 7. Слияние двух отсортированных массивов
// ==========================================
void task7_merge_arrays() {
    int n, m;
    if (!(std::cin >> n >> m)) return;
    
    std::vector<int> a(n);
    for (int i = 0; i < n; ++i) std::cin >> a[i];
    
    std::vector<int> b(m);
    for (int i = 0; i < m; ++i) std::cin >> b[i];
    
    std::vector<int> result(n + m);
    std::merge(a.begin(), a.end(), b.begin(), b.end(), result.begin());
    
    for (int num : result) {
        std::cout << num << " ";
    }
    std::cout << "\n";
}

// ==========================================
// 8. k-й элемент после сортировки
// ==========================================
void task8_kth_element() {
    int n, k;
    if (!(std::cin >> n >> k)) return;
    
    std::vector<int> arr(n);
    for (int i = 0; i < n; ++i) std::cin >> arr[i];
    
    std::sort(arr.begin(), arr.end());
    std::cout << arr[k - 1] << "\n";
}

// ==========================================
// 9. История действий
// ==========================================
void task9_action_history() {
    int n;
    if (!(std::cin >> n)) return;
    
    std::vector<int> history;
    
    for (int i = 0; i < n; ++i) {
        std::string command;
        std::cin >> command;
        
        if (command == "add") {
            int x;
            std::cin >> x;
            history.push_back(x);
        } else if (command == "undo") {
            if (!history.empty()) history.pop_back();
        } else if (command == "top") {
            if (!history.empty()) std::cout << history.back() << "\n";
        }
    }
}

// ==========================================
// 10. Общие элементы двух массивов
// ==========================================
void task10_common_elements() {
    int n, m;
    
    if (!(std::cin >> n)) return;
    std::set<int> set1;
    for (int i = 0; i < n; ++i) {
        int x;
        std::cin >> x;
        set1.insert(x);
    }
    
    if (!(std::cin >> m)) return;
    std::set<int> set2;
    for (int i = 0; i < m; ++i) {
        int x;
        std::cin >> x;
        set2.insert(x);
    }
    
    std::vector<int> intersection;
    std::set_intersection(set1.begin(), set1.end(),
                          set2.begin(), set2.end(),
                          std::back_inserter(intersection));
    
    for (int num : intersection) {
        std::cout << num << " ";
    }
    std::cout << "\n";
}

// ==========================================
// Точка входа
// ==========================================
int main() {
    // Ускорение ввода-вывода
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    // Раскомментируйте нужную функцию для тестирования конкретной задачи:
    
    // task1_remove_duplicates();
    // task2_word_frequencies();
    // task3_second_largest();
    // task4_customer_queue();
    // task5_bracket_sequence();
    // task6_most_frequent();
    // task7_merge_arrays();
    // task8_kth_element();
    // task9_action_history();
    // task10_common_elements();

    return 0;
}