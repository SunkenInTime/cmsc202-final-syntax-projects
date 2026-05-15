#include "../include/Enemy.h"
#include <ostream>

// TODO: Implement parent constructor, virtual destructor, TakeDamage, getters,
// and ostream operator.

Enemy::Enemy(const std::string& name, int hp) : m_hp(hp), m_name(name){

}

Enemy::~Enemy(){

}

void Enemy::TakeDamage(int amount){
    m_hp -= amount;
    if (m_hp < 0 ){
        m_hp = 0;
    }
}

bool Enemy::IsDefeated() const{
    return m_hp <=0;
}
const std::string& Enemy::GetName() const{
    return m_name;
}
int Enemy::GetHP() const{
    return m_hp;
}

std::ostream& operator<<(std::ostream& os, const Enemy& enemy){
    os << "Name: " << enemy.m_name << ",\n"
    << "HP: " << enemy.m_hp << "\n";

    return os;
}
