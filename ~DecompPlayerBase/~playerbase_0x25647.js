// DECOMPILER INFO: laser/game/player/PlayerGameMode 
// REWRITED TO JAVASCRIPT BY KIWINATRA!
// OFFSET: 0x7F8A4C00 | SIZE: 0x3A00 | CRC32: 0x9F4E2D1C
// v68 (Ramen Rebellion - July 2026)
// DECOMPILER WARNING: Heavily obfuscated. Variable names restored via pattern matching.

class PlayerGameMode {
    constructor() {
        // DECOMPILER: @ 0x7F8A4C40
        this.m_state = 0;           // 0 = lobby, 1 = loading, 2 = active, 3 = ended
        this.m_alive = true;
        this.m_position = { x: 0, y: 0 };
        this.m_rotation = 0;
        this.m_velocity = { x: 0, y: 0 };
        this.m_health = 100;
        this.m_maxHealth = 100;
        this.m_ammo = 3;
        this.m_maxAmmo = 3;
        this.m_reloadTimer = 0;
        this.m_superCharge = 0;
        this.m_superMax = 100;
        this.m_gadgetCooldown = 0;
        this.m_starPowerActive = false;
        this.m_hyperchargeActive = false;
        this.m_hyperchargeTimer = 0;
        this.m_spawnTimer = 0;
        this.m_respawnTimer = 0;
        this.m_kills = 0;
        this.m_deaths = 0;
        this.m_damageDealt = 0;
        this.m_healingDealt = 0;
        this.m_gems = 0;
        this.m_team = -1;
        this.m_brawlerId = "";
        this.m_skinId = "";
        this.m_powerLevel = 1;
        this.m_gadgetCount = 1;
        this.m_starPowerCount = 0;
        this.m_hyperchargeCount = 0;
        this.m_buffies = [];
        this.m_lastUpdate = 0;
        this.m_deltaTime = 0;
        this.m_frozen = false;
        this.m_invincible = false;
        this.m_speedMultiplier = 1.0;
        this.m_damageMultiplier = 1.0;
        this.m_healMultiplier = 1.0;
    }

    // DECOMPILER: @ 0x7F8A4D80
    getState() {
        return this.m_state;
    }

    // DECOMPILER: @ 0x7F8A4D90
    setState(p0) {
        this.m_state = p0;
    }

    // DECOMPILER: @ 0x7F8A4DA0
    isAlive() {
        return this.m_alive && this.m_health > 0;
    }

    // DECOMPILER: @ 0x7F8A4DB8
    setAlive(p0) {
        this.m_alive = p0;
    }

    // DECOMPILER: @ 0x7F8A4DC8
    getPosition() {
        return this.m_position;
    }

    // DECOMPILER: @ 0x7F8A4DD8
    setPosition(p0) {
        this.m_position = p0;
    }

    // DECOMPILER: @ 0x7F8A4DE8
    getRotation() {
        return this.m_rotation;
    }

    // DECOMPILER: @ 0x7F8A4DF8
    setRotation(p0) {
        this.m_rotation = p0;
    }

    // DECOMPILER: @ 0x7F8A4E08
    getVelocity() {
        return this.m_velocity;
    }

    // DECOMPILER: @ 0x7F8A4E18
    setVelocity(p0) {
        this.m_velocity = p0;
    }

    // DECOMPILER: @ 0x7F8A4E28
    getHealth() {
        return this.m_health;
    }

    // DECOMPILER: @ 0x7F8A4E38
    setHealth(p0) {
        this.m_health = Math.max(0, Math.min(p0, this.m_maxHealth));
    }

    // DECOMPILER: @ 0x7F8A4E50
    getMaxHealth() {
        return this.m_maxHealth;
    }

    // DECOMPILER: @ 0x7F8A4E60
    setMaxHealth(p0) {
        this.m_maxHealth = p0;
        this.m_health = Math.min(this.m_health, p0);
    }

    // DECOMPILER: @ 0x7F8A4E78
    getAmmo() {
        return this.m_ammo;
    }

    // DECOMPILER: @ 0x7F8A4E88
    setAmmo(p0) {
        this.m_ammo = Math.max(0, Math.min(p0, this.m_maxAmmo));
    }

    // DECOMPILER: @ 0x7F8A4EA0
    getMaxAmmo() {
        return this.m_maxAmmo;
    }

    // DECOMPILER: @ 0x7F8A4EB0
    setMaxAmmo(p0) {
        this.m_maxAmmo = p0;
        this.m_ammo = Math.min(this.m_ammo, p0);
    }

