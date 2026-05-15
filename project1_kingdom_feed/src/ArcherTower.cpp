#include "ArcherTower.h"
#include "Enemy.h"
#include "Tower.h"

// TODO: Implement ArcherTower.

ArcherTower::ArcherTower(const std::string& name, int damage):Tower(name, damage){

}

std::string ArcherTower::Type() const {
    return "Archer Tower";
}

void ArcherTower::Attack(Enemy& enemy) const{
    enemy.TakeDamage(m_damage * 2);
}
