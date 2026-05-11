/*
 * SQUIRREL TERMINATOR NETWORK MONITOR 3000 (STNM3K)
 * Version: 0.69
 * Platform: WINDOWS ME ONLY (GLORY BE)
 *
 * "Watching your network with the vigilance of Polish cows on 3 AM cocaine laps."
 *
 * This software is a simulated security tool designed to monitor 'threats'
 * using ASCII-based visualizations and random event generation.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <unistd.h>

#include <sys/stat.h>
#include <sys/types.h>

/* --- CONFIGURATION MACROS --- */
#define VERSION "0.69"
#define PLATFORM "WINDOWS ME (GLORY BE)"
#define LOG_DIR "logs"
#define LOG_FILE "logs/holy_scrolls.txt"
#define METER_WIDTH 20
#define GRAPH_HEIGHT 5
#define MAX_GRAPH_VAL 20
#define THREAT_MAX_CHANGE 15
#define GRAPH_THREAT_HIGH 15
#define GRAPH_THREAT_MID 8
#define CLEAR_SCREEN "\x1B[H\x1B[J"

/* ANSI Colors */
#define RED "\x1B[31m"
#define GRN "\x1B[32m"
#define YEL "\x1B[33m"
#define RESET "\x1B[0m"

/* Global state */
int raw_alert_mode = 0;

/* --- CORE SYSTEM UTILITIES --- */

/**
 * Securely zeros memory to prevent sensitive data from lingering.
 * @param p Pointer to memory.
 * @param n Size of memory.
 */
void secure_memzero(void *p, size_t n) {
    if (p == NULL) return;
    volatile unsigned char *ptr = (volatile unsigned char *)p;
    while (n--) *ptr++ = 0;
    __asm__ __volatile__("" : : "r"(p) : "memory");
}

/**
 * Displays the holy scrolls of truth (logs).
 */
void view_holy_scrolls() {
    FILE *fp = fopen(LOG_FILE, "r");
    char buffer[256];

    printf("\x1B[H\x1B[J"); // Clear screen
    printf("--- THE HOLY SCROLLS OF TRUTH ---\n\n");

    if (fp == NULL) {
        printf("The scrolls are empty. No threats have been documented... yet.\n");
    } else {
        while (fgets(buffer, sizeof(buffer), fp)) {
            printf("%s", buffer);
        }
        fclose(fp);
    }

    printf("\nPress ENTER to return to the sacred main menu...");
    fflush(stdout);
    getchar(); // Wait for enter
}

/**
 * Initializes the system by seeding the RNG and ensuring the log directory exists.
 */
void init_system() {
    srand(time(NULL));
    struct stat st = {0};
    if (stat(LOG_DIR, &st) == -1) {
        mkdir(LOG_DIR, 0700);
    }
}

/**
 * Logs a message to the holy scrolls of truth.
 * @param event The event message to log.
 */
void log_event(const char *event) {
    FILE *fp = fopen(LOG_FILE, "a");
    if (fp == NULL) {
        perror("Failed to open holy scrolls for writing");
        return;
    }

    time_t now = time(NULL);
    char *timestamp = ctime(&now);
    if (timestamp) {
        timestamp[strlen(timestamp) - 1] = '\0'; // Remove trailing newline
    } else {
        timestamp = "UNKNOWN TIME";
    }

    fprintf(fp, "[%s] COCAINE-COW-LOG: %s\n", timestamp, event);
    fclose(fp);
}

/* --- VISUALIZATION ENGINE --- */

/**
 * Renders the squirrel threat meter.
 * @param level Threat level from 0 to 100.
 */
void print_threat_meter(int level) {
    const char *color = GRN;
    const char *status = "[SECURE  ]";
    static const char bars_fill[] = "####################";
    static const char bars_empty[] = "--------------------";

    if (level > 85) {
        color = RED;
        status = "[CRITICAL]";
    } else if (level > 70) {
        color = YEL;
        status = "[CAUTION ]";
    }

    int bars = (level * METER_WIDTH) / 100;
    printf("SQUIRREL THREAT METER: %s%s [%.*s%.*s] %d%%%s\n",
           color, status, bars, bars_fill, METER_WIDTH - bars, bars_empty, level, RESET);
}

/**
 * Renders the GUI graph of chaos.
 */
void print_graph_of_chaos() {
    static const char bars_X[]    = "XXXXXXXXXXXXXXXXXXXX";
    static const char bars_star[] = "********************";
    static const char bars_dot[]  = "....................";
    static const char bars_empty[]= "                    ";

    printf("GUI GRAPH OF CHAOS (Network Volatility):\n");
    for (int i = 0; i < GRAPH_HEIGHT; i++) {
        int val = rand() % (MAX_GRAPH_VAL + 1);
        const char *color = GRN;
        const char *status = "[SECURE  ]";
        const char *chars = bars_dot;

        if (val > GRAPH_THREAT_HIGH) {
            color = RED;
            status = "[CRITICAL]";
            chars = bars_X;
        } else if (val > GRAPH_THREAT_MID) {
            color = YEL;
            status = "[CAUTION ]";
            chars = bars_star;
        }

        printf("%s%s %2d |%.*s%.*s%s\n",
               color, status, val, val, chars, MAX_GRAPH_VAL - val, bars_empty, RESET);
    }
    printf("               +-------------------- (Acorns/sec)\n");
}