    // DECOMPILER: @ 0x7F8A4EC8
    getSuperCharge() {
        return this.m_superCharge;
    }

    // DECOMPILER: @ 0x7F8A4ED8
    setSuperCharge(p0) {
        this.m_superCharge = Math.max(0, Math.min(p0, this.m_superMax));
    }

    // DECOMPILER: @ 0x7F8A4EF0
    getSuperMax() {
        return this.m_superMax;
    }

    // DECOMPILER: @ 0x7F8A4F00
    setSuperMax(p0) {
        this.m_superMax = p0;
        this.m_superCharge = Math.min(this.m_superCharge, p0);
    }

    // DECOMPILER: @ 0x7F8A4F18
    getGadgetCooldown() {
        return this.m_gadgetCooldown;
    }

    // DECOMPILER: @ 0x7F8A4F28
    setGadgetCooldown(p0) {
        this.m_gadgetCooldown = p0;
    }

    // DECOMPILER: @ 0x7F8A4F38
    isStarPowerActive() {
        return this.m_starPowerActive;
    }

    // DECOMPILER: @ 0x7F8A4F48
    setStarPowerActive(p0) {
        this.m_starPowerActive = p0;
    }

    // DECOMPILER: @ 0x7F8A4F58
    isHyperchargeActive() {
        return this.m_hyperchargeActive;
    }

    // DECOMPILER: @ 0x7F8A4F68
    setHyperchargeActive(p0) {
        this.m_hyperchargeActive = p0;
    }

    // DECOMPILER: @ 0x7F8A4F78
    getHyperchargeTimer() {
        return this.m_hyperchargeTimer;
    }

    // DECOMPILER: @ 0x7F8A4F88
    setHyperchargeTimer(p0) {
        this.m_hyperchargeTimer = p0;
    }

    // DECOMPILER: @ 0x7F8A4F98
    getSpawnTimer() {
        return this.m_spawnTimer;
    }

    // DECOMPILER: @ 0x7F8A4FA8
    setSpawnTimer(p0) {
        this.m_spawnTimer = p0;
    }

    // DECOMPILER: @ 0x7F8A4FB8
    getRespawnTimer() {
        return this.m_respawnTimer;
    }

    // DECOMPILER: @ 0x7F8A4FC8
    setRespawnTimer(p0) {
        this.m_respawnTimer = p0;
    }

    // DECOMPILER: @ 0x7F8A4FD8
    getKills() {
        return this.m_kills;
    }

    // DECOMPILER: @ 0x7F8A4FE8
    addKill() {
        this.m_kills++;
    }

    // DECOMPILER: @ 0x7F8A4FF8
    getDeaths() {
        return this.m_deaths;
    }

    // DECOMPILER: @ 0x7F8A5008
    addDeath() {
        this.m_deaths++;
    }

    // DECOMPILER: @ 0x7F8A5018
    getDamageDealt() {
        return this.m_damageDealt;
    }

    // DECOMPILER: @ 0x7F8A5028
    addDamageDealt(p0) {
        this.m_damageDealt += p0;
    }

    // DECOMPILER: @ 0x7F8A5038
    getHealingDealt() {
        return this.m_healingDealt;
    }

    // DECOMPILER: @ 0x7F8A5048
    addHealingDealt(p0) {
        this.m_healingDealt += p0;
    }

    // DECOMPILER: @ 0x7F8A5058
    getGems() {
        return this.m_gems;
    }

    // DECOMPILER: @ 0x7F8A5068
    setGems(p0) {
        this.m_gems = Math.max(0, p0);
    }

    // DECOMPILER: @ 0x7F8A5078
    getTeam() {
        return this.m_team;
    }

    // DECOMPILER: @ 0x7F8A5088
    setTeam(p0) {
        this.m_team = p0;
    }

    // DECOMPILER: @ 0x7F8A5098
    getBrawlerId() {
        return this.m_brawlerId;
    }

    // DECOMPILER: @ 0x7F8A50A8
    setBrawlerId(p0) {
        this.m_brawlerId = p0;
    }

    // DECOMPILER: @ 0x7F8A50B8
    getSkinId() {
        return this.m_skinId;
    }

    // DECOMPILER: @ 0x7F8A50C8
    setSkinId(p0) {
        this.m_skinId = p0;
    }

    // DECOMPILER: @ 0x7F8A50D8
    getPowerLevel() {
        return this.m_powerLevel;
    }

