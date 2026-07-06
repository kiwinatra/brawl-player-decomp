// DECOMPILER INFO: laser/game/player/PlayerGameMode.h
// OFFSET: 0x7F8A4C00 | SIZE: 0x2A0 | CRC32: 0x9F4E2D1C
// v68 (Ramen Rebellion - July 2026)

#ifndef PLAYER_GAME_MODE_H
#define PLAYER_GAME_MODE_H


// disabled error suggesties cuz annoying
#include "game/logic/math/LogicVector2.h"
#include "game/logic/utils/LogicArrayList.h"
#include "titan/logic/LogicDefines.h"

namespace laser {
namespace game {
namespace player {

class PlayerGameMode
{
public:
    // DECOMPILER: ctor @ 0x7F8A4C40 | vtable[0]
    PlayerGameMode();
    
    // DECOMPILER: dtor @ 0x7F8A4D00 | vtable[1]
    ~PlayerGameMode();

    // DECOMPILER: @ 0x7F8A4D80 | vtable[2]
    int getState() const;
    
    // DECOMPILER: @ 0x7F8A4D90 | vtable[3]
    void setState(int p0);
    
    // DECOMPILER: @ 0x7F8A4DA0 | vtable[4]
    bool isAlive() const;
    
    // DECOMPILER: @ 0x7F8A4DB8 | vtable[5]
    void setAlive(bool p0);
    
    // DECOMPILER: @ 0x7F8A4DC8 | vtable[6]
    LogicVector2* getPosition();
    
    // DECOMPILER: @ 0x7F8A4DD8 | vtable[7]
    void setPosition(const LogicVector2& p0);
    
    // DECOMPILER: @ 0x7F8A4DE8 | vtable[8]
    float getRotation() const;
    
    // DECOMPILER: @ 0x7F8A4DF8 | vtable[9]
    void setRotation(float p0);
    
    // DECOMPILER: @ 0x7F8A4E08 | vtable[10]
    LogicVector2* getVelocity();
    
    // DECOMPILER: @ 0x7F8A4E18 | vtable[11]
    void setVelocity(const LogicVector2& p0);
    
    // DECOMPILER: @ 0x7F8A4E28 | vtable[12]
    int getHealth() const;
    
    // DECOMPILER: @ 0x7F8A4E38 | vtable[13]
    void setHealth(int p0);
    
    // DECOMPILER: @ 0x7F8A4E50 | vtable[14]
    int getMaxHealth() const;
    
    // DECOMPILER: @ 0x7F8A4E60 | vtable[15]
    void setMaxHealth(int p0);
    
    // DECOMPILER: @ 0x7F8A4E78 | vtable[16]
    int getAmmo() const;
    
    // DECOMPILER: @ 0x7F8A4E88 | vtable[17]
    void setAmmo(int p0);
    
    // DECOMPILER: @ 0x7F8A4EA0 | vtable[18]
    int getMaxAmmo() const;
    
    // DECOMPILER: @ 0x7F8A4EB0 | vtable[19]
    void setMaxAmmo(int p0);
    
    // DECOMPILER: @ 0x7F8A4EC8 | vtable[20]
    int getSuperCharge() const;
    
    // DECOMPILER: @ 0x7F8A4ED8 | vtable[21]
    void setSuperCharge(int p0);
    
    // DECOMPILER: @ 0x7F8A4EF0 | vtable[22]
    int getSuperMax() const;
    
    // DECOMPILER: @ 0x7F8A4F00 | vtable[23]
    void setSuperMax(int p0);
    
    // DECOMPILER: @ 0x7F8A4F18 | vtable[24]
    float getGadgetCooldown() const;
    
    // DECOMPILER: @ 0x7F8A4F28 | vtable[25]
    void setGadgetCooldown(float p0);
    
    // DECOMPILER: @ 0x7F8A4F38 | vtable[26]
    bool isStarPowerActive() const;
    
    // DECOMPILER: @ 0x7F8A4F48 | vtable[27]
    void setStarPowerActive(bool p0);
    
    // DECOMPILER: @ 0x7F8A4F58 | vtable[28]
    bool isHyperchargeActive() const;
    
