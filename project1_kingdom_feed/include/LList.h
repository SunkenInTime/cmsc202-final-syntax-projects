#ifndef LLIST_H
#define LLIST_H

#include <iostream>
#include <iterator>
#include <stdexcept>

// TODO: This entire file must stay in the header because it is a template.
// Research why templated class definitions usually cannot live only in .cpp files.

template <typename T>
class LList {
private:
    struct Node {
        T m_data;
        Node* m_next;

        // TODO: Write a Node constructor.

        Node(T data, Node* next): m_data(data), m_next(next) {

        }
    };

    Node* m_head;
    int m_size;

    // TODO: Write a private helper that deep-copies another list.
    void CopyFrom(const LList<T>& other){
        //should I assume that the current list is clear LOL
        Node* prevNode = nullptr;
        Node* nextOtherNode = other.m_head;
        for (int i=0; i < other.Size(); i++){


            Node* newNode = new Node(nextOtherNode->m_data, nullptr);


            if(m_head == nullptr){
                m_head = newNode;
            }else{
                prevNode->m_next = newNode;
            }
            prevNode = newNode;
            nextOtherNode = nextOtherNode->m_next;
            m_size++;
        }
    }

public:
    // TODO: Default constructor.
    LList(){
        m_head = nullptr;
        m_size = 0;
    }

    // TODO: Rule of Three part 1: destructor.
    ~LList(){
        Clear();
    }

    // TODO: Rule of Three part 2: copy constructor.
    LList(const LList<T>& other) : m_head(nullptr), m_size(0) {

        CopyFrom(other);
    }

    // TODO: Rule of Three part 3: overloaded assignment operator.
    LList<T>& operator=(const LList<T>& other){
        if(this != &other){
            Clear();
            CopyFrom(other);
        }

        return *this;
    }

    // TODO: Queue behavior: add to back.
    void Enqueue(const T& value){
        Node* currentNode = m_head;
        Node* nodeToAdd = new Node(value, nullptr);


        if(currentNode == nullptr){
            m_head = nodeToAdd;
            m_size++;
            return;
        }

        while (currentNode->m_next != nullptr){
            currentNode = currentNode->m_next;
        }

        currentNode->m_next = nodeToAdd;
        m_size++;

    }

    // TODO: Queue behavior: remove from front.
    T Dequeue(){
        Node* currentNode = m_head;
        Node* prevNode = nullptr;

        while (currentNode->m_next != nullptr){
            prevNode = currentNode;
            currentNode = currentNode->m_next;
        }

        prevNode-> m_next = nullptr;
        delete currentNode;

    }

    // TODO: Stack behavior: add to front.
    void Push(const T& value);

    // TODO: Stack behavior: remove from front. Can call Dequeue if your logic matches.
    T Pop();

    // TODO: Return front item by const reference. Throw if empty.
    const T& Front() const;

    bool IsEmpty() const;
    int Size() const;

    // TODO: Delete every node and reset list state.

    void Clear(){
        Node* currentNode = m_head;

        while (currentNode != nullptr){
            Node* prevNode = currentNode;
            currentNode = currentNode->m_next;

            delete prevNode;

        }
        m_size = 0;
        m_head = nullptr;
    }
    // TODO: Print all items using operator<< on T.
    void Display() const;
};

// TODO: Implement template methods below this line.
// Keep method definitions short and test each method before writing the next.

#endif
