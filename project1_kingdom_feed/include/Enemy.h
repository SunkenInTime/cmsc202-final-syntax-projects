#ifndef ENEMY_H
#define ENEMY_H

#include <iostream>
#include <string>

// TODO: Make this an abstract parent class.
// It should force polymorphism through base-class pointers.
class Enemy {
protected:
    std::string m_name;
    int m_hp;

public:
    Enemy(const std::string& name, int hp);

    // TODO: Add a virtual destructor. Explain why this matters.
    virtual ~Enemy();

    // TODO: Add at least one pure virtual function.
    virtual std::string Type() const = 0;

    // TODO: Add a virtual function that child classes can override.
    virtual void TakeDamage(int amount);

    bool IsDefeated() const;
    const std::string& GetName() const;
    int GetHP() const;

    friend std::ostream& operator<<(std::ostream& os, const Enemy& enemy);
};

#endif