    // DECOMPILER: @ 0x7F8A4F68 | vtable[29]
    void setHyperchargeActive(bool p0);
    
    // DECOMPILER: @ 0x7F8A4F78 | vtable[30]
    float getHyperchargeTimer() const;
    
    // DECOMPILER: @ 0x7F8A4F88 | vtable[31]
    void setHyperchargeTimer(float p0);
    
    // DECOMPILER: @ 0x7F8A4F98 | vtable[32]
    float getSpawnTimer() const;
    
    // DECOMPILER: @ 0x7F8A4FA8 | vtable[33]
    void setSpawnTimer(float p0);
    
    // DECOMPILER: @ 0x7F8A4FB8 | vtable[34]
    float getRespawnTimer() const;
    
    // DECOMPILER: @ 0x7F8A4FC8 | vtable[35]
    void setRespawnTimer(float p0);
    
    // DECOMPILER: @ 0x7F8A4FD8 | vtable[36]
    int getKills() const;
    
    // DECOMPILER: @ 0x7F8A4FE8 | vtable[37]
    void addKill();
    
    // DECOMPILER: @ 0x7F8A4FF8 | vtable[38]
    int getDeaths() const;
    
    // DECOMPILER: @ 0x7F8A5008 | vtable[39]
    void addDeath();
    
    // DECOMPILER: @ 0x7F8A5018 | vtable[40]
    int getDamageDealt() const;
    
    // DECOMPILER: @ 0x7F8A5028 | vtable[41]
    void addDamageDealt(int p0);
    
    // DECOMPILER: @ 0x7F8A5038 | vtable[42]
    int getHealingDealt() const;
    
    // DECOMPILER: @ 0x7F8A5048 | vtable[43]
    void addHealingDealt(int p0);
    
    // DECOMPILER: @ 0x7F8A5058 | vtable[44]
    int getGems() const;
    
    // DECOMPILER: @ 0x7F8A5068 | vtable[45]
    void setGems(int p0);
    
    // DECOMPILER: @ 0x7F8A5078 | vtable[46]
    int getTeam() const;
    
    // DECOMPILER: @ 0x7F8A5088 | vtable[47]
    void setTeam(int p0);
    
    // DECOMPILER: @ 0x7F8A5098 | vtable[48]
    const char* getBrawlerId() const;
    
    // DECOMPILER: @ 0x7F8A50A8 | vtable[49]
    void setBrawlerId(const char* p0);
    
    // DECOMPILER: @ 0x7F8A50B8 | vtable[50]
    const char* getSkinId() const;
    
    // DECOMPILER: @ 0x7F8A50C8 | vtable[51]
    void setSkinId(const char* p0);
    
    // DECOMPILER: @ 0x7F8A50D8 | vtable[52]
    int getPowerLevel() const;
    
    // DECOMPILER: @ 0x7F8A50E8 | vtable[53]
    void setPowerLevel(int p0);
    
    // DECOMPILER: @ 0x7F8A50F8 | vtable[54]
    bool isFrozen() const;
    
    // DECOMPILER: @ 0x7F8A5108 | vtable[55]
    void setFrozen(bool p0);
    
    // DECOMPILER: @ 0x7F8A5118 | vtable[56]
    bool isInvincible() const;
    
    // DECOMPILER: @ 0x7F8A5128 | vtable[57]
    void setInvincible(bool p0);
    
    // DECOMPILER: @ 0x7F8A5138 | vtable[58]
    float getSpeedMultiplier() const;
    
    // DECOMPILER: @ 0x7F8A5148 | vtable[59]
    void setSpeedMultiplier(float p0);
    
    // DECOMPILER: @ 0x7F8A5158 | vtable[60]
    float getDamageMultiplier() const;
    
    // DECOMPILER: @ 0x7F8A5168 | vtable[61]
    void setDamageMultiplier(float p0);
    
    // DECOMPILER: @ 0x7F8A5178 | vtable[62]
    float getHealMultiplier() const;
    
    // DECOMPILER: @ 0x7F8A5188 | vtable[63]
    void setHealMultiplier(float p0);
    
    // DECOMPILER: @ 0x7F8A5198 | vtable[64]
    int damage(int p0);
    
