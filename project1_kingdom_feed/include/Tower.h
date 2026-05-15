#ifndef TOWER_H
#define TOWER_H

#include "Enemy.h"
#include <memory>
#include <string>

// TODO: Parent class for towers.
class Tower {
protected:
    std::string m_name;
    int m_damage;

public:
    Tower(const std::string& name, int damage);
    virtual ~Tower();

    virtual std::string Type() const = 0;

    // TODO: Make this virtual. Use Enemy& first, then try Enemy* later.
    virtual void Attack(Enemy& enemy) const;

    const std::string& GetName() const;
};

#endif

