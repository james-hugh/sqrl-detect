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
 * Clears the terminal screen using ANSI escape codes.
 */
void clear_screen() {
    printf("\033[H\033[J");
}

/**
 * Prints a stylized header for the Command Center.
 */
void print_menu_header() {
    clear_screen();
    printf("%s====================================================%s\n", YEL, RESET);
    printf("%s   SQUIRREL TERMINATOR NETWORK MONITOR 3000 v%s %s\n", GRN, VERSION, RESET);
    printf("%s          [ PLATFORM: %s ]          %s\n", RED, PLATFORM, RESET);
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
    chmod(LOG_DIR, 0700);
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
        perror("Failed to associate stream with holy scrolls");
        return;
    }

    time_t now = time(NULL);
    char *timestamp = ctime(&now);
    if (timestamp) {
        timestamp[strcspn(timestamp, "\r\n")] = '\0'; // Robust newline removal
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
    static const char pattern_x[] = "XXXXXXXXXXXXXXXXXXXX";
    static const char pattern_star[] = "********************";
    static const char pattern_dot[] = "....................";

    printf("GUI GRAPH OF CHAOS (Network Volatility):\n");
    for (int i = 5; i > 0; i--) {
        int val = rand() % 20;
        const char *pattern = pattern_dot;
        const char *label = "[STABLE]";

        if (val > 15) {
            pattern = pattern_x;
            label = "[VOLATILE]";
        } else if (val > 8) {
            pattern = pattern_star;
            label = "[ACTIVE]";
        }

        printf("%2d | %.*s %s\n", val, val, pattern, label);
    }
    printf("   +-------------------- (Acorns/sec)\n");
}

/* --- CORE ENGINE LOGIC --- */

/**
 * Performs a Fungal Scan to detect clandestine mushroom-based communications.
 */
void perform_fungal_scan() {
    print_menu_header();
    printf("INITIATING FUNGAL SCAN...\n");
    printf("Connecting to Mycelium Network [");
    fflush(stdout);

    for (int i = 0; i < 10; i++) {
        printf("#");
        fflush(stdout);
        usleep(200000);
    }
    printf("] [DONE]\n\n");

    printf("  .   .  .  .  .  .  .  .  .  .  .  .\n");
    printf(" (   ) (   ) (   ) (   ) (   ) (   )\n");
    printf("  | |   | |   | |   | |   | |   | |\n");
    printf("  |_|   |_|   |_|   |_|   |_|   |_|\n");
    printf("--------------------------------------\n");

    int spores = rand() % 500;
    printf("\nDetected %d suspicious spores in the local mycelium.\n", spores);

    if (spores > 400) {
        printf("%s[CRITICAL]%s HIGH-LEVEL SPORE SATURATION DETECTED!\n", RED, RESET);
        log_event("FUNGAL SCAN: CRITICAL SPORE LEVEL DETECTED.");
    } else {
        printf("%s[SECURE]%s Spore activity within normal range.\n", GRN, RESET);
        log_event("FUNGAL SCAN: NORMAL SPORE ACTIVITY.");
    }

    printf("\nPress Enter to return to the Command Center...");
    fflush(stdout);
    char buf[10];
    if (fgets(buf, sizeof(buf), stdin)) { /* Wait for user */ }
}

/**
 * Provides a status report for the sentinel's physical defenses.
 */
void check_pillow_fort_status() {
    print_menu_header();
    printf("PILLOW FORT DEFENSE STATUS:\n\n");

    const char* layers[] = {"Inner Sanctum", "Cotton Perimeter", "Feather Foundation", "Blanket Bastion"};
    const char* statuses[] = {"REINFORCED", "STABLE", "COMPROMISED (Needs Fluffing)", "OPTIMAL"};

    for (int i = 0; i < 4; i++) {
        int s_idx = rand() % 4;
        const char* color = (s_idx == 2) ? YEL : GRN;
        printf("Layer %d [%-16s]: %s%s%s\n", i + 1, layers[i], color, statuses[s_idx], RESET);
    }

    printf("\nOverall Structural Integrity: %d%%\n", 70 + (rand() % 31));
    printf("Cookie Rations: %s\n", (rand() % 2) ? "LOW" : "SUFFICIENT");

    printf("\nPress Enter to return to the Command Center...");
    fflush(stdout);
    char buf[10];
    if (fgets(buf, sizeof(buf), stdin)) { /* Wait for user */ }
}

