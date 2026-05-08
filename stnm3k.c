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

/* Simulation Constants */
#define GRAPH_HEIGHT 5
#define MAX_GRAPH_VAL 20
#define THREAT_MAX_CHANGE 15
#define GRAPH_THREAT_HIGH 15
#define GRAPH_THREAT_MID 8

/* ANSI Escape Codes */
#define CLEAR_SCREEN "\x1B[H\x1B[J"
#define RED   "\x1B[31m"
#define GRN   "\x1B[32m"
#define YEL   "\x1B[33m"
#define CYN   "\x1B[36m"
#define MAG   "\x1B[35m"
#define BOLD  "\x1B[1m"
#define RESET "\x1B[0m"

/* Global State */
int raw_alert_mode = 0;

/* --- CORE SYSTEM UTILITIES --- */

/**
 * Securely wipes memory to prevent sensitive data leakage.
 * Uses a compiler barrier to ensure it's not optimized away.
 */
void secure_memzero(void *ptr, size_t len) {
    if (ptr == NULL || len == 0) return;
    volatile unsigned char *p = ptr;
    while (len--) *p++ = 0;
    __asm__ __volatile__("" : : "r"(ptr) : "memory");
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
    const char *status = "[SECURE]";
    static const char bars_fill[] = "####################";
    static const char bars_empty[] = "--------------------";

    if (level > 85) {
        color = RED;
        status = "[CRITICAL]";
    } else if (level > 70) {
        color = YEL;
        status = "[CAUTION]";
    } else if (level > 40) {
        color = CYN;
        status = "[INITIALIZING]";
    }

    int bars = (level * METER_WIDTH) / 100;
    printf("SQUIRREL THREAT METER: %s%-14s [%.*s%.*s] %d%%%s\n",
           color, status, bars, bars_fill, METER_WIDTH - bars, bars_empty, level, RESET);
}

/**
 * Renders the GUI graph of chaos.
 */
void print_graph_of_chaos() {
    static const char bars[] = "XXXXXXXXXXXXXXXXXXXX";
    static const char stars[] = "********************";
    static const char dots[] = "....................";

    printf("GUI GRAPH OF CHAOS (Network Volatility):\n");
    for (int i = 0; i < GRAPH_HEIGHT; i++) {
        int val = rand() % (MAX_GRAPH_VAL + 1);
        printf("%2d |", val);
        if (val > GRAPH_THREAT_HIGH) printf("%.*s", val, bars);
        else if (val > GRAPH_THREAT_MID) printf("%.*s", val, stars);
        else printf("%.*s", val, dots);
        printf("\n");
    }
    printf("   +-------------------- (Acorns/sec)\n");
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
    sleep(1);

    int threat_level = 10;
    while (1) {
        printf("%s", CLEAR_SCREEN);

        printf("🖥️  SQUIRREL TERMINATOR NETWORK MONITOR 3000 (STNM3K) v%s\n", VERSION);
        printf("PLATFORM: %s\n\n", PLATFORM);

        int max_change = raw_alert_mode ? 20 : THREAT_MAX_CHANGE;
        int change = (rand() % (max_change * 2 + 1)) - max_change;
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
    char command[128];
    int prayer_count = 0;
    int authenticated = 0;

    printf("🖥️  STNM3K v%s INITIALIZED\n", VERSION);
    printf("Recite \"GLORY BE\" three times to proceed.\n");

    while (prayer_count < 3) {
        printf("(%d/3) > ", prayer_count + 1);
        if (fgets(command, sizeof(command), stdin) == NULL) goto cleanup;

        // Strip trailing newline
        command[strcspn(command, "\r\n")] = 0;

        if (strcmp(command, "GLORY BE") == 0) {
            prayer_count++;
        } else {
            printf("\nINCORRECT PRAYER.\n");
            printf("The Polish cows are disappointed and the Google Machine is laughing at you.\n");
            goto cleanup;
        }
    }

    printf("\nAuthentication successful. Welcome, Sentinel.\n");
    authenticated = 1;

cleanup:
    secure_memzero(command, sizeof(command));
    return authenticated;
}

/**
 * Displays the content of the holy scrolls (logs).
 */
void view_holy_scrolls() {
    FILE *fp = fopen(LOG_FILE, "r");
    if (fp == NULL) {
        printf("\nThe holy scrolls are empty or yet to be written. The cows are silent.\n");
    } else {
        printf("\n--- THE HOLY SCROLLS OF TRUTH ---\n");
        char line[256];
        while (fgets(line, sizeof(line), fp)) {
            printf("%s", line);
        }
        fclose(fp);
        printf("--- END OF SCROLLS ---\n");
    }
    printf("\nPress Enter to return to the control panel...");
    char buffer[256];
    if (fgets(buffer, sizeof(buffer), stdin) == NULL) return;
}

/* --- MAIN ENTRY POINT --- */

int main() {
    init_system();

    if (!authenticate_user()) {
        return 1;
    }

    char command[128];
    while (1) {
        printf("%s", CLEAR_SCREEN);
        printf("%s+-------------------------------------------+%s\n", CYN, RESET);
        printf("%s|      STNM3K - SENTINEL CONTROL PANEL      |%s\n", CYN, RESET);
        printf("%s+-------------------------------------------+%s\n", CYN, RESET);
        printf("  1. %sENGAGE DEFENSES%s\n", BOLD, RESET);
        printf("  2. VIEW HOLY SCROLLS\n");
        printf("  3. TOGGLE RAW-ALERT MODE (Status: %s%s%s)\n",
               raw_alert_mode ? RED : GRN,
               raw_alert_mode ? "ENABLED" : "DISABLED",
               RESET);
        printf("  4. EXIT (COWARDLY)\n");
        printf("%s+-------------------------------------------+%s\n", CYN, RESET);
        printf("%s  VERSION: %s | PLATFORM: %s%s\n", MAG, VERSION, PLATFORM, RESET);
        printf("\nSelect objective > ");

        if (fgets(command, sizeof(command), stdin) == NULL) break;

        if (strstr(command, "1") != NULL) {
            engage_defenses();
        } else if (strstr(command, "2") != NULL) {
            view_holy_scrolls();
        } else if (strstr(command, "3") != NULL) {
            raw_alert_mode = !raw_alert_mode;
        } else if (strstr(command, "4") != NULL) {
            printf("\nCowardice detected. The squirrels have already won. Your pillow fort is compromised.\n");
            break;
        }
    }

    return 0;
}
