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

#define _GNU_SOURCE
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
 * Performs a simulated fungal network scan.
 */
void perform_fungal_scan() {
    printf("\n--- INITIATING MYCELIUM NETWORK SCAN ---\n");
    printf("       _  _ \n");
    printf("      ( \\/ )\n");
    printf("   .---')  ('---.\n");
    printf("  /    / /\\ \\    \\\n");
    printf(" /    / /  \\ \\    \\\n");
    printf(" `---' /    \\ `---'\n");
    printf("      (      )\n");
    printf("       `----'\n");
    printf("Scanning fungal nodes...\n");
    sleep(2);

    const char* results[] = {
        "All Clear: Mycelium is healthy.",
        "Mildew detected in local subnet!",
        "Truffle found: Encryption strength increased.",
        "Spores spreading: Network reach expanded.",
        "Warning: Parasitic fungus attempting bypass!"
    };
    printf("RESULT: %s\n", results[rand() % 5]);
    printf("Press Enter to return...");
    fflush(stdout);
    char buffer[100];
    fgets(buffer, sizeof(buffer), stdin);
}

/**
 * Checks the status of the pillow fort.
 */
void pillow_fort_status() {
    printf("\n--- PILLOW FORT STATUS REPORT ---\n");
    int integrity = 80 + (rand() % 21);
    int snacks = rand() % 100;
    int compression = rand() % 50;

    printf("Structural Integrity: %d%%\n", integrity);
    printf("Snack Reserves: %d%%\n", snacks);
    printf("Cushion Compression: %d%%\n", compression);

    if (integrity < 90) printf("WARNING: Re-stacking recommended.\n");
    if (snacks < 20) printf("CRITICAL: Snack run required immediately!\n");

    printf("\nPress Enter to return...");
    fflush(stdout);
    char buffer[100];
    fgets(buffer, sizeof(buffer), stdin);
}

/**
 * Displays the holy scrolls of truth.
 */
void view_holy_scrolls() {
    printf("\n--- READING THE HOLY SCROLLS OF TRUTH ---\n");
    FILE *fp = fopen(LOG_FILE, "r");
    if (fp == NULL) {
        printf("The scrolls are empty or yet to be written.\n");
    } else {
        char line[256];
        while (fgets(line, sizeof(line), fp)) {
            printf("%s", line);
        }
        fclose(fp);
    }
    printf("\nPress Enter to return...");
    fflush(stdout);
    char buffer[100];
    fgets(buffer, sizeof(buffer), stdin);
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
    printf("GUI GRAPH OF CHAOS (Network Volatility):\n");
    for (int i = 5; i > 0; i--) {
        int val = rand() % 20;
        printf("%2d |", val);
        for (int j = 0; j < val; j++) {
            if (val > 15) printf("X");
            else if (val > 8) printf("*");
            else printf(".");
        }
        printf("\n");
    }
    printf("              +-------------------- (Acorns/sec)\n");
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
    int iterations = 0;
    char buffer[100];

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

        iterations++;
        if (iterations % 10 == 0) {
            printf("\nSession paused. [C]ontinue monitoring or [R]eturn to Command Center? ");
            fflush(stdout);
            if (fgets(buffer, sizeof(buffer), stdin) == NULL) break;
            // Precise matching: 'R' as first char or 'RETURN' keyword
            if (buffer[0] == 'R' || buffer[0] == 'r' || strcasestr(buffer, "RETURN") != NULL) break;
        }

        printf("\nMonitoring... (Next pause in %d seconds)\n", 10 - (iterations % 10));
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

    printf("🖥️  STNM3K v%s INITIALIZED\n", VERSION);
    printf("Recite \"GLORY BE\" three times to proceed.\n");

    while (prayer_count < 3) {
        printf("(%d/3) > ", prayer_count + 1);
        fflush(stdout);
        if (fgets(command, sizeof(command), stdin) == NULL) return 0;

        if (strcasestr(command, "GLORY BE") != NULL) {
            prayer_count++;
        } else {
            printf("\nINCORRECT PRAYER.\n");
            printf("The Polish cows are disappointed and the Google Machine is laughing at you.\n");
            return 0;
        }
    }

    printf("\nAuthentication successful. Welcome, Sentinel.\n");
    printf("Press Enter to enter the Command Center...");
    fflush(stdout);
    fgets(command, sizeof(command), stdin);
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
        printf("--- STNM3K COMMAND CENTER ---\n");
        printf("1. ENGAGE DEFENSES\n");
        printf("2. PERFORM FUNGAL SCAN\n");
        printf("3. PILLOW FORT STATUS\n");
        printf("4. VIEW HOLY SCROLLS\n");
        printf("5. EXIT (COWARDLY)\n");
        printf("> ");
        fflush(stdout);

        if (fgets(command, sizeof(command), stdin) == NULL) break;

        // Strip newline for cleaner matching
        command[strcspn(command, "\n")] = 0;

        if (strcmp(command, "1") == 0 || strcasestr(command, "ENGAGE") != NULL) {
            engage_defenses();
        } else if (strcmp(command, "2") == 0 || strcasestr(command, "FUNGAL") != NULL) {
            perform_fungal_scan();
        } else if (strcmp(command, "3") == 0 || strcasestr(command, "FORT") != NULL) {
            pillow_fort_status();
        } else if (strcmp(command, "4") == 0 || strcasestr(command, "SCROLLS") != NULL) {
            view_holy_scrolls();
        } else if (strcmp(command, "5") == 0 || strcasestr(command, "EXIT") != NULL) {
            printf("Cowardice detected. The squirrels have already won.\n");
            break;
        } else {
            printf("Unknown command. The Google Machine is confused.\n");
            sleep(1);
        }
    }

    return 0;
}