    // DECOMPILER: @ 0x7F8A50E8
    setPowerLevel(p0) {
        this.m_powerLevel = p0;
    }

    // DECOMPILER: @ 0x7F8A50F8
    getBuffies() {
        return this.m_buffies;
    }

    // DECOMPILER: @ 0x7F8A5108
    addBuffie(p0) {
        this.m_buffies.push(p0);
    }

    // DECOMPILER: @ 0x7F8A5118
    isFrozen() {
        return this.m_frozen;
    }

    // DECOMPILER: @ 0x7F8A5128
    setFrozen(p0) {
        this.m_frozen = p0;
    }

    // DECOMPILER: @ 0x7F8A5138
    isInvincible() {
        return this.m_invincible;
    }

    // DECOMPILER: @ 0x7F8A5148
    setInvincible(p0) {
        this.m_invincible = p0;
    }

    // DECOMPILER: @ 0x7F8A5158
    getSpeedMultiplier() {
        return this.m_speedMultiplier;
    }

    // DECOMPILER: @ 0x7F8A5168
    setSpeedMultiplier(p0) {
        this.m_speedMultiplier = p0;
    }

    // DECOMPILER: @ 0x7F8A5178
    getDamageMultiplier() {
        return this.m_damageMultiplier;
    }

    // DECOMPILER: @ 0x7F8A5188
    setDamageMultiplier(p0) {
        this.m_damageMultiplier = p0;
    }

    // DECOMPILER: @ 0x7F8A5198
    getHealMultiplier() {
        return this.m_healMultiplier;
    }

    // DECOMPILER: @ 0x7F8A51A8
    setHealMultiplier(p0) {
        this.m_healMultiplier = p0;
    }

    // DECOMPILER: @ 0x7F8A51B8
    damage(p0) {
        // DECOMPILER: @ 0x7F8A51C8
        if (this.m_invincible || !this.m_alive) {
            return 0;
        }

        // DECOMPILER: @ 0x7F8A51E0
        let nDamage = Math.floor(p0 * this.m_damageMultiplier);
        let nActual = Math.min(nDamage, this.m_health);

        // DECOMPILER: @ 0x7F8A51F8
        this.m_health -= nActual;

        // DECOMPILER: @ 0x7F8A5200
        if (this.m_health <= 0) {
            this.m_health = 0;
            this.m_alive = false;
            this.m_state = 3;
        }

        // DECOMPILER: @ 0x7F8A5218
        return nActual;
    }

    // DECOMPILER: @ 0x7F8A5228
    heal(p0) {
        // DECOMPILER: @ 0x7F8A5238
        if (!this.m_alive) {
            return 0;
        }

        // DECOMPILER: @ 0x7F8A5248
        let nHeal = Math.floor(p0 * this.m_healMultiplier);
        let nActual = Math.min(nHeal, this.m_maxHealth - this.m_health);

        // DECOMPILER: @ 0x7F8A5260
        this.m_health += nActual;
        this.m_healingDealt += nActual;

        // DECOMPILER: @ 0x7F8A5270
        return nActual;
    }

    // DECOMPILER: @ 0x7F8A5280
    update(p0) {
        // DECOMPILER: @ 0x7F8A5290
        this.m_deltaTime = p0;
        this.m_lastUpdate = Date.now();

        // DECOMPILER: @ 0x7F8A52A8
        // Update timers
        if (this.m_reloadTimer > 0) {
            this.m_reloadTimer -= p0;
            if (this.m_reloadTimer <= 0) {
                this.m_reloadTimer = 0;
                if (this.m_ammo < this.m_maxAmmo) {
                    this.m_ammo++;
                }
            }
        }

        // DECOMPILER: @ 0x7F8A52D0
        if (this.m_hyperchargeActive) {
            this.m_hyperchargeTimer -= p0;
            if (this.m_hyperchargeTimer <= 0) {
                this.m_hyperchargeActive = false;
                this.m_hyperchargeTimer = 0;
            }
        }

        // DECOMPILER: @ 0x7F8A52F0
        if (this.m_gadgetCooldown > 0) {
            this.m_gadgetCooldown -= p0;
            if (this.m_gadgetCooldown < 0) {
                this.m_gadgetCooldown = 0;
            }
        }

        // DECOMPILER: @ 0x7F8A5308
        if (this.m_respawnTimer > 0) {
            this.m_respawnTimer -= p0;
            if (this.m_respawnTimer <= 0) {
                this.m_respawnTimer = 0;
                this.m_alive = true;
                this.m_health = this.m_maxHealth;
                this.m_state = 2;
            }
        }
    }

