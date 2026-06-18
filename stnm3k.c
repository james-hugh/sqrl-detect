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
#include <strings.h>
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

/* ANSI Colors */
#define RED "\x1B[31m"
#define GRN "\x1B[32m"
#define YEL "\x1B[33m"
#define RESET "\x1B[0m"

/* --- CORE SYSTEM UTILITIES --- */

/**
 * Forward declarations to ensure all functions are known before use.
 */
void clear_input_buffer();
void log_event(const char *event);
void print_threat_meter(int level);
void print_graph_of_chaos();
void view_holy_scrolls();
void pillow_fort_status();
void perform_fungal_scan();

/**
 * Clears the stdin buffer to prevent input bleed.
 */
void clear_input_buffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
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

/**
 * Displays the contents of the holy scrolls (logs).
 */
void view_holy_scrolls() {
    FILE *fp = fopen(LOG_FILE, "r");
    if (fp == NULL) {
        printf("\nThe holy scrolls are empty. No squirrel sins recorded yet.\n");
        return;
    }

    printf("\n--- THE HOLY SCROLLS OF TRUTH ---\n");
    char line[256];
    while (fgets(line, sizeof(line), fp)) {
        printf("%s", line);
    }
    fclose(fp);
    printf("--- END OF SCROLLS ---\n");
}

/**
 * Displays the current status of the pillow fort defenses.
 */
void pillow_fort_status() {
    const char *statuses[] = {
        "SOLID AS A ROCK",
        "STAINED WITH COFFEE BUT STANDING",
        "STRUCTURALLY SOUND (MOSTLY)",
        "REINFORCED WITH EXTRA BLANKETS",
        "UNDER SIEGE BY DUST BUNNIES",
        "GLORIOUSLY OVERSTUFFED"
    };
    int health = rand() % 101;
    printf("\n--- PILLOW FORT STATUS REPORT ---\n");
    printf("Integrity: %d%%\n", health);
    printf("Condition: %s\n", statuses[rand() % 6]);
    printf("Cocaine Cow Synergy: %s\n", (health > 80) ? "OPTIMAL" : "ERRATIC");
    printf("WiFi Acorn Dampening: %s\n", (health > 50) ? "ACTIVE" : "COMPROMISED");
}

/**
 * Performs a fungal network scan.
 */
void perform_fungal_scan() {
    printf("\n--- PERFORMING FUNGAL SCAN ---\n");
    printf("Scanning imaginary mushroom network...\n");

    const char *scan_art =
        "   .   .      .         .      .  \n"
        "     _\\|/_         _\\|/_       \n"
        "      (o o)         (o o)      \n"
        "  --ooO-(_)-Ooo---ooO-(_)-Ooo--\n";

    printf("%s", scan_art);
    sleep(1);

    int findings = rand() % 3;
    if (findings == 0) {
        printf("RESULT: No fungal interference detected. Mycelium is pure.\n");
    } else if (findings == 1) {
        printf("RESULT: Minor spores detected. Recite GLORY BE to sanitize.\n");
    } else {
        printf("RESULT: CRITICAL MUSHROOM INFECTION! Squirrel spies are using the mycelium!\n");
    }
}

/* --- VISUALIZATION ENGINE --- */

/**
 * Renders the squirrel threat meter.
 * @param level Threat level from 0 to 100.
 */
void print_threat_meter(int level) {
    const char *color = GRN;
    const char *status = "SECURE";
    static const char bars_fill[] = "####################";
    static const char bars_empty[] = "--------------------";

    if (level > 85) {
        color = RED;
        status = "CRITICAL";
    } else if (level > 70) {
        color = YEL;
        status = "CAUTION";
    }

    int bars = (level * METER_WIDTH) / 100;
    printf("SQUIRREL THREAT METER: %s[%s] [%.*s%.*s] %d%%%s\n",
           color, status, bars, bars_fill, METER_WIDTH - bars, bars_empty, level, RESET);
}

/**
 * Renders the GUI graph of chaos.
 */
