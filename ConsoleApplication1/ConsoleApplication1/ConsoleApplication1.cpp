#include <iostream>
#include <string>

using namespace std;

// Структура вузла завдання 2
struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode* next) : val(x), next(next) {}
};

// Завдання 1
// 1. Звичайна рекурсія
string reverseString(string str) {
    if (str.empty()) return "";
    return reverseString(str.substr(1)) + str[0];
}

// 2. Хвостова рекурсія
string reverseStringTail(string str, string acc = "") {
    if (str.empty()) return acc;
    return reverseStringTail(str.substr(0, str.length() - 1), str.back() + acc);
}

// Завдання 2: Зміна місцями сусідніх вузлів
// 1. Звичайна рекурсія
ListNode* swapPairs(ListNode* head) {
    if (!head || !head->next) return head;

    ListNode* secondNode = head->next;
    head->next = swapPairs(secondNode->next);
    secondNode->next = head;

    return secondNode;
}

// 2. Хвостова рекурсія
ListNode* swapPairsTail(ListNode* head, ListNode* prev = nullptr, ListNode* newHead = nullptr) {
    if (!head || !head->next) return newHead ? newHead : head;

    ListNode* secondNode = head->next;
    ListNode* nextPair = secondNode->next;

    secondNode->next = head;
    head->next = nextPair;

    if (prev) prev->next = secondNode;

    return swapPairsTail(nextPair, head, newHead ? newHead : secondNode);
}

// Завдання 3
// 1. Звичайна рекурсія
int fib(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;
    return fib(n - 1) + fib(n - 2);
}

// 2. Хвостова рекурсія
int fibTail(int n, int a = 0, int b = 1) {
    if (n == 0) return a;
    if (n == 1) return b;
    return fibTail(n - 1, b, a + b);
}

// Завдання 4
// 1. Звичайна рекурсія
int climbStairs(int n) {
    if (n == 1) return 1;
    if (n == 2) return 2;
    return climbStairs(n - 1) + climbStairs(n - 2);
}

// 2. Хвостова рекурсія
int climbStairsTail(int n, int a = 1, int b = 2) {
    if (n == 1) return a;
    if (n == 2) return b;
    return climbStairsTail(n - 1, b, a + b);
}

// Завдання 5
// 1. Звичайна рекурсія
double myPow(double x, long long n) {
    if (n == 0) return 1.0;
    if (n < 0) return 1.0 / myPow(x, -n);

    if (n % 2 == 0) {
        double half = myPow(x, n / 2);
        return half * half;
    }

    return x * myPow(x, n - 1);
}

// 2. Хвостова рекурсія
double myPowTail(double x, long long n, double acc = 1.0) {
    if (n == 0) return acc;
    if (n < 0) return myPowTail(1.0 / x, -n, acc);

    if (n % 2 == 0) return myPowTail(x * x, n / 2, acc);

    return myPowTail(x, n - 1, acc * x);
}

// Допоміжна функція для друку списку (завдання 2)
void printList(ListNode* head) {
    while (head != nullptr) {
        cout << head->val << " ";
        head = head->next;
    }
    cout << endl;
}


int main() {
    // Задача 1: Зворотний рядок
    cout << "Task 1 (Reverse): " << reverseString("tiger") << endl;

    // Задача 2
    // список з прикладу: 1 -> 2 -> 3 -> 4
    ListNode* n4 = new ListNode(4);
    ListNode* n3 = new ListNode(3, n4);
    ListNode* n2 = new ListNode(2, n3);
    ListNode* n1 = new ListNode(1, n2);

    cout << "Task 2 (Swap Pairs): ";
    ListNode* swapped = swapPairs(n1);
    printList(swapped); 

    cout << "Task 3 (Fibonacci): " << fib(4) << endl;

 
    cout << "Task 4 (Climbing Stairs): " << climbStairs(3) << endl;

    cout << "Task 5 (Pow): " << myPow(2.0, 10) << endl;

    return 0;
}