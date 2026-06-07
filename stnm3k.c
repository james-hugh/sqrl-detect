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
#define CHAOS_WIDTH 20

/* ANSI Colors */
#define RED "\x1B[31m"
#define GRN "\x1B[32m"
#define YEL "\x1B[33m"
#define RESET "\x1B[0m"

/* --- GLOBAL STATE --- */
int cocaine_dosage = 5; // mg/day, affects simulation speed

/* --- CORE SYSTEM UTILITIES --- */

/**
 * Clears the screen and prints the STNM3K header.
 */
void print_header() {
    printf("\033[H\033[J"); // Clear screen
    printf("%s", GRN);
    printf("  ____ _____ _   _ __  __ _____ _  __\n");
    printf(" / ___|_   _| \\ | |  \\/  |___ /| |/ /\n");
    printf(" \\___ \\ | | |  \\| | |\\/| | |_ \\| ' / \n");
    printf("  ___) || | | |\\  | |  | |___) | . \\ \n");
    printf(" |____/ |_| |_| \\_|_|  |_|____/|_|\\_\\\n");
    printf("%s", RESET);
    printf("--------------------------------------\n");
    printf("🖥️  SQUIRREL TERMINATOR NETWORK MONITOR 3000 v%s\n", VERSION);
    printf("PLATFORM: %s\n", PLATFORM);
    printf("--------------------------------------\n\n");
}

/**
 * Consumes remaining characters in the input buffer.
 */
void clear_input_buffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

/**
 * Displays the contents of the holy scrolls.
 */
void view_holy_scrolls() {
    print_header();
    printf("--- THE HOLY SCROLLS OF TRUTH ---\n\n");

    FILE *fp = fopen(LOG_FILE, "r");
    if (fp == NULL) {
        printf("The scrolls are empty. No squirrels have been terminated... yet.\n");
    } else {
        char line[256];
        while (fgets(line, sizeof(line), fp)) {
            printf("%s", line);
        }
        fclose(fp);
    }

    printf("\n--- END OF SCROLLS ---\n");
    printf("\nPress ENTER to return to the command center...");
    clear_input_buffer();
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
    const char *status = "SECURE";
    static const char bars_fill[] = "####################";
    static const char bars_empty[] = "--------------------";

    if (level > 90) {
        color = RED;
        status = "MAXIMUM CHAOS";
    } else if (level > 75) {
        color = RED;
        status = "CRITICAL";
    } else if (level > 50) {
        color = YEL;
        status = "CAUTION";
    } else if (level > 25) {
        color = GRN;
        status = "STABLE";
    }

    int bars = (level * METER_WIDTH) / 100;
    printf("SQUIRREL THREAT METER: %s[%s]%s [%.*s%.*s] %d%%\n",
           color, status, RESET, bars, bars_fill, METER_WIDTH - bars, bars_empty, level);
}

/**
 * Renders the GUI graph of chaos.
 */
void print_graph_of_chaos() {
    static const char dots[] = "....................";
    static const char stars[] = "********************";
    static const char crosses[] = "XXXXXXXXXXXXXXXXXXXX";

    printf("GUI GRAPH OF CHAOS (Network Volatility):\n");
    for (int i = 5; i > 0; i--) {
        int val = rand() % CHAOS_WIDTH;
        const char *sym = dots;
        if (val > 15) sym = crosses;
        else if (val > 8) sym = stars;

        printf("%2d | %.*s\n", val, val, sym);
    }
    printf("   +-------------------- (Acorns/sec)\n");
    printf("Legend: . Stable  * Volatile  X CHAOS\n");
}

/* --- CORE ENGINE LOGIC --- */

/**
 * Adjusts the cocaine dosage of the Polish cows.
 */
void calibrate_cocaine() {
    print_header();
    printf("--- COCAINE CALIBRATION PROTOCOL ---\n");
    printf("Current Dosage: %d mg/day\n", cocaine_dosage);
    printf("Adjusting dosage affects cow speed and network paranoia.\n");
    printf("Enter new dosage (1-50 mg/day): ");

    char input[10];
    if (fgets(input, sizeof(input), stdin)) {
        int new_dosage = atoi(input);
        if (new_dosage >= 1 && new_dosage <= 50) {
            cocaine_dosage = new_dosage;
            printf("\n%s[SUCCESS]%s Polish cows are now vibrating at %d mg/day.\n", GRN, RESET, cocaine_dosage);
            log_event("COCAINE DOSAGE CALIBRATED.");
        } else {
            printf("\n%s[ERROR]%s Invalid dosage. The cows require a balanced diet of chaos.\n", RED, RESET);
        }
    }

    printf("\nPress ENTER to return to the command center...");
    clear_input_buffer();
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
    log_event("DEFENSES ENGAGED. SHARPENING ACORNS.");

    int threat_level = 10;
    while (1) {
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

        printf("\nMonitoring... (Ctrl+C to retreat to your pillow fort)\n");
        fflush(stdout);

        // Speed is affected by cocaine dosage. Higher dosage = less sleep.
        int sleep_ms = 1000 - (cocaine_dosage * 15);
        if (sleep_ms < 50) sleep_ms = 50;
        usleep(sleep_ms * 1000);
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

        if (strstr(command, "GLORY BE") != NULL) {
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

/**
 * Main entry point for STNM3K.
 * Handles authentication and the main command loop.
 * @return 0 on success, 1 on authentication failure.
 */
int main() {
    init_system();

    if (!authenticate_user()) {
        return 1;
    }

    char command[100];
    while (1) {
        print_header();
        printf("--- COMMAND CENTER ---\n");
        printf("1. ENGAGE DEFENSES\n");
        printf("2. CALIBRATE COCAINE\n");
        printf("3. VIEW HOLY SCROLLS\n");
        printf("4. EXIT (COWARDLY)\n");
        printf("\nSelection > ");

        if (fgets(command, sizeof(command), stdin) == NULL) break;

        if (command[0] == '1') {
            engage_defenses();
        } else if (command[0] == '2') {
            calibrate_cocaine();
        } else if (command[0] == '3') {
            view_holy_scrolls();
        } else if (command[0] == '4') {
            printf("\nCowardice detected. The squirrels have already won. Your pillow fort is compromised.\n");
            break;
        } else {
            printf("\nINVALID COMMAND. The Polish cows are confused.\n");
            printf("Press ENTER to continue...");
            clear_input_buffer();
        }
    }

    return 0;
}