/* --- CORE ENGINE LOGIC --- */

/**
 * Returns a random threat message for the paranoid user.
 */
const char* get_random_threat() {
    const char* threats[] = {
        "WiFi Acorn detected in sector 7!",
        "Bush-based spy spotted near router!",
        "Talibani rodent infiltrating sacred machine!",
        "Google Machine spy attempted packet injection!",
        "Suspicious squirrel movement near pillow fort!",
        "Polish cow alert: Laps being run at 3 AM!",
        "Fungal network interference detected!",
        "Infected acorn payload intercepted!"
    };
    return threats[rand() % 8];
}

/**
 * Enters the main monitoring loop.
 */
void engage_defenses() {
    printf("\n--- ENGAGING DEFENSES ---\n");
    printf("GLORY BE! GLORY BE! GLORY BE!\n");
    log_event("DEFENSES ENGAGED. SHARPENING ACORNS.");

    int threat_level = 10;
    while (1) {
        // Clear screen
        printf(CLEAR_SCREEN);

        printf("🖥️  SQUIRREL TERMINATOR NETWORK MONITOR 3000 (STNM3K) v%s\n", VERSION);
        printf("PLATFORM: %s\n", PLATFORM);
        printf("RAW-ALERT MODE: %s\n\n", raw_alert_mode ? "ENABLED (MAX PARANOIA)" : "DISABLED");

        int range = raw_alert_mode ? 41 : 31;
        int offset = raw_alert_mode ? 20 : 15;
        int change = (rand() % range) - offset;

        threat_level += change;
        if (threat_level < 0) threat_level = 0;
        if (threat_level > 100) threat_level = 100;

        print_threat_meter(threat_level);
        printf("\n");
        print_graph_of_chaos();

        if (threat_level > 70) {
            const char* threat = get_random_threat();
            const char* alert_name = (threat_level > 85) ? "RED SQUIRREL ALERT" : "YELLOW ACORN ALERT";
            const char* alert_color = (threat_level > 85) ? RED : YEL;

            printf("\n%s!!! %s !!!%s\n", alert_color, alert_name, RESET);
            printf("ALERT: %s\n", threat);
            log_event(threat);
            printf("Fungal Network Messaging: ENCRYPTED ALERT SENT TO PILLOW FORT.\n");
        }

        printf("\nMonitoring... (Ctrl+C to retreat to your pillow fort)\n");
        fflush(stdout);
        sleep(1);
    }
}

/**
 * Handles user authentication via the sacred prayer.
 * @return 1 if authenticated, 0 otherwise.
 */
int authenticate_user() {
    char command[100];
    int prayer_count = 0;
    int authenticated = 0;

    printf("🖥️  STNM3K v%s INITIALIZED\n", VERSION);
    printf("Recite \"GLORY BE\" three times to proceed.\n");

    while (prayer_count < 3) {
        printf("(%d/3) > ", prayer_count + 1);
        if (fgets(command, sizeof(command), stdin) == NULL) break;

        // Trim trailing newline
        command[strcspn(command, "\r\n")] = 0;

        if (strcmp(command, "GLORY BE") == 0) {
            prayer_count++;
        } else {
            printf("\nINCORRECT PRAYER.\n");
            printf("The Polish cows are disappointed and the Google Machine is laughing at you.\n");
            break;
        }
    }

    if (prayer_count == 3) {
        printf("\nAuthentication successful. Welcome, Sentinel.\n");
        authenticated = 1;
    }

    secure_memzero(command, sizeof(command));
    return authenticated;
}

/* --- MAIN ENTRY POINT --- */

int main() {
    init_system();

    if (!authenticate_user()) {
        return 1;
    }

    char command[100];
    while (1) {
        printf("\n--- SACRED MAIN MENU ---\n");
        printf("1. ENGAGE DEFENSES\n");
        printf("2. VIEW HOLY SCROLLS\n");
        printf("3. TOGGLE RAW-ALERT MODE\n");
        printf("4. EXIT (COWARDLY)\n");
        printf("> ");

        if (fgets(command, sizeof(command), stdin) == NULL) break;
        command[strcspn(command, "\r\n")] = 0;

        if (strcmp(command, "1") == 0 || strcmp(command, "ENGAGE DEFENSES") == 0) {
            engage_defenses();
        } else if (strcmp(command, "2") == 0 || strcmp(command, "VIEW HOLY SCROLLS") == 0) {
            view_holy_scrolls();
        } else if (strcmp(command, "3") == 0 || strcmp(command, "TOGGLE RAW-ALERT MODE") == 0) {
            raw_alert_mode = !raw_alert_mode;
            printf("\nRAW-ALERT MODE %s!\n", raw_alert_mode ? "ENABLED" : "DISABLED");
        } else if (strcmp(command, "4") == 0 || strcmp(command, "EXIT") == 0 || strcmp(command, "EXIT (COWARDLY)") == 0) {
            printf("Cowardice detected. The squirrels have already won. Your pillow fort is compromised.\n");
            break;
        } else {
            printf("\nUnknown command. The Google Machine is confused.\n");
        }
    }

    return 0;
}
