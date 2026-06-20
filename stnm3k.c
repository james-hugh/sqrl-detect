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
#define BLU "\x1B[34m"
#define MAG "\x1B[35m"
#define CYN "\x1B[36m"
#define RESET "\x1B[0m"

/* --- CORE SYSTEM UTILITIES --- */

/**
 * Clears the terminal screen and resets cursor position.
 */
void clear_screen() {
    printf("\033[H\033[J");
}

/**
 * Prints a stylized header for the Command Center.
 */
void print_menu_header(const char *subtitle) {
    clear_screen();
    printf("%s================================================================%s\n", CYN, RESET);
    printf("%s  🖥️  SQUIRREL TERMINATOR NETWORK MONITOR 3000 (STNM3K) v%s  %s\n", CYN, VERSION, RESET);
    printf("%s  PLATFORM: %s%s\n", CYN, PLATFORM, RESET);
    printf("%s================================================================%s\n", CYN, RESET);
    if (subtitle) {
        printf("\n%s--- %s ---%s\n\n", MAG, subtitle, RESET);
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
 * Renders the GUI graph of chaos using optimized string formatters.
 * Visualizes network volatility with colored indicators.
 */
void print_graph_of_chaos() {
    static const char x_bars[] = "XXXXXXXXXXXXXXXXXXXX";
    static const char s_bars[] = "********************";
    static const char d_bars[] = "....................";

    printf("%sGUI GRAPH OF CHAOS (Network Volatility):%s\n", BLU, RESET);
    for (int i = 5; i > 0; i--) {
        int val = rand() % 21;
        printf("%2d | ", val);
        if (val > 15) {
            printf("%s%.*s%s", RED, val, x_bars, RESET);
        } else if (val > 8) {
            printf("%s%.*s%s", YEL, val, s_bars, RESET);
        } else if (val > 0) {
            printf("%s%.*s%s", GRN, val, d_bars, RESET);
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
 * Implements a 5-cycle auto-pause to allow user control.
 */
void engage_defenses() {
    log_event("DEFENSES ENGAGED. SHARPENING ACORNS.");

    int threat_level = 10;
    int cycles = 0;
    char buffer[100];

    while (1) {
        print_menu_header("DEFENSE PROTOCOLS ACTIVE");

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

        printf("\nMonitoring... [Cycle %d/5]\n", cycles + 1);
        fflush(stdout);
        sleep(1);

        cycles++;
        if (cycles >= 5) {
            printf("\n%s[PAUSED]%s Defense systems need recalibration. Continue? (Y/n): ", YEL, RESET);
            if (fgets(buffer, sizeof(buffer), stdin) == NULL) break;
            if (buffer[0] == 'n' || buffer[0] == 'N') {
                printf("Returning to Command Center...\n");
                sleep(1);
                break;
            }
            cycles = 0; // Reset cycles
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

    print_menu_header("AUTHENTICATION REQUIRED");
    printf("Recite \"GLORY BE\" three times to proceed.\n\n");

    while (prayer_count < 3) {
        printf("(%d/3) > ", prayer_count + 1);
        if (fgets(command, sizeof(command), stdin) == NULL) {
            log_event("AUTHENTICATION FAILED: EOF reached.");
            return 0;
        }

        if (strcasestr(command, "GLORY BE") != NULL) {
            prayer_count++;
        } else {
            printf("\n%sINCORRECT PRAYER.%s\n", RED, RESET);
            printf("The Polish cows are disappointed and the Google Machine is laughing at you.\n");
            log_event("AUTHENTICATION FAILED: Incorrect prayer recited.");
            return 0;
        }
    }

    printf("\n%sAuthentication successful. Welcome, Sentinel.%s\n", GRN, RESET);
    log_event("AUTHENTICATION SUCCESSFUL: Sentinel access granted.");
    sleep(1);
    return 1;
}

/**
 * Displays the contents of the holy scrolls (logs).
 */
void view_holy_scrolls() {
    print_menu_header("THE HOLY SCROLLS OF TRUTH");
    FILE *fp = fopen(LOG_FILE, "r");
    if (fp == NULL) {
        printf("The scrolls are currently empty. No truth has been recorded yet.\n");
    } else {
        char line[256];
        int lines = 0;
        while (fgets(line, sizeof(line), fp) && lines < 20) {
            printf("%s", line);
            lines++;
        }
        if (lines >= 20) printf("... [Scroll continues, but your eyes can only take so much truth] ...\n");
        fclose(fp);
    }
    printf("\nPress Enter to return to the Command Center...");
    char buffer[10];
    if (fgets(buffer, sizeof(buffer), stdin)) {
        /* User acknowledged */
    }
}

/**
 * Reports the status of the sentinel's pillow fort.
 */
void pillow_fort_status() {
    print_menu_header("PILLOW FORT DEFENSE STATUS");
    const char *statuses[] = {
        "IMPERVIOUS: Extra pillows added to the north wall.",
        "STABLE: Thread count holding steady against WiFi acorns.",
        "CRITICAL: A squirrel has nibbled on the duvet cover!",
        "MAXIMUM SECURITY: Blanket fort reinforced with couch cushions.",
        "RELAXED: Sentinel currently napping; defenses at 40%."
    };
    printf("Current Status: %s%s%s\n", YEL, statuses[rand() % 5], RESET);
    printf("\nPress Enter to return to the Command Center...");
    char buffer[10];
    if (fgets(buffer, sizeof(buffer), stdin)) {
        /* User acknowledged */
    }
}

/**
 * Simulates a fungal network scan.
 */
void perform_fungal_scan() {
    print_menu_header("FUNGAL NETWORK SCAN");
    printf("Broadcasting spores into the ether...\n");
    for (int i = 0; i < 3; i++) {
        printf("Scanning sector %d... ", i + 1);
        fflush(stdout);
        sleep(1);
        printf("[OK]\n");
    }
    printf("\n%sFUNGAL SCAN COMPLETE:%s No subterranean squirrel tunnels detected.\n", GRN, RESET);
    printf("\nPress Enter to return to the Command Center...");
    char buffer[10];
    if (fgets(buffer, sizeof(buffer), stdin)) {
        /* User acknowledged */
    }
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
        print_menu_header("COMMAND CENTER");
        printf("1. %sENGAGE DEFENSES%s\n", GRN, RESET);
        printf("2. %sVIEW HOLY SCROLLS%s\n", BLU, RESET);
        printf("3. %sPILLOW FORT STATUS%s\n", YEL, RESET);
        printf("4. %sPERFORM FUNGAL SCAN%s\n", CYN, RESET);
        printf("5. %sEXIT (COWARDLY)%s\n", RED, RESET);
        printf("\nSENTINEL SELECT > ");

        if (fgets(command, sizeof(command), stdin) == NULL) break;
        command[strcspn(command, "\r\n")] = 0; // Strip newline

        if (strcasecmp(command, "1") == 0 || strcasecmp(command, "ENGAGE DEFENSES") == 0) {
            engage_defenses();
        } else if (strcasecmp(command, "2") == 0 || strcasecmp(command, "VIEW HOLY SCROLLS") == 0) {
            view_holy_scrolls();
        } else if (strcasecmp(command, "3") == 0 || strcasecmp(command, "PILLOW FORT STATUS") == 0) {
            pillow_fort_status();
        } else if (strcasecmp(command, "4") == 0 || strcasecmp(command, "PERFORM FUNGAL SCAN") == 0) {
            perform_fungal_scan();
        } else if (strcasecmp(command, "5") == 0 || strcasecmp(command, "EXIT") == 0) {
            printf("\nCowardice detected. The squirrels have already won. Your pillow fort is compromised.\n");
            running = 0;
        } else {
            printf("\n%sINVALID COMMAND.%s The Polish cows look at you with confusion.\n", RED, RESET);
            sleep(1);
        }
    }

    return 0;
}
