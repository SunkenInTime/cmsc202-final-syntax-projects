#ifndef POST_H
#define POST_H

#include <iostream>
#include <string>

// TODO: This class is deliberately small so you can practice class syntax,
// constructors, getters, operator overloading, and friend functions.
class Post {
private:
    int m_id;
    std::string m_author;
    std::string m_message;
    int m_priority;

public:
    // TODO: Write a default constructor in Post.cpp.
    Post();

    // TODO: Write an overloaded constructor using an initialization list.
    Post(int id, const std::string& author, const std::string& message, int priority);

    // TODO: Add const getters for every member.

    // TODO: Overload operator< so higher priority can be compared.
    bool operator<(const Post& other) const;

    // TODO: Overload operator== so two posts compare by id.
    bool operator==(const Post& other) const;

    // TODO: Implement this friend function in Post.cpp.
    friend std::ostream& operator<<(std::ostream& os, const Post& post);
};

#endif