/**
 * Displays the holy scrolls of truth (logs) in a paginated view.
 */
void view_holy_scrolls() {
    print_menu_header();
    printf("THE HOLY SCROLLS OF TRUTH (Last 20 entries):\n\n");

    FILE *fp = fopen(LOG_FILE, "r");
    if (fp == NULL) {
        printf("The scrolls are empty. Perhaps the squirrels are hiding them?\n");
    } else {
        char line[256];
        int count = 0;
        while (fgets(line, sizeof(line), fp) && count < 20) {
            printf("%s", line);
            count++;
        }
        fclose(fp);
        if (count == 0) printf("The scrolls are empty.\n");
    }

    printf("\nPress Enter to return to the Command Center...");
    fflush(stdout);
    char buf[10];
    if (fgets(buf, sizeof(buf), stdin)) { /* Wait for user */ }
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
    int cycle_count = 0;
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

        printf("\nMonitoring... Cycle %d/5\n", cycle_count + 1);
        fflush(stdout);
        sleep(1);

        cycle_count++;
        if (cycle_count >= 5) {
            printf("\n5 cycles complete. Continue monitoring? (y/n) > ");
            fflush(stdout);
            char choice[10];
            if (fgets(choice, sizeof(choice), stdin) == NULL) break;
            if (choice[0] == 'n' || choice[0] == 'N') break;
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
        if (fgets(command, sizeof(command), stdin) == NULL) {
            log_event("AUTHENTICATION FAILED: EOF ENCOUNTERED DURING PRAYER.");
            return 0;
        }

        // Strip trailing newline for strict matching
        command[strcspn(command, "\r\n")] = '\0';

        if (strcasecmp(command, "GLORY BE") == 0) {
            prayer_count++;
        } else {
            printf("\nINCORRECT PRAYER: \"%s\"\n", command);
            printf("The Polish cows are disappointed and the Google Machine is laughing at you.\n");
            log_event("AUTHENTICATION FAILED: WRONG PRAYER UTTERED.");
            return 0;
        }
    }

    printf("\nAuthentication successful. Welcome, Sentinel.\n");
    log_event("AUTHENTICATION SUCCESSFUL. USER ENTERED COMMAND CENTER.");
    return 1;
}

/* --- MAIN ENTRY POINT --- */

int main() {
    init_system();

    if (!authenticate_user()) {
        return 1;
    }

    while (1) {
        print_menu_header();
        printf("Main Command Center Options:\n");
        printf("1. ENGAGE DEFENSES\n");
        printf("2. VIEW HOLY SCROLLS\n");
        printf("3. PILLOW FORT STATUS\n");
        printf("4. PERFORM FUNGAL SCAN\n");
        printf("5. EXIT (COWARDLY)\n\n");
        printf("Select an option (1-5) > ");
        fflush(stdout);

        char command[100];
        if (fgets(command, sizeof(command), stdin) == NULL) break;

        if (strcasestr(command, "ENGAGE DEFENSES") != NULL || strchr(command, '1') != NULL) {
            engage_defenses();
        } else if (strcasestr(command, "VIEW HOLY SCROLLS") != NULL || strchr(command, '2') != NULL) {
            view_holy_scrolls();
        } else if (strcasestr(command, "PILLOW FORT STATUS") != NULL || strchr(command, '3') != NULL) {
            check_pillow_fort_status();
        } else if (strcasestr(command, "PERFORM FUNGAL SCAN") != NULL || strchr(command, '4') != NULL) {
            perform_fungal_scan();
        } else if (strcasestr(command, "EXIT") != NULL || strchr(command, '5') != NULL) {
            printf("Cowardice detected. The squirrels have already won. Your pillow fort is compromised.\n");
            log_event("SENTINEL RETREATED. THE SQUIRRELS HAVE WON.");
            break;
        } else {
            printf("INVALID COMMAND. The Google Machine is laughing at your indecision.\n");
            sleep(1);
        }
    }

    return 0;
}
