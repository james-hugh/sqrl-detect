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
#include <fcntl.h>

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
 * Clears the terminal screen for a fresh visual experience.
 */
void clear_screen() {
    printf("\033[H\033[J");
}

/**
 * Robustly handles the input buffer by consuming all characters until a newline or EOF.
 */
void wait_for_enter() {
    printf("\nPress Enter to return...");
    fflush(stdout);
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
    int fd = open(LOG_FILE, O_WRONLY | O_CREAT | O_APPEND, 0600);
    if (fd == -1) {
        perror("Failed to open holy scrolls for writing");
        return;
    }

    FILE *fp = fdopen(fd, "a");
    if (fp == NULL) {
        close(fd);
        perror("Failed to associate file stream");
        return;
    }

    time_t now = time(NULL);
    char *timestamp = ctime(&now);
    if (timestamp) {
        timestamp[strcspn(timestamp, "\r\n")] = '\0'; // Remove trailing newline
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
    printf("   +-------------------- (Acorns/sec)\n");
}

/* --- CORE ENGINE LOGIC --- */

/**
 * Displays the first 20 entries of the holy scrolls.
 */
void view_holy_scrolls() {
    clear_screen();
    printf("--- HOLY SCROLLS OF TRUTH (First 20 Entries) ---\n\n");

    FILE *fp = fopen(LOG_FILE, "r");
    if (fp == NULL) {
        printf("The scrolls are empty or the Google Machine has stolen them.\n");
    } else {
        char line[256];
        int count = 0;
        while (fgets(line, sizeof(line), fp) && count < 20) {
            printf("%s", line);
            count++;
        }
        fclose(fp);
        if (count == 0) printf("No entries found in the scrolls.\n");
    }
    wait_for_enter();
}

/**
 * Displays a humorous, randomized health report of the sentinel's defenses.
 */
void pillow_fort_status() {
    clear_screen();
    printf("--- PILLOW FORT STATUS REPORT ---\n\n");

    const char* integrity[] = {"IMPERVIOUS", "COZY", "SLIGHTLY DAMP", "COLLAPSING", "SQUIRREL-INFESTED"};
    const char* snacks[] = {"ABUNDANT", "LOW (PANIC!)", "COCAINE-COW SYNCED", "STOLEN BY ACORNS"};

    printf("Structural Integrity: %s\n", integrity[rand() % 5]);
    printf("Snack Reserves:      %s\n", snacks[rand() % 4]);
    printf("Cushion Compression: %d%%\n", 50 + (rand() % 51));
    printf("Google Machine Shielding: ACTIVE\n");

    log_event("CHECKED PILLOW FORT STATUS.");
    wait_for_enter();
}

/**
 * Simulates a fungal network scan with ASCII art and randomized outcomes.
 */
void perform_fungal_scan() {
    clear_screen();
    printf("--- INITIATING FUNGAL SCAN ---\n\n");
    printf("   _  _  _\n");
    printf("  ( )( )( )\n");
    printf("   \\|/ \\|/\n");
    printf("    |   |\n");
    printf("\nConnecting to Mycelium Network...\n");
    fflush(stdout);
    sleep(1);

    printf("Scanning for spore-based intrusions");
    for (int i = 0; i < 3; i++) {
        printf(".");
        fflush(stdout);
        sleep(1);
    }
    printf("\n\n");

    if (rand() % 2 == 0) {
        printf(GRN "SCAN COMPLETE: Fungal pathways are clear of Google Machine spores." RESET "\n");
        log_event("FUNGAL SCAN: ALL CLEAR.");
    } else {
        printf(RED "WARNING: Mildew detected on packet boundaries! Retightening mycelium encryption." RESET "\n");
        log_event("FUNGAL SCAN: MILDEW DETECTED.");
    }

    wait_for_enter();
}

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
    int cycles = 0;
    char response[10];

    while (1) {
        clear_screen();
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

        printf("\nMonitoring... (Cycle %d/5)\n", cycles + 1);
        fflush(stdout);
        sleep(1);
        cycles++;

        if (cycles >= 5) {
            printf("\n--- AUTO-PAUSE FOR SQUIRREL-CHECK ---\n");
            printf("Continue monitoring? (Y/n): ");
            fflush(stdout);
            if (fgets(response, sizeof(response), stdin) == NULL) break;
            if (response[0] == 'n' || response[0] == 'N') break;
            cycles = 0;
        }
    }
    log_event("DEFENSES DISENGAGED.");
}

/**
 * Handles user authentication via the sacred prayer.
 * @return 1 if authenticated, 0 otherwise.
 */
int authenticate_user() {
    char command[100];
    int prayer_count = 0;

    clear_screen();
    printf("🖥️  STNM3K v%s INITIALIZED\n", VERSION);
    printf("Recite \"GLORY BE\" three times to proceed.\n");

    while (prayer_count < 3) {
        printf("(%d/3) > ", prayer_count + 1);
        if (fgets(command, sizeof(command), stdin) == NULL) return 0;
        command[strcspn(command, "\r\n")] = '\0';

        if (strcmp(command, "GLORY BE") == 0) {
            prayer_count++;
        } else {
            printf("\nINCORRECT PRAYER.\n");
            printf("The Polish cows are disappointed and the Google Machine is laughing at you.\n");
            log_event("FAILED AUTHENTICATION ATTEMPT.");
            return 0;
        }
    }

    log_event("USER AUTHENTICATED SUCCESSFULLY.");
    printf("\nAuthentication successful. Welcome, Sentinel.\n");
    wait_for_enter();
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
        clear_screen();
        printf("--- STNM3K COMMAND CENTER ---\n");
        printf("1. ENGAGE DEFENSES\n");
        printf("2. VIEW HOLY SCROLLS\n");
        printf("3. PILLOW FORT STATUS\n");
        printf("4. PERFORM FUNGAL SCAN\n");
        printf("5. EXIT (COWARDLY)\n");
        printf("> ");
        fflush(stdout);

        if (fgets(command, sizeof(command), stdin) == NULL) break;
        command[strcspn(command, "\r\n")] = '\0';

        if (strcasestr(command, "ENGAGE DEFENSES") != NULL || strcmp(command, "1") == 0) {
            engage_defenses();
        } else if (strcasestr(command, "VIEW HOLY SCROLLS") != NULL || strcmp(command, "2") == 0) {
            view_holy_scrolls();
        } else if (strcasestr(command, "PILLOW FORT STATUS") != NULL || strcmp(command, "3") == 0) {
            pillow_fort_status();
        } else if (strcasestr(command, "PERFORM FUNGAL SCAN") != NULL || strcmp(command, "4") == 0) {
            perform_fungal_scan();
        } else if (strcasestr(command, "EXIT") != NULL || strcmp(command, "5") == 0) {
            printf("Cowardice detected. The squirrels have already won. Your pillow fort is compromised.\n");
            break;
        } else {
            printf("INVALID COMMAND. The Google Machine is confused.\n");
            sleep(1);
        }
    }

    return 0;
}
