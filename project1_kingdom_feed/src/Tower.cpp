#include "Tower.h"
#include "Enemy.h"

// TODO: Implement Tower methods.
// Challenge: print a message that proves dynamic binding is happening.

Tower::Tower(const std::string& name, int damage) : m_name(name), m_damage(damage){


}

void Tower::Attack(Enemy& enemy) const {
    enemy.TakeDamage(m_damage);
}

const std::string& Tower::GetName() const{
  return m_name;
}
