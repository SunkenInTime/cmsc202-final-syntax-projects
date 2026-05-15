#ifndef ARCHER_TOWER_H
#define ARCHER_TOWER_H

#include "Tower.h"

class ArcherTower : public Tower {
public:
    ArcherTower(const std::string& name, int damage);

    std::string Type() const override;

    // TODO: Override Attack with slightly different behavior.
    void Attack(Enemy& enemy) const override;
};

#endif

