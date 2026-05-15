#include "../include/GameException.h"

// TODO: Implement constructor and what().
GameException::GameException(const std::string& message)
    : m_message(message) {
}

const char* GameException::what() const noexcept {
    return m_message.c_str();
}