    // DECOMPILER: @ 0x7F8A5330
    respawn() {
        // DECOMPILER: @ 0x7F8A5340
        this.m_alive = true;
        this.m_health = this.m_maxHealth;
        this.m_ammo = this.m_maxAmmo;
        this.m_superCharge = 0;
        this.m_frozen = false;
        this.m_invincible = true;
        this.m_state = 2;

        // DECOMPILER: @ 0x7F8A5370
        // Invincibility lasts 1 second
        setTimeout(() => {
            this.m_invincible = false;
        }, 1000);
    }

    // DECOMPILER: @ 0x7F8A5388
    resetStats() {
        // DECOMPILER: @ 0x7F8A5398
        this.m_kills = 0;
        this.m_deaths = 0;
        this.m_damageDealt = 0;
        this.m_healingDealt = 0;
        this.m_gems = 0;
    }

    // DECOMPILER: @ 0x7F8A53C0
    getStats() {
        // DECOMPILER: @ 0x7F8A53D0
        return {
            kills: this.m_kills,
            deaths: this.m_deaths,
            damage: this.m_damageDealt,
            healing: this.m_healingDealt,
            gems: this.m_gems
        };
    }

    // DECOMPILER: @ 0x7F8A5400
    toJSON() {
        // DECOMPILER: @ 0x7F8A5410
        return {
            state: this.m_state,
            alive: this.m_alive,
            position: this.m_position,
            rotation: this.m_rotation,
            velocity: this.m_velocity,
            health: this.m_health,
            maxHealth: this.m_maxHealth,
            ammo: this.m_ammo,
            maxAmmo: this.m_maxAmmo,
            superCharge: this.m_superCharge,
            superMax: this.m_superMax,
            gadgetCooldown: this.m_gadgetCooldown,
            starPowerActive: this.m_starPowerActive,
            hyperchargeActive: this.m_hyperchargeActive,
            kills: this.m_kills,
            deaths: this.m_deaths,
            damageDealt: this.m_damageDealt,
            healingDealt: this.m_healingDealt,
            gems: this.m_gems,
            team: this.m_team,
            brawlerId: this.m_brawlerId,
            skinId: this.m_skinId,
            powerLevel: this.m_powerLevel,
            buffies: this.m_buffies,
            speedMultiplier: this.m_speedMultiplier,
            damageMultiplier: this.m_damageMultiplier,
            healMultiplier: this.m_healMultiplier
        };
    }

    // DECOMPILER: @ 0x7F8A54D0
    fromJSON(p0) {
        // DECOMPILER: @ 0x7F8A54E0
        this.m_state = p0.state || 0;
        this.m_alive = p0.alive !== undefined ? p0.alive : true;
        this.m_position = p0.position || { x: 0, y: 0 };
        this.m_rotation = p0.rotation || 0;
        this.m_velocity = p0.velocity || { x: 0, y: 0 };
        this.m_health = p0.health || 100;
        this.m_maxHealth = p0.maxHealth || 100;
        this.m_ammo = p0.ammo || 3;
        this.m_maxAmmo = p0.maxAmmo || 3;
        this.m_superCharge = p0.superCharge || 0;
        this.m_superMax = p0.superMax || 100;
        this.m_gadgetCooldown = p0.gadgetCooldown || 0;
        this.m_starPowerActive = p0.starPowerActive || false;
        this.m_hyperchargeActive = p0.hyperchargeActive || false;
        this.m_kills = p0.kills || 0;
        this.m_deaths = p0.deaths || 0;
        this.m_damageDealt = p0.damageDealt || 0;
        this.m_healingDealt = p0.healingDealt || 0;
        this.m_gems = p0.gems || 0;
        this.m_team = p0.team || -1;
        this.m_brawlerId = p0.brawlerId || "";
        this.m_skinId = p0.skinId || "";
        this.m_powerLevel = p0.powerLevel || 1;
        this.m_buffies = p0.buffies || [];
        this.m_speedMultiplier = p0.speedMultiplier || 1.0;
        this.m_damageMultiplier = p0.damageMultiplier || 1.0;
        this.m_healMultiplier = p0.healMultiplier || 1.0;
    }
}

// DECOMPILER: @ 0x7F8A5600
// EXPORT - PlayerGameMode
if (typeof module !== 'undefined' && module.exports) {
    module.exports = PlayerGameMode;
}