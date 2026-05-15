#ifndef LLIST_H
#define LLIST_H

#include <iostream>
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
    };

    Node* m_head;
    int m_size;

    // TODO: Write a private helper that deep-copies another list.
    void CopyFrom(const LList<T>& other);

public:
    // TODO: Default constructor.
    LList();

    // TODO: Rule of Three part 1: destructor.
    ~LList();

    // TODO: Rule of Three part 2: copy constructor.
    LList(const LList<T>& other);

    // TODO: Rule of Three part 3: overloaded assignment operator.
    LList<T>& operator=(const LList<T>& other);

    // TODO: Queue behavior: add to back.
    void Enqueue(const T& value);

    // TODO: Queue behavior: remove from front.
    T Dequeue();

    // TODO: Stack behavior: add to front.
    void Push(const T& value);

    // TODO: Stack behavior: remove from front. Can call Dequeue if your logic matches.
    T Pop();

    // TODO: Return front item by const reference. Throw if empty.
    const T& Front() const;

    bool IsEmpty() const;
    int Size() const;

    // TODO: Delete every node and reset list state.
    void Clear();

    // TODO: Print all items using operator<< on T.
    void Display() const;
};

// TODO: Implement template methods below this line.
// Keep method definitions short and test each method before writing the next.

#endif