void print_graph_of_chaos() {
    static const char bars[] = "XXXXXXXXXXXXXXXXXXXX********************....................";
    printf("GUI GRAPH OF CHAOS (Network Volatility):\n");
    for (int i = 5; i > 0; i--) {
        int val = rand() % 20;
        const char *fill = (val > 15) ? &bars[0] : (val > 8) ? &bars[20] : &bars[40];
        printf("%2d |%.*s\n", val, val, fill);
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

    int threat_level = 10;
    int cycle_count = 0;
    char command[100];

    while (1) {
        // Clear screen (works on most terminals)
        printf("\033[H\033[J");

        printf("🖥️  SQUIRREL TERMINATOR NETWORK MONITOR 3000 (STNM3K) v%s\n", VERSION);
        printf("PLATFORM: %s\n\n", PLATFORM);

        int change = (rand() % 31) - 15; // -15 to +15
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

        printf("\nMonitoring... (Cycle %d/5)\n", cycle_count + 1);
        fflush(stdout);
        sleep(1);

        cycle_count++;
        if (cycle_count >= 5) {
            printf("\n--- AUTO-PAUSE: 5 CYCLES COMPLETED ---\n");
            printf("Continue monitoring? (Y/N) > ");
            if (fgets(command, sizeof(command), stdin) == NULL) break;
            command[strcspn(command, "\r\n")] = 0;

            if (strcasecmp(command, "N") == 0) {
                printf("Returning to Command Center...\n");
                break;
            }
            cycle_count = 0;
        }
    }
}

/**
 * Handles user authentication via the sacred prayer.
 * @return 1 if authenticated, 0 otherwise.
 */
int authenticate_user() {
    char command[100];
    int prayer_count = 0;

    printf("🖥️  STNM3K v%s INITIALIZED\n", VERSION);
    printf("Recite \"GLORY BE\" three times to proceed.\n");

    while (prayer_count < 3) {
        printf("(%d/3) > ", prayer_count + 1);
        if (fgets(command, sizeof(command), stdin) == NULL) return 0;
        command[strcspn(command, "\r\n")] = 0;

        if (strcasecmp(command, "GLORY BE") == 0) {
            prayer_count++;
        } else {
            printf("\nINCORRECT PRAYER.\n");
            printf("The Polish cows are disappointed and the Google Machine is laughing at you.\n");
            return 0;
        }
    }

    printf("\nAuthentication successful. Welcome, Sentinel.\n");
    return 1;
}

/* --- MAIN ENTRY POINT --- */

int main() {
    init_system();

    if (!authenticate_user()) {
        return 1;
    }

    char command[100];
    while (1) {
        printf("\033[H\033[J");
        printf("🖥️  SQUIRREL TERMINATOR NETWORK MONITOR 3000 (STNM3K) v%s\n", VERSION);
        printf("PLATFORM: %s\n\n", PLATFORM);

        printf("--- COMMAND CENTER ---\n");
        printf("1. ENGAGE DEFENSES\n");
        printf("2. VIEW HOLY SCROLLS\n");
        printf("3. PILLOW FORT STATUS\n");
        printf("4. PERFORM FUNGAL SCAN\n");
        printf("5. EXIT\n");
        printf("> ");

        if (fgets(command, sizeof(command), stdin) == NULL) break;
        command[strcspn(command, "\r\n")] = 0;

        if (strcasecmp(command, "1") == 0 || strcasecmp(command, "ENGAGE DEFENSES") == 0) {
            engage_defenses();
        } else if (strcasecmp(command, "2") == 0 || strcasecmp(command, "VIEW HOLY SCROLLS") == 0) {
            view_holy_scrolls();
            printf("\nPress Enter to return to the Command Center...");
            clear_input_buffer();
        } else if (strcasecmp(command, "3") == 0 || strcasecmp(command, "PILLOW FORT STATUS") == 0) {
            pillow_fort_status();
            printf("\nPress Enter to return to the Command Center...");
            clear_input_buffer();
        } else if (strcasecmp(command, "4") == 0 || strcasecmp(command, "PERFORM FUNGAL SCAN") == 0) {
            perform_fungal_scan();
            printf("\nPress Enter to return to the Command Center...");
            clear_input_buffer();
        } else if (strcasecmp(command, "5") == 0 || strcasecmp(command, "EXIT") == 0) {
            printf("Cowardice detected. The squirrels have already won. Your pillow fort is compromised.\n");
            break;
        } else {
            printf("Invalid command or feature not yet implemented in this ME version.\n");
            printf("\nPress Enter to continue...");
            clear_input_buffer();
        }
    }

    return 0;
}
