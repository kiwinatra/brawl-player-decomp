// the morning light is turning blue
// feeling is bizzaree
// the night is almost over
// i still dont know where you are
// my freinds are syaying
// shut up kevin
// just get in the caar
// i just wanna be right there you areeee
// oh my goood
// =========================================
// DECOMPILER INFO: laser/game/player/PlayerGameMode.cpp
// OFFSET: 0x7F8A5500 | SIZE: 0x2A00 | CRC32: 0xA1F4B8C7
// v68 (Ramen Rebellion - July 2026)

#include "PlayerGameMode.h"
#include <cstring>
#include <cmath>

namespace laser {
namespace game {
namespace player {

// DECOMPILER: ctor @ 0x7F8A5500
PlayerGameMode::PlayerGameMode()
{
    // DECOMPILER: @ 0x7F8A5510
    m_state = 0;
    m_alive = true;
    m_positionX = 0.0f;
    m_positionY = 0.0f;
    m_rotation = 0.0f;
    m_velocityX = 0.0f;
    m_velocityY = 0.0f;
    m_health = 100;
    m_maxHealth = 100;
    m_ammo = 3;
    m_maxAmmo = 3;
    m_reloadTimer = 0.0f;
    m_superCharge = 0;
    m_superMax = 100;
    m_gadgetCooldown = 0.0f;
    m_starPowerActive = false;
    m_hyperchargeActive = false;
    m_hyperchargeTimer = 0.0f;
    m_spawnTimer = 0.0f;
    m_respawnTimer = 0.0f;
    m_kills = 0;
    m_deaths = 0;
    m_damageDealt = 0;
    m_healingDealt = 0;
    m_gems = 0;
    m_team = -1;
    m_brawlerId = nullptr;
    m_skinId = nullptr;
    m_powerLevel = 1;
    m_gadgetCount = 1;
    m_starPowerCount = 0;
    m_hyperchargeCount = 0;
    m_buffies = nullptr;
    m_buffiesCount = 0;
    m_buffiesCapacity = 0;
    m_frozen = false;
    m_invincible = false;
    m_speedMultiplier = 1.0f;
    m_damageMultiplier = 1.0f;
    m_healMultiplier = 1.0f;
    m_lastUpdate = 0;
    m_deltaTime = 0.0f;
    
    // DECOMPILER: memset @ 0x7F8A55A0
    for (int i = 0; i < 4; i++) {
        m_padding[i] = nullptr;
    }
}

// DECOMPILER: dtor @ 0x7F8A55C0
PlayerGameMode::~PlayerGameMode()
{
    // DECOMPILER: @ 0x7F8A55D0
    if (m_brawlerId) {
        delete[] m_brawlerId;
        m_brawlerId = nullptr;
    }
    
    // DECOMPILER: @ 0x7F8A55E8
    if (m_skinId) {
        delete[] m_skinId;
        m_skinId = nullptr;
    }
    
    // DECOMPILER: @ 0x7F8A5600 <- cap thats 0x7F8A5632
    // i just wanna kill myself
    // cuz supercell coders are half brain
    // WHY THE FUCK ARE YOU ADDING M BUFFIES THEN THEY ARE BOOLEAN
    if (m_buffies) {
        for (int i = 0; i < m_buffiesCount; i++) {
            if (m_buffies[i]) {
                delete[] m_buffies[i];
            }
        }
        delete[] m_buffies;
        m_buffies = nullptr;
        m_buffiesCount = 0;
        m_buffiesCapacity = 0;
    }
}

// DECOMPILER: @ 0x7F8A5630
int PlayerGameMode::getState() const
{
    // DECOMPILER: @ 0x7F8A5638
    return m_state;
}

// DECOMPILER: @ 0x7F8A5640
void PlayerGameMode::setState(int p0)
{
    // DECOMPILER: @ 0x7F8A5648
    m_state = p0;
}

// DECOMPILER: @ 0x7F8A5650
bool PlayerGameMode::isAlive() const
{
    // DECOMPILER: @ 0x7F8A5658
    return m_alive && m_health > 0;
}

// DECOMPILER: @ 0x7F8A5668
void PlayerGameMode::setAlive(bool p0)
{
    // DECOMPILER: @ 0x7F8A5670
    m_alive = p0;
}

// DECOMPILER: @ 0x7F8A5678
LogicVector2* PlayerGameMode::getPosition()
{
    // DECOMPILER: @ 0x7F8A5680
    // DECOMPILER: returns reference to internal vector
    return nullptr; // stub
}

// DECOMPILER: @ 0x7F8A5688
void PlayerGameMode::setPosition(const LogicVector2& p0)
{
    // DECOMPILER: @ 0x7F8A5690
    m_positionX = p0.getX();
    m_positionY = p0.getY();
}

// DECOMPILER: @ 0x7F8A56A0
float PlayerGameMode::getRotation() const
{
    // DECOMPILER: @ 0x7F8A56A8
    return m_rotation;
}

// DECOMPILER: @ 0x7F8A56B0
void PlayerGameMode::setRotation(float p0)
{
    // DECOMPILER: @ 0x7F8A56B8
    m_rotation = p0;
}

// DECOMPILER: @ 0x7F8A56C0
LogicVector2* PlayerGameMode::getVelocity()
{
    // DECOMPILER: @ 0x7F8A56C8
    return nullptr; // stub
}

// DECOMPILER: @ 0x7F8A56D0
void PlayerGameMode::setVelocity(const LogicVector2& p0)
{
    // DECOMPILER: @ 0x7F8A56D8
    m_velocityX = p0.getX();
    m_velocityY = p0.getY();
}

// DECOMPILER: @ 0x7F8A56E8
int PlayerGameMode::getHealth() const
{
    // DECOMPILER: @ 0x7F8A56F0
    return m_health;
}

// DECOMPILER: @ 0x7F8A56F8
void PlayerGameMode::setHealth(int p0)
{
    // DECOMPILER: @ 0x7F8A5700
    if (p0 < 0) {
        m_health = 0;
    } else if (p0 > m_maxHealth) {
        m_health = m_maxHealth;
    } else {
        m_health = p0;
    }
}

// DECOMPILER: @ 0x7F8A5718
int PlayerGameMode::getMaxHealth() const
{
    // DECOMPILER: @ 0x7F8A5720
    return m_maxHealth;
}

// DECOMPILER: @ 0x7F8A5728
void PlayerGameMode::setMaxHealth(int p0)
{
    // DECOMPILER: @ 0x7F8A5730
    m_maxHealth = p0;
    if (m_health > p0) {
        m_health = p0;
    }
}

// DECOMPILER: @ 0x7F8A5740
int PlayerGameMode::getAmmo() const
{
    // DECOMPILER: @ 0x7F8A5748
    return m_ammo;
}

// DECOMPILER: @ 0x7F8A5750
void PlayerGameMode::setAmmo(int p0)
{
    // DECOMPILER: @ 0x7F8A5758
    if (p0 < 0) {
        m_ammo = 0;
    } else if (p0 > m_maxAmmo) {
        m_ammo = m_maxAmmo;
    } else {
        m_ammo = p0;
    }
}

// DECOMPILER: @ 0x7F8A5770
int PlayerGameMode::getMaxAmmo() const
{
    // DECOMPILER: @ 0x7F8A5778
    return m_maxAmmo;
}

// DECOMPILER: @ 0x7F8A5780
void PlayerGameMode::setMaxAmmo(int p0)
{
    // DECOMPILER: @ 0x7F8A5788
    m_maxAmmo = p0;
    if (m_ammo > p0) {
        m_ammo = p0;
    }
}

// DECOMPILER: @ 0x7F8A5798
int PlayerGameMode::getSuperCharge() const
{
    // DECOMPILER: @ 0x7F8A57A0
    return m_superCharge;
}

// DECOMPILER: @ 0x7F8A57A8
void PlayerGameMode::setSuperCharge(int p0)
{
    // DECOMPILER: @ 0x7F8A57B0
    if (p0 < 0) {
        m_superCharge = 0;
    } else if (p0 > m_superMax) {
        m_superCharge = m_superMax;
    } else {
        m_superCharge = p0;
    }
}

// DECOMPILER: @ 0x7F8A57C8
int PlayerGameMode::getSuperMax() const
{
    // DECOMPILER: @ 0x7F8A57D0
    return m_superMax;
}

// DECOMPILER: @ 0x7F8A57D8
void PlayerGameMode::setSuperMax(int p0)
{
    // DECOMPILER: @ 0x7F8A57E0
    m_superMax = p0;
    if (m_superCharge > p0) {
        m_superCharge = p0;
    }
}

// DECOMPILER: @ 0x7F8A57F0
float PlayerGameMode::getGadgetCooldown() const
{
    // DECOMPILER: @ 0x7F8A57F8
    return m_gadgetCooldown;
}

// DECOMPILER: @ 0x7F8A5800
void PlayerGameMode::setGadgetCooldown(float p0)
{
    // DECOMPILER: @ 0x7F8A5808
    m_gadgetCooldown = p0;
}

// DECOMPILER: @ 0x7F8A5810
bool PlayerGameMode::isStarPowerActive() const
{
    // DECOMPILER: @ 0x7F8A5818
    return m_starPowerActive;
}

// DECOMPILER: @ 0x7F8A5820
void PlayerGameMode::setStarPowerActive(bool p0)
{
    // DECOMPILER: @ 0x7F8A5828
    m_starPowerActive = p0;
}

// DECOMPILER: @ 0x7F8A5830
bool PlayerGameMode::isHyperchargeActive() const
{
    // DECOMPILER: @ 0x7F8A5838
    return m_hyperchargeActive;
}

// DECOMPILER: @ 0x7F8A5840
void PlayerGameMode::setHyperchargeActive(bool p0)
{
    // DECOMPILER: @ 0x7F8A5848
    m_hyperchargeActive = p0;
}

// DECOMPILER: @ 0x7F8A5850
float PlayerGameMode::getHyperchargeTimer() const
{
    // DECOMPILER: @ 0x7F8A5858
    return m_hyperchargeTimer;
}

// DECOMPILER: @ 0x7F8A5860
void PlayerGameMode::setHyperchargeTimer(float p0)
{
    // DECOMPILER: @ 0x7F8A5868
    m_hyperchargeTimer = p0;
}

// DECOMPILER: @ 0x7F8A5870
float PlayerGameMode::getSpawnTimer() const
{
    // DECOMPILER: @ 0x7F8A5878
    return m_spawnTimer;
}

// DECOMPILER: @ 0x7F8A5880
void PlayerGameMode::setSpawnTimer(float p0)
{
    // DECOMPILER: @ 0x7F8A5888
    m_spawnTimer = p0;
}

// DECOMPILER: @ 0x7F8A5890
float PlayerGameMode::getRespawnTimer() const
{
    // DECOMPILER: @ 0x7F8A5898
    return m_respawnTimer;
}

// DECOMPILER: @ 0x7F8A58A0
void PlayerGameMode::setRespawnTimer(float p0)
{
    // DECOMPILER: @ 0x7F8A58A8
    m_respawnTimer = p0;
}

// DECOMPILER: @ 0x7F8A58B0
int PlayerGameMode::getKills() const
{
    // DECOMPILER: @ 0x7F8A58B8
    return m_kills;
}

// DECOMPILER: @ 0x7F8A58C0
void PlayerGameMode::addKill()
{
    // DECOMPILER: @ 0x7F8A58C8
    m_kills++;
}

// DECOMPILER: @ 0x7F8A58D0
int PlayerGameMode::getDeaths() const
{
    // DECOMPILER: @ 0x7F8A58D8
    return m_deaths;
}

// DECOMPILER: @ 0x7F8A58E0
void PlayerGameMode::addDeath()
{
    // DECOMPILER: @ 0x7F8A58E8
    m_deaths++;
}

// DECOMPILER: @ 0x7F8A58F0
int PlayerGameMode::getDamageDealt() const
{
    // DECOMPILER: @ 0x7F8A58F8
    return m_damageDealt;
}

// DECOMPILER: @ 0x7F8A5900
void PlayerGameMode::addDamageDealt(int p0)
{
    // DECOMPILER: @ 0x7F8A5908
    if (p0 > 0) {
        m_damageDealt += p0;
    }
}

// DECOMPILER: @ 0x7F8A5918
int PlayerGameMode::getHealingDealt() const
{
    // DECOMPILER: @ 0x7F8A5920
    return m_healingDealt;
}

// DECOMPILER: @ 0x7F8A5928
void PlayerGameMode::addHealingDealt(int p0)
{
    // DECOMPILER: @ 0x7F8A5930
    if (p0 > 0) {
        m_healingDealt += p0;
    }
}

// DECOMPILER: @ 0x7F8A5940
int PlayerGameMode::getGems() const
{
    // DECOMPILER: @ 0x7F8A5948
    return m_gems;
}

// DECOMPILER: @ 0x7F8A5950
void PlayerGameMode::setGems(int p0)
{
    // DECOMPILER: @ 0x7F8A5958
    if (p0 < 0) {
        m_gems = 0;
    } else {
        m_gems = p0;
    }
}

// DECOMPILER: @ 0x7F8A5968
int PlayerGameMode::getTeam() const
{
    // DECOMPILER: @ 0x7F8A5970
    return m_team;
}

// DECOMPILER: @ 0x7F8A5978
void PlayerGameMode::setTeam(int p0)
{
    // DECOMPILER: @ 0x7F8A5980
    m_team = p0;
}

// DECOMPILER: @ 0x7F8A5988
const char* PlayerGameMode::getBrawlerId() const
{
    // DECOMPILER: @ 0x7F8A5990
    return m_brawlerId;
}

// DECOMPILER: @ 0x7F8A5998
void PlayerGameMode::setBrawlerId(const char* p0)
{
    // DECOMPILER: @ 0x7F8A59A0
    if (m_brawlerId) {
        delete[] m_brawlerId;
        m_brawlerId = nullptr;
    }
    
    // DECOMPILER: @ 0x7F8A59B0
    if (p0) {
        int nLen = strlen(p0);
        m_brawlerId = new char[nLen + 1];
        strcpy(m_brawlerId, p0);
    }
}

// DECOMPILER: @ 0x7F8A59C8
const char* PlayerGameMode::getSkinId() const
{
    // DECOMPILER: @ 0x7F8A59D0
    return m_skinId;
}

// DECOMPILER: @ 0x7F8A59D8
void PlayerGameMode::setSkinId(const char* p0)
{
    // DECOMPILER: @ 0x7F8A59E0
    if (m_skinId) {
        delete[] m_skinId;
        m_skinId = nullptr;
    }
    
    // DECOMPILER: @ 0x7F8A59F0
    if (p0) {
        int nLen = strlen(p0);
        m_skinId = new char[nLen + 1];
        strcpy(m_skinId, p0);
    }
}

// DECOMPILER: @ 0x7F8A5A08
int PlayerGameMode::getPowerLevel() const
{
    // DECOMPILER: @ 0x7F8A5A10
    return m_powerLevel;
}

// DECOMPILER: @ 0x7F8A5A18
void PlayerGameMode::setPowerLevel(int p0)
{
    // DECOMPILER: @ 0x7F8A5A20
    if (p0 < 1) {
        m_powerLevel = 1;
    } else if (p0 > 11) {
        m_powerLevel = 11;
    } else {
        m_powerLevel = p0;
    }
}

// DECOMPILER: @ 0x7F8A5A38
bool PlayerGameMode::isFrozen() const
{
    // DECOMPILER: @ 0x7F8A5A40
    return m_frozen;
}

// DECOMPILER: @ 0x7F8A5A48
void PlayerGameMode::setFrozen(bool p0)
{
    // DECOMPILER: @ 0x7F8A5A50
    m_frozen = p0;
}

// DECOMPILER: @ 0x7F8A5A58
bool PlayerGameMode::isInvincible() const
{
    // DECOMPILER: @ 0x7F8A5A60
    return m_invincible;
}

// DECOMPILER: @ 0x7F8A5A68
void PlayerGameMode::setInvincible(bool p0)
{
    // DECOMPILER: @ 0x7F8A5A70
    m_invincible = p0;
}

// DECOMPILER: @ 0x7F8A5A78
float PlayerGameMode::getSpeedMultiplier() const
{
    // DECOMPILER: @ 0x7F8A5A80
    return m_speedMultiplier;
}

// DECOMPILER: @ 0x7F8A5A88
void PlayerGameMode::setSpeedMultiplier(float p0)
{
    // DECOMPILER: @ 0x7F8A5A90
    if (p0 < 0.0f) {
        m_speedMultiplier = 0.0f;
    } else {
        m_speedMultiplier = p0;
    }
}

// DECOMPILER: @ 0x7F8A5AA0
float PlayerGameMode::getDamageMultiplier() const
{
    // DECOMPILER: @ 0x7F8A5AA8
    return m_damageMultiplier;
}

// DECOMPILER: @ 0x7F8A5AB0
void PlayerGameMode::setDamageMultiplier(float p0)
{
    // DECOMPILER: @ 0x7F8A5AB8
    if (p0 < 0.0f) {
        m_damageMultiplier = 0.0f;
    } else {
        m_damageMultiplier = p0;
    }
}

// DECOMPILER: @ 0x7F8A5AC8
float PlayerGameMode::getHealMultiplier() const
{
    // DECOMPILER: @ 0x7F8A5AD0
    return m_healMultiplier;
}

// DECOMPILER: @ 0x7F8A5AD8
void PlayerGameMode::setHealMultiplier(float p0)
{
    // DECOMPILER: @ 0x7F8A5AE0
    if (p0 < 0.0f) {
        m_healMultiplier = 0.0f;
    } else {
        m_healMultiplier = p0;
    }
}

// DECOMPILER: @ 0x7F8A5AF0
int PlayerGameMode::damage(int p0)
{
    // DECOMPILER: @ 0x7F8A5B00
    if (m_invincible || !m_alive) {
        return 0;
    }
    
    // DECOMPILER: @ 0x7F8A5B18
    int nDamage = (int)(p0 * m_damageMultiplier);
    int nActual = (nDamage < m_health) ? nDamage : m_health;
    
    // DECOMPILER: @ 0x7F8A5B30
    m_health -= nActual;
    
    // DECOMPILER: @ 0x7F8A5B38
    if (m_health <= 0) {
        m_health = 0;
        m_alive = false;
        m_state = 3;
        m_respawnTimer = 2.0f;  // 2 second respawn
    }
    
    // DECOMPILER: @ 0x7F8A5B58
    return nActual;
}

// DECOMPILER: @ 0x7F8A5B68
int PlayerGameMode::heal(int p0)
{
    // DECOMPILER: @ 0x7F8A5B78
    if (!m_alive) {
        return 0;
    }
    
    // DECOMPILER: @ 0x7F8A5B88
    int nHeal = (int)(p0 * m_healMultiplier);
    int nActual = (nHeal < (m_maxHealth - m_health)) ? nHeal : (m_maxHealth - m_health);
    
    // DECOMPILER: @ 0x7F8A5BA0
    m_health += nActual;
    m_healingDealt += nActual;
    
    // DECOMPILER: @ 0x7F8A5BB0
    return nActual;
}

// DECOMPILER: @ 0x7F8A5BC0
void PlayerGameMode::update(float p0)
{
    // DECOMPILER: @ 0x7F8A5BD0
    m_deltaTime = p0;
    m_lastUpdate = time(nullptr);
    
    // DECOMPILER: @ 0x7F8A5BE8
    // Update reload timer
    if (m_reloadTimer > 0.0f) {
        m_reloadTimer -= p0;
        if (m_reloadTimer <= 0.0f) {
            m_reloadTimer = 0.0f;
            if (m_ammo < m_maxAmmo) {
                m_ammo++;
            }
        }
    }
    
    // DECOMPILER: @ 0x7F8A5C18
    // Update hypercharge timer
    if (m_hyperchargeActive) {
        m_hyperchargeTimer -= p0;
        if (m_hyperchargeTimer <= 0.0f) {
            m_hyperchargeActive = false;
            m_hyperchargeTimer = 0.0f;
        }
    }
    
    // DECOMPILER: @ 0x7F8A5C40
    // Update gadget cooldown
    if (m_gadgetCooldown > 0.0f) {
        m_gadgetCooldown -= p0;
        if (m_gadgetCooldown < 0.0f) {
            m_gadgetCooldown = 0.0f;
        }
    }
    
    // DECOMPILER: @ 0x7F8A5C60
    // Update respawn timer
    if (m_respawnTimer > 0.0f) {
        m_respawnTimer -= p0;
        if (m_respawnTimer <= 0.0f) {
            m_respawnTimer = 0.0f;
            respawn();
        }
    }
}

// DECOMPILER: @ 0x7F8A5C90
void PlayerGameMode::respawn()
{
    // DECOMPILER: @ 0x7F8A5CA0
    m_alive = true;
    m_health = m_maxHealth;
    m_ammo = m_maxAmmo;
    m_superCharge = 0;
    m_frozen = false;
    m_invincible = true;
    m_state = 2;
    m_respawnTimer = 0.0f;
    
    // DECOMPILER: @ 0x7F8A5CD8
    
}

// DECOMPILER: @ 0x7F8A5CE8
void PlayerGameMode::resetStats()
{
    // DECOMPILER: @ 0x7F8A5CF8
    m_kills = 0;
    m_deaths = 0;
    m_damageDealt = 0;
    m_healingDealt = 0;
    m_gems = 0;
}

} // namespace player
} // namespace game
} // namespace laser