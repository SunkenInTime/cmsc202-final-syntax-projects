#ifndef GAME_EXCEPTION_H
#define GAME_EXCEPTION_H

#include <exception>
#include <string>

// TODO: Make a custom exception.
// Research std::exception and overriding what().
class GameException : public std::exception {
private:
    std::string m_message;

public:
    explicit GameException(const std::string& message);
    const char* what() const noexcept override;
};

#endif
