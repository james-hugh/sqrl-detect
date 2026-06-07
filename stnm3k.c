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
#include <fcntl.h>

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

/* Forward Declarations */
void log_event(const char *event);
void calibrate_cocaine();
void view_holy_scrolls();
void clear_input_buffer();

/* Global State */
int cocaine_dosage = 5; // mg/day

/* --- CORE SYSTEM UTILITIES --- */

/**
 * Renders the application header.
 */
void print_header() {
    printf("\033[H\033[J"); // Clear screen
    printf("%s", GRN);
    printf("***************************************************\n");
    printf("*  SQUIRREL TERMINATOR NETWORK MONITOR 3000 (STNM3K) *\n");
    printf("*  \"Watching with the vigilance of Polish cows\"   *\n");
    printf("***************************************************\n");
    printf("%s", RESET);
    printf("Version: %s | Platform: %s\n\n", VERSION, PLATFORM);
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
        perror("Failed to associate stream with holy scrolls");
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
    static const char *symbols = "XXXXXXXXXXXXXXXXXXXX********************....................";
    printf("GUI GRAPH OF CHAOS (Network Volatility):\n");
    for (int i = 5; i > 0; i--) {
        int val = rand() % CHAOS_WIDTH;
        const char *symbol_set = (val > 15) ? &symbols[0] : (val > 8) ? &symbols[20] : &symbols[40];
        printf("%2d |%.*s\n", val, val, symbol_set);
    }
    printf("   +-------------------- (Acorns/sec)\n");
    printf("Legend: . Stable/Green, * Volatile/Yellow, X CHAOS/Red\n");
}

/* --- CORE ENGINE LOGIC --- */

/**
 * Clears the input buffer to prevent skipped prompts.
 */
void clear_input_buffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

/**
 * Displays the content of the holy scrolls.
 */
void view_holy_scrolls() {
    print_header();
    printf("--- VIEW HOLY SCROLLS (Logs) ---\n");
    FILE *fp = fopen(LOG_FILE, "r");
    if (fp == NULL) {
        printf("The scrolls are empty or missing. Perhaps the squirrels ate them.\n");
    } else {
        char line[256];
        while (fgets(line, sizeof(line), fp)) {
            printf("%s", line);
        }
        fclose(fp);
    }
    printf("\nPress ENTER to return to menu...");
    clear_input_buffer();
}

/**
 * Allows the user to calibrate the cocaine dosage for Polish cows.
 */
void calibrate_cocaine() {
    char input[100];
    print_header();
    printf("--- CALIBRATE COCAINE DOSAGE ---\n");
    printf("Current dosage: %d mg/day\n", cocaine_dosage);
    printf("Adjusting dosage affects cow vigilance (simulation speed).\n");
    printf("Enter new dosage (1-100 mg): ");

    if (fgets(input, sizeof(input), stdin) != NULL) {
        int new_dosage = atoi(input);
        if (new_dosage >= 1 && new_dosage <= 100) {
            cocaine_dosage = new_dosage;
            printf("Dosage set to %d mg/day. The cows are ready.\n", cocaine_dosage);
            char log_msg[100];
            snprintf(log_msg, sizeof(log_msg), "COCAINE CALIBRATED TO %d MG", cocaine_dosage);
            log_event(log_msg);
        } else {
            printf("Invalid dosage. The cows remain at %d mg.\n", cocaine_dosage);
        }
    }
    printf("\nPress ENTER to return to menu...");
    clear_input_buffer();
}

/**
 * Returns a random threat message for the paranoid user.
 */
const char* get_random_threat() {
    static const char* const threats[] = {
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

        // Speed adjusted by cocaine dosage (higher = faster monitoring)
        usleep(1000000 / (1 + (cocaine_dosage / 10)));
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

int main() {
    init_system();

    if (!authenticate_user()) {
        return 1;
    }

    char command[100];
    int running = 1;

    while (running) {
        print_header();
        printf("1. ENGAGE DEFENSES\n");
        printf("2. CALIBRATE COCAINE\n");
        printf("3. VIEW HOLY SCROLLS\n");
        printf("4. EXIT (COWARDLY)\n");
        printf("> ");

        if (fgets(command, sizeof(command), stdin) == NULL) break;

        switch (command[0]) {
            case '1':
                engage_defenses();
                break;
            case '2':
                calibrate_cocaine();
                break;
            case '3':
                view_holy_scrolls();
                break;
            case '4':
                printf("Cowardice detected. The squirrels have already won. Your pillow fort is compromised.\n");
                running = 0;
                break;
            default:
                printf("UNKNOWN COMMAND. The Polish cows are confused.\n");
                sleep(1);
                break;
        }
    }

    return 0;
}
