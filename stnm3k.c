#define _GNU_SOURCE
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
 * Prints the stylized application header.
 */
void print_menu_header() {
    printf("%s====================================================%s\n", YEL, RESET);
    printf("%s🖥️  SQUIRREL TERMINATOR NETWORK MONITOR 3000 (STNM3K)%s\n", GRN, RESET);
    printf("%s   Version: %s | Platform: %s%s\n", GRN, VERSION, PLATFORM, RESET);
    printf("%s====================================================%s\n\n", YEL, RESET);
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
 * Displays the first 20 entries of the holy scrolls (logs).
 */
void view_holy_scrolls() {
    clear_screen();
    print_menu_header();
    printf("--- HOLY SCROLLS OF TRUTH (First 20 Entries) ---\n\n");

    FILE *fp = fopen(LOG_FILE, "r");
    if (fp == NULL) {
        printf("The scrolls are empty. No threats detected... yet.\n");
    } else {
        char line[256];
        int count = 0;
        while (fgets(line, sizeof(line), fp) && count < 20) {
            printf("%s", line);
            count++;
        }
        fclose(fp);
    }

    printf("\nPress Enter to return to the command center...");
    fflush(stdout);
    char buffer[10];
    if (fgets(buffer, sizeof(buffer), stdin) == NULL) {
        // Silently handle empty input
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

/**
 * Renders the status of the sentinel's pillow fort.
 */
void pillow_fort_status() {
    clear_screen();
    print_menu_header();
    printf("--- PILLOW FORT STATUS REPORT ---\n\n");

    const char* integrity[] = {"DUST-FREE", "FLUFFY", "STURDY", "COMPROMISED BY CAT", "REINFORCED"};
    const char* ration_status[] = {"PLENTIFUL", "CRITICAL", "STOLEN BY SQUIRRELS", "COCAINE-ENHANCED"};

    printf("WALL INTEGRITY:  [%s]\n", integrity[rand() % 5]);
    printf("COOKIE RATIONS:  [%s]\n", ration_status[rand() % 4]);
    printf("MORALE:          [%d%%]\n", 50 + (rand() % 51));
    printf("COW SYNC:        [ACTIVE]\n");

    printf("\nPress Enter to return to the command center...");
    fflush(stdout);
    char buffer[10];
    if (fgets(buffer, sizeof(buffer), stdin) == NULL) {}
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
 * Performs a simulated fungal network scan.
 */
void perform_fungal_scan() {
    clear_screen();
    print_menu_header();
    printf("--- INITIATING FUNGAL NETWORK SCAN ---\n");
    printf("Scanning mycelium layers for squirrel disturbances...\n\n");

    const char* scan_art =
        "    .----.   .----.  \n"
        "   (      ) (      ) \n"
        "    \\    /   \\    /  \n"
        "     |  |     |  |   \n"
        " jgs |__|     |__|   \n";

    printf("%s", scan_art);

    for (int i = 0; i < 3; i++) {
        printf("Searching spores... %d%%\r", (i + 1) * 33);
        fflush(stdout);
        sleep(1);
    }
    printf("Searching spores... 100%%\n\n");

    if (rand() % 2 == 0) {
        printf("%s[SAFE]%s No fungal anomalies detected. The mushroom network is silent.\n", GRN, RESET);
    } else {
        const char* result = "FUNGAL DISTURBANCE: Spore vibration detected in the guest bedroom!";
        printf("%s[ALERT]%s %s\n", RED, RESET, result);
        log_event(result);
    }

    printf("\nPress Enter to return to the command center...");
    fflush(stdout);
    char buffer[10];
    if (fgets(buffer, sizeof(buffer), stdin) == NULL) {}
}

/**
 * Enters the main monitoring loop.
 */
void engage_defenses() {
    log_event("DEFENSES ENGAGED. SHARPENING ACORNS.");

    int threat_level = 10;
    int cycles = 0;
    char buffer[10];

    while (1) {
        clear_screen();
        print_menu_header();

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

        printf("\nMonitoring... (%d/5 cycles until auto-pause)\n", cycles + 1);
        fflush(stdout);
        sleep(1);

        cycles++;
        if (cycles >= 5) {
            printf("\n--- DEFENSIVE PAUSE ---\n");
            printf("Continue monitoring? (Y/n): ");
            fflush(stdout);
            if (fgets(buffer, sizeof(buffer), stdin) != NULL) {
                if (buffer[0] == 'n' || buffer[0] == 'N') {
                    break;
                }
            }
            cycles = 0;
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

    clear_screen();
    printf("🖥️  STNM3K v%s INITIALIZED\n", VERSION);
    printf("Recite \"GLORY BE\" three times to proceed.\n");

    while (prayer_count < 3) {
        printf("(%d/3) > ", prayer_count + 1);
        fflush(stdout);
        if (fgets(command, sizeof(command), stdin) == NULL) return 0;

        if (strstr(command, "GLORY BE") != NULL) {
            prayer_count++;
        } else {
            printf("\nINCORRECT PRAYER.\n");
            printf("The Polish cows are disappointed and the Google Machine is laughing at you.\n");
            log_event("FAILED AUTHENTICATION ATTEMPT: Incorrect prayer.");
            return 0;
        }
    }

    printf("\nAuthentication successful. Welcome, Sentinel.\n");
    log_event("USER AUTHENTICATED SUCCESSFULLY.");
    sleep(1);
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
        print_menu_header();
        printf("MAIN COMMAND CENTER:\n");
        printf("1. ENGAGE DEFENSES\n");
        printf("2. VIEW HOLY SCROLLS\n");
        printf("3. PILLOW FORT STATUS\n");
        printf("4. PERFORM FUNGAL SCAN\n");
        printf("5. EXIT (COWARDLY)\n");
        printf("\nSelection > ");
        fflush(stdout);

        if (fgets(command, sizeof(command), stdin) == NULL) break;

        if (strcasestr(command, "ENGAGE DEFENSES") || strstr(command, "1")) {
            engage_defenses();
        } else if (strcasestr(command, "VIEW HOLY SCROLLS") || strstr(command, "2")) {
            view_holy_scrolls();
        } else if (strcasestr(command, "PILLOW FORT STATUS") || strstr(command, "3")) {
            pillow_fort_status();
        } else if (strcasestr(command, "PERFORM FUNGAL SCAN") || strstr(command, "4")) {
            perform_fungal_scan();
        } else if (strcasestr(command, "EXIT") || strstr(command, "5")) {
            printf("\nCowardice detected. The squirrels have already won. Your pillow fort is compromised.\n");
            break;
        } else {
            printf("\nUNKNOWN COMMAND. The Polish cows are confused.\n");
            sleep(1);
        }
    }

    return 0;
}
