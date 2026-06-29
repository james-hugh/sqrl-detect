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
 * Clears the terminal screen.
 */
void clear_screen() {
    printf("\033[H\033[J");
}

/**
 * Waits for the user to press Enter.
 */
void wait_for_enter() {
    printf("\nPress Enter to return to the Command Center...");
    char buffer[10];
    if (fgets(buffer, sizeof(buffer), stdin)) {
        // Just waiting for user input
    }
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
 * Displays the holy scrolls of truth (logs).
 */
void view_holy_scrolls() {
    clear_screen();
    printf("--- THE HOLY SCROLLS OF TRUTH ---\n\n");
    FILE *fp = fopen(LOG_FILE, "r");
    if (fp == NULL) {
        printf("The scrolls are empty or yet to be written. The squirrels are still hidden.\n");
    } else {
        char line[256];
        while (fgets(line, sizeof(line), fp)) {
            printf("%s", line);
        }
        fclose(fp);
    }
    wait_for_enter();
}

/**
 * Reports the current status of the Sentinel's pillow fort.
 */
void pillow_fort_status() {
    clear_screen();
    printf("--- PILLOW FORT COMMAND CENTER STATUS ---\n\n");
    printf("Structural Integrity: %d%%\n", 80 + (rand() % 21));
    printf("Cushion Compression: %d%%\n", rand() % 30);
    printf("Snack Reserves: %s\n", (rand() % 2) ? "ADEQUATE" : "CRITICAL (NEED MORE CHEETOS)");
    printf("Blanket Shielding: %s\n", (rand() % 2) ? "OPERATIONAL" : "THINNING IN SECTOR 4");
    wait_for_enter();
}

/**
 * Simulates a scan of the Mycelium Network for fungal-based threats.
 */
void perform_fungal_scan() {
    clear_screen();
    printf("--- INITIATING MYCELIUM NETWORK SCAN ---\n");
    printf("Scanning for spore-based packet injection...\n\n");

    const char* fungal_art =
        "    .----.   \n"
        "   /      \\  \n"
        "  |  () () | \n"
        "   \\      /  \n"
        "    '----'   \n";
    printf("%s\n", fungal_art);

    sleep(1);
    printf("Detecting mycelial growth...\n");
    sleep(1);

    int result = rand() % 3;
    if (result == 0) {
        printf(GRN "RESULT: All Clear. The mushroom network is pure.\n" RESET);
    } else if (result == 1) {
        printf(YEL "RESULT: Mildev detected in the secondary spores.\n" RESET);
    } else {
        printf(RED "RESULT: TOXIC SPORE OVERLOAD! REBOOT PILLOW FORT!\n" RESET);
    }

    wait_for_enter();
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

/**
 * Checks if a command matches an option based on numeric or keyword match.
 * @param input The user input string.
 * @param option_num The numeric string representing the option (e.g. "1").
 * @param keyword The keyword string representing the option.
 * @return 1 if matched, 0 otherwise.
 */
int command_match(const char *input, const char *option_num, const char *keyword) {
    // Check for exact numeric match (ignoring newline)
    if (strncmp(input, option_num, strlen(option_num)) == 0 &&
       (input[strlen(option_num)] == '\n' || input[strlen(option_num)] == '\0')) {
        return 1;
    }
    // Check for keyword match
    if (strcasestr(input, keyword) != NULL) {
        return 1;
    }
    return 0;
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
        printf("2. VIEW HOLY SCROLLS OF TRUTH\n");
        printf("3. PILLOW FORT STATUS\n");
        printf("4. PERFORM FUNGAL SCAN\n");
        printf("5. EXIT (COWARDLY)\n");
        printf("> ");
        if (fgets(command, sizeof(command), stdin) == NULL) break;

        if (command_match(command, "1", "ENGAGE DEFENSES")) {
            engage_defenses();
        } else if (command_match(command, "2", "VIEW HOLY SCROLLS")) {
            view_holy_scrolls();
        } else if (command_match(command, "3", "PILLOW FORT STATUS")) {
            pillow_fort_status();
        } else if (command_match(command, "4", "PERFORM FUNGAL SCAN")) {
            perform_fungal_scan();
        } else if (command_match(command, "5", "EXIT")) {
            printf("Cowardice detected. The squirrels have already won. Your pillow fort is compromised.\n");
            break;
        } else {
            printf("Unknown command. The Polish cows are confused.\n");
            sleep(1);
        }
    }

    return 0;
}