    // DECOMPILER: @ 0x7F8A5228 | vtable[65]
    int heal(int p0);
    
    // DECOMPILER: @ 0x7F8A5280 | vtable[66]
    void update(float p0);
    
    // DECOMPILER: @ 0x7F8A5330 | vtable[67]
    void respawn();
    
    // DECOMPILER: @ 0x7F8A5388 | vtable[68]
    void resetStats();

private:
    // DECOMPILER: @ 0x7F8A5400
    int m_state;                    // 0=lobby,1=loading,2=active,3=ended
    // DECOMPILER: @ 0x7F8A5404
    bool m_alive;
    // DECOMPILER: @ 0x7F8A5408
    float m_positionX;
    // DECOMPILER: @ 0x7F8A540C
    float m_positionY;
    // DECOMPILER: @ 0x7F8A5410
    float m_rotation;
    // DECOMPILER: @ 0x7F8A5414
    float m_velocityX;
    // DECOMPILER: @ 0x7F8A5418
    float m_velocityY;
    // DECOMPILER: @ 0x7F8A541C
    int m_health;
    // DECOMPILER: @ 0x7F8A5420
    int m_maxHealth;
    // DECOMPILER: @ 0x7F8A5424
    int m_ammo;
    // DECOMPILER: @ 0x7F8A5428
    int m_maxAmmo;
    // DECOMPILER: @ 0x7F8A542C
    float m_reloadTimer;
    // DECOMPILER: @ 0x7F8A5430
    int m_superCharge;
    // DECOMPILER: @ 0x7F8A5434
    int m_superMax;
    // DECOMPILER: @ 0x7F8A5438
    float m_gadgetCooldown;
    // DECOMPILER: @ 0x7F8A543C
    bool m_starPowerActive;
    // DECOMPILER: @ 0x7F8A5440
    bool m_hyperchargeActive;
    // DECOMPILER: @ 0x7F8A5444
    float m_hyperchargeTimer;
    // DECOMPILER: @ 0x7F8A5448
    float m_spawnTimer;
    // DECOMPILER: @ 0x7F8A544C
    float m_respawnTimer;
    // DECOMPILER: @ 0x7F8A5450
    int m_kills;
    // DECOMPILER: @ 0x7F8A5454
    int m_deaths;
    // DECOMPILER: @ 0x7F8A5458
    int m_damageDealt;
    // DECOMPILER: @ 0x7F8A545C
    int m_healingDealt;
    // DECOMPILER: @ 0x7F8A5460
    int m_gems;
    // DECOMPILER: @ 0x7F8A5464
    int m_team;
    // DECOMPILER: @ 0x7F8A5468
    char* m_brawlerId;
    // DECOMPILER: @ 0x7F8A5470
    char* m_skinId;
    // DECOMPILER: @ 0x7F8A5478
    int m_powerLevel;
    // DECOMPILER: @ 0x7F8A547C
    int m_gadgetCount;
    // DECOMPILER: @ 0x7F8A5480
    int m_starPowerCount;
    // DECOMPILER: @ 0x7F8A5484
    int m_hyperchargeCount;
    // DECOMPILER: @ 0x7F8A5488
    char** m_buffies;
    // DECOMPILER: @ 0x7F8A5490
    int m_buffiesCount;
    // DECOMPILER: @ 0x7F8A5494
    int m_buffiesCapacity;
    // DECOMPILER: @ 0x7F8A5498
    bool m_frozen;
    // DECOMPILER: @ 0x7F8A5499
    bool m_invincible;
    // DECOMPILER: @ 0x7F8A549C
    float m_speedMultiplier;
    // DECOMPILER: @ 0x7F8A54A0
    float m_damageMultiplier;
    // DECOMPILER: @ 0x7F8A54A4
    float m_healMultiplier;
    // DECOMPILER: @ 0x7F8A54A8
    long long m_lastUpdate;
    // DECOMPILER: @ 0x7F8A54B0
    float m_deltaTime;
    // DECOMPILER: @ 0x7F8A54B4
    void* m_padding[4];

    // DECOMPILER: vtable @ 0x7F8A4C30
    void* vtable;
};

} // namespace player
} // namespace game
} // namespace laser

#endif // PLAYER_GAME_MODE_H