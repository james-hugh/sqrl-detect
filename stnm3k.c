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
#include <time.h>
#include <unistd.h>
#include <fcntl.h>
#include <strings.h>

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
 * Clears the terminal screen.
 */
void clear_screen() {
    printf("\033[H\033[J");
}

/**
 * Prints the stylized system header.
 */
void print_header() {
    printf("%s", RED);
    printf("############################################################\n");
    printf("#  STNM3K - SQUIRREL TERMINATOR NETWORK MONITOR 3000 v%s #\n", VERSION);
    printf("#  PLATFORM: %s                   #\n", PLATFORM);
    printf("############################################################\n");
    printf("%s\n", RESET);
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
    int fd = open(LOG_FILE, O_CREAT | O_WRONLY | O_APPEND, 0600);
    if (fd == -1) {
        perror("Failed to open holy scrolls for writing");
        return;
    }

    if (fchmod(fd, 0600) == -1) {
        perror("Failed to set secure permissions on holy scrolls");
    }

    FILE *fp = fdopen(fd, "a");
    if (fp == NULL) {
        perror("Failed to associate stream with holy scrolls descriptor");
        close(fd);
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
 * Displays the contents of the holy scrolls of truth.
 */
void view_holy_scrolls() {
    clear_screen();
    print_header();
    printf("--- THE HOLY SCROLLS OF TRUTH ---\n\n");

    FILE *fp = fopen(LOG_FILE, "r");
    if (fp == NULL) {
        printf("The scrolls are empty or yet to be written. The cows await your vigilance.\n");
    } else {
        char line[256];
        int count = 0;
        while (fgets(line, sizeof(line), fp)) {
            printf("%s", line);
            count++;
        }
        fclose(fp);
        if (count == 0) {
            printf("The scrolls are blank. A rare peace... or a terrifying silence.\n");
        }
    }
    printf("\nPress Enter to return to the Command Center...");
    fflush(stdout);
    char buf[10];
    if (fgets(buf, sizeof(buf), stdin) == NULL) return;
}

/**
 * Displays the current status of the pillow fort.
 */
void pillow_fort_status() {
    clear_screen();
    print_header();
    printf("--- PILLOW FORT COMMAND CENTER STATUS ---\n\n");

    int integrity = 80 + (rand() % 21);
    int snacks = rand() % 101;
    int compression = rand() % 50;

    printf("Structural Integrity: %d%% (Reinforced with high-thread count sheets)\n", integrity);
    printf("Snack Reserves: %d%% (%s)\n", snacks, (snacks > 50) ? "Optimal" : "CRITICAL - ACQUIRE DORITOS");
    printf("Cushion Compression: %d%% (%s)\n", compression, (compression > 30) ? "Warning: Flattening detected" : "Fluffiness maintained");
    printf("Perimeter: %s\n", (integrity > 90) ? "SECURE" : "VULNERABLE TO SQUIRREL SNEAKS");

    printf("\nPress Enter to return to the Command Center...");
    fflush(stdout);
    char buf[10];
    if (fgets(buf, sizeof(buf), stdin) == NULL) return;
}

/**
 * Simulates a scan of the Mycelium Network.
 */
void perform_fungal_scan() {
    clear_screen();
    print_header();
    printf("--- MYCELIUM NETWORK SCAN IN PROGRESS ---\n\n");
    printf("Connecting to underground fungal nodes...\n");
    printf("        .   .       \n");
    printf("       / \\ / \\      \n");
    printf("      (   |   )     \n");
    printf("       \\ / \\ /      \n");
    printf("        |   |       \n");
    printf("       /|   |\\      \n");
    printf("      /_|___|_\\     \n\n");

    const char* results[] = {
        "All Clear - No spores detected.",
        "Mildew detected on sector 4 - Initiate cleanup.",
        "Significant fungal growth - Network expanded.",
        "Interference from nearby oak tree roots."
    };

    for (int i = 0; i < 3; i++) {
        printf("Scanning depth %d meters... ", (i+1)*5);
        fflush(stdout);
        usleep(500000);
        printf("OK\n");
    }

    printf("\nSCAN RESULT: %s\n", results[rand() % 4]);
    printf("\nPress Enter to return to the Command Center...");
    fflush(stdout);
    char buf[10];
    if (fgets(buf, sizeof(buf), stdin) == NULL) return;
}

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
    static const char bars[] = "XXXXXXXXXXXXXXXXXXXX";
    static const char stars[] = "********************";
    static const char dots[] = "....................";

    printf("GUI GRAPH OF CHAOS (Network Volatility):\n");
    for (int i = 5; i > 0; i--) {
        int val = rand() % 20;
        printf("%2d |", val);
        if (val > 15) printf("%.*s", val, bars);
        else if (val > 8) printf("%.*s", val, stars);
        else printf("%.*s", val, dots);
        printf("\n");
    }
    /* Exactly 14 spaces of padding for the axis line */
    printf("              +-------------------- (Acorns/sec)\n");
}

/* --- CORE ENGINE LOGIC --- */

/**
 * Returns a random threat message for the paranoid user.
 */
const char* get_random_threat() {
    static const char* threats[] = {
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
    int iterations = 0;
    char buf[100];

    while (1) {
        clear_screen();
        print_header();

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

        printf("\nMonitoring... (Iteration: %d)\n", ++iterations);

        if (iterations % 10 == 0) {
            printf("\n--- SESSION PAUSE ---\n");
            printf("1. Return to Command Center\n");
            printf("2. Continue Monitoring\n");
            printf("> ");
            fflush(stdout);
            if (fgets(buf, sizeof(buf), stdin) == NULL) return;
            if (strcasestr(buf, "1") || strcasestr(buf, "Return")) {
                return;
            }
        }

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

    clear_screen();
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
    if (fgets(command, sizeof(command), stdin) == NULL) return 0;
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
        print_header();
        printf("--- COMMAND CENTER ---\n");
        printf("1. ENGAGE DEFENSES\n");
        printf("2. VIEW HOLY SCROLLS OF TRUTH\n");
        printf("3. PILLOW FORT STATUS\n");
        printf("4. PERFORM FUNGAL SCAN\n");
        printf("5. EXIT (COWARDLY)\n");
        printf("> ");
        fflush(stdout);

        if (fgets(command, sizeof(command), stdin) == NULL) break;

        if (strcasestr(command, "1") || strcasestr(command, "DEFENSES")) {
            engage_defenses();
        } else if (strcasestr(command, "2") || strcasestr(command, "SCROLLS")) {
            view_holy_scrolls();
        } else if (strcasestr(command, "3") || strcasestr(command, "PILLOW")) {
            pillow_fort_status();
        } else if (strcasestr(command, "4") || strcasestr(command, "FUNGAL")) {
            perform_fungal_scan();
        } else if (strcasestr(command, "5") || strcasestr(command, "EXIT")) {
            printf("Cowardice detected. The squirrels have already won. Your pillow fort is compromised.\n");
            break;
        } else {
            printf("Unknown command. The Polish cows are confused.\n");
            sleep(1);
        }
    }

    return 0;
}
