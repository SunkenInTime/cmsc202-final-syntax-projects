#include "../include/Post.h"
#include "string"
#include <ostream>
// TODO: Implement all Post methods here.
// Research:
// - initialization lists
// - const member functions
// - friend ostream operator overload syntax

Post::Post() : m_id(0), m_author(""), m_message(""), m_priority(0){


}


Post::Post(int id, const std::string& author, const std::string& message, int priority) : m_id(id), m_author(author), m_message(message), m_priority(priority){


}


bool Post::operator<(const Post& other) const {
  return  m_priority <  other.m_priority;
}

bool Post::operator==(const Post& other) const{
    return m_id == other.m_id;
}


std::ostream& operator<<(std::ostream& os, const Post& post){
    os << "id: "<< post.m_id << ",\n"
    << "author: " << post.m_author << ",\n"
    << "message: " << post.m_message << ",\n"
    << "priority: " << post.m_priority << "\n";

    return os;
}
