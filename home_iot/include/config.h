/*
* config.h - Configurações do sistema
*
* As constantes MAX_* dimensionam os arrays das estruturas em memória
* partilhada (são fixadas na compilação). Os valores lidos do config.txt
* são limites de utilização e nunca podem exceder estas constantes.
*/
#ifndef CONFIG_H
#define CONFIG_H
#define MAX_KEYS 50
#define MAX_SENSORS 20
#define MAX_ACTUATORS 10
#define MAX_RULES 30
#define MAX_ALERTS 100
#define CONFIG_FILE "config/config.txt"
typedef struct {
char name[20];
int is_high_power; /* 1 = consome orçamento de energia */
} actuator_cfg_t;
typedef struct {
int time_unit_ms; /* duração de 1 ut em milissegundos */
int max_keys;
int max_sensors;
int max_actuators;
int max_energy_budget;
int max_rules;
int max_alerts;
int cooldown_min; /* ut */
int cooldown_max; /* ut */
int history_flush_interval; /* ut */
int snapshot_interval; /* ut */
int sensor_timeout; /* ut */
int reading_buffer_size;
actuator_cfg_t actuators[MAX_ACTUATORS];
int n_actuators;
} config_t;
/* Lê e valida o ficheiro de configuração. Devolve 0 em caso de sucesso. */
int config_load(const char *path, config_t *cfg);
#endif