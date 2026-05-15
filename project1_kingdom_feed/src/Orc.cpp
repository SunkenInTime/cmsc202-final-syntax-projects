#include "../include/Orc.h"

// TODO: Implement Orc.
// Research:
// - calling a base class constructor from a child initialization list
// - override syntax
// - accessing protected parent members

Orc::Orc(const std::string& name, int hp, int rage): Enemy(name, hp), m_rage(rage){

}

std::string Orc::Type() const {
    return "Orc";
}

void Orc::TakeDamage(int amount) {
    m_hp -= amount * 0.5 * m_rage;

    if(m_hp < 0){
        m_hp = 0;
    }
}
