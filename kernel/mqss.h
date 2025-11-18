#define LEVELS 6
#define MQSS_PROC_QUANTUM 40
#define MQSS_LEVEL_QUANTUM 1000
#define MQSS_STARTING_LEVEL 0
#define I_QUEUE(act, idx) act == 0 ? idx : idx + LEVELS
