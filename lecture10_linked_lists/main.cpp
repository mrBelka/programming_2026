#include <iostream>
#include <vector>

void swap(int* a, int* b) {
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

void swap(int& a, int b) {
    int tmp = a;
    a = b;
    b = tmp;
}
// #pragma pack(1)
struct Node {
    Node* next; // 8
    int value; // 4 + 4 (выравнивание)
};
// #pragma pop()

void Add(Node* head, int value) {
    Node* p = new Node;
    p->value = value;
    p->next = head->next;
    head->next = p;
}

void Clear(Node* head) {
    Node* p = head->next;
    while(p != nullptr) {
        Node* prev_p = p;
        p = p->next;
        delete prev_p;
    }
}

void Print(Node* head) {
   Node* p = head->next;
    while(p != nullptr) {
        std::cout << p->value << " ";
        p = p->next;
    } 
    std::cout << std::endl;
}

void Insert(Node* head, size_t offset, int value) {
    Node* p = head;
    size_t index = 0;
    while (p != nullptr && index != offset) {
        p = p->next;
        ++index;
    }

    if (p == nullptr) {
        std::cerr << "Out of index" << std::endl;
        return;
    }

    Add(p, value);
}

void Erase(Node* head, size_t offset) {
    Node* p = head;
    size_t index = 0;
    while (p != nullptr && index != offset) {
        p = p->next;
        ++index;
    }

    if (p == nullptr || p->next == nullptr) {
        std::cerr << "Out of index" << std::endl;
        return;
    }

    p->next = p->next->next;
    delete p->next;
}

int main() {
    Node* head = new Node;
    head->next = nullptr;

    Add(head, 10);
    Add(head, 12);
    Print(head);
    Insert(head, 0, 13);
    Print(head);
    Erase(head, 2);
    Print(head);

    Clear(head);
    delete head;


    //std::cerr << sizeof(Node) << std::endl;
    /*int a = 10;
    int b = 5;
    swap(a, b);
    swap(&a, &b);

    //int& x = sumOfEvenDigitsOfNumber;
    int n;
    std::cin >> n;
    int* arr = new int[n];
    // ...
    delete[] arr;

    std::vector<int> vec;
    // идиома RAII
    // int* begin
    // int* end
    // int* capacity
    vec.reserve(10000); // begin == end, cap 10000
    vec.size(); // 0
    vec.capacity(); // 10000
    vec.push_back(1);
    vec.push_back(2000);
    vec[0];
    vec[1];
    //vec[2];
    vec.at(2);


    // 
    vec.resize(10000, 1); // 0
    // std::vector<int> vec(10000, 1);
    // begin = 0;
    // end = 10000;
    // cap = 10000;
    vec[0];
    vec[9999];
    vec.push_back(1);

    std::vector<int> vec1 = {1,2,3,4,5};

    vec.insert(vec.begin() + 2, 1);
    vec.erase(vec.begin());

    vec.clear();
    // begin = 0, end = 0, cap не меняется
    vec.shrink_to_fit();
    // cap = end*/

}