#ifndef ORC_H
#define ORC_H

#include "Enemy.h"

class Orc : public Enemy {
private:
    int m_rage;

public:
    Orc(const std::string& name, int hp, int rage);

    // TODO: Override Type.
    std::string Type() const override;

    // TODO: Override TakeDamage so rage changes the behavior somehow.
    void TakeDamage(int amount) override;
};

#endif

