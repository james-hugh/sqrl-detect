#define _GNU_SOURCE
/*
 * SQUIRREL TERMINATOR NETWORK MONITOR 3000 (STNM3K)
 * Version: 0.69
 * Platform: WINDOWS ME ONLY (GLORY BE)
 *
 * "Watching your network with the vigilance of Polish cows on 3 AM cocaine
 * laps."
 *
 * This software is a simulated security tool designed to monitor 'threats'
 * using ASCII-based visualizations and random event generation.
 */

#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <time.h>
#include <unistd.h>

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
void clear_screen() { printf("\033[H\033[J"); }

/**
 * Prints the STNM3K header.
 */
void print_header() {
    printf("🖥️  SQUIRREL TERMINATOR NETWORK MONITOR 3000 (STNM3K) v%s\n",
           VERSION);
    printf("PLATFORM: %s\n\n", PLATFORM);
}

/**
 * Initializes the system by seeding the RNG and ensuring the log directory
 * exists.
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
        perror("Failed to fdopen holy scrolls");
        close(fd);
        return;
    }

    time_t now = time(NULL);
    char *timestamp = ctime(&now);
    if (timestamp) {
        timestamp[strlen(timestamp) - 1] = '\0';  // Remove trailing newline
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
    printf("SQUIRREL THREAT METER: %s[%s] [%.*s%.*s] %d%%%s\n", color, status,
           bars, bars_fill, METER_WIDTH - bars, bars_empty, level, RESET);
}

/**
 * Renders the GUI graph of chaos.
 */
void print_graph_of_chaos() {
    static const char chars[] =
        "XXXXXXXXXXXXXXXXXXXX"
        "********************"
        "....................";
    printf("GUI GRAPH OF CHAOS (Network Volatility):\n");
    for (int i = 5; i > 0; i--) {
        int val = rand() % 20;
        const char *c = ".";
        if (val > 15)
            c = "X";
        else if (val > 8)
            c = "*";

        printf("%2d |%.*s\n", val, val,
               chars + (c[0] == 'X' ? 0 : (c[0] == '*' ? 20 : 40)));
    }
    printf("   +-------------------- (Acorns/sec)\n");
}

/* --- CORE ENGINE LOGIC --- */

/**
 * Displays the holy scrolls of truth (logs).
 */
void view_holy_scrolls() {
    clear_screen();
    print_header();
    printf("--- HOLY SCROLLS OF TRUTH ---\n\n");

    FILE *fp = fopen(LOG_FILE, "r");
    if (fp == NULL) {
        printf(
            "The scrolls are empty. No squirrel treachery recorded... yet.\n");
    } else {
        char line[256];
        int count = 0;
        while (fgets(line, sizeof(line), fp) && count < 20) {
            printf("%s", line);
            count++;
        }
        fclose(fp);
        if (count == 20) {
            printf("\n[...Only the first 20 revelations are shown...]\n");
        }
    }

    printf("\nPress Enter to return to the Command Center...");
    fflush(stdout);
    getchar();
}

/**
 * Performs a fungal network scan.
 */
void perform_fungal_scan() {
    clear_screen();
    print_header();
    printf("--- MYCELIUM NETWORK SCAN ---\n\n");
    printf(
        "        .       .       \n"
        "       / \\     / \\      \n"
        "      |   |   |   |     \n"
        "    .  \\ /     \\ /  .   \n"
        "   / \\  |       |  / \\  \n"
        "  |   |/         \\|   | \n"
        "   \\ /             \\ /  \n");
    printf("\nScanning fungal nodes...\n");
    sleep(1);

    const char *results[] = {
        "All Clear: The mushrooms are silent.",
        "Mildew detected in sector 4! Google Machine influence?",
        "Spore sync complete. Network integrity at 98%.",
        "TRUFFLE ALERT! High-value data buried in sub-layers.",
        "Fungal decay found in router-adjacent mycelia."};
    printf("RESULT: %s\n", results[rand() % 5]);

    printf("\nPress Enter to return to the Command Center...");
    fflush(stdout);
    getchar();
}

/**
 * Displays the pillow fort command center status.
 */
void pillow_fort_status() {
    clear_screen();
    print_header();
    printf("--- PILLOW FORT COMMAND CENTER STATUS ---\n\n");

    int integrity = 70 + (rand() % 31);
    int snacks = rand() % 101;
    int compression = rand() % 50;

    printf("Structural Integrity: %d%%\n", integrity);
    printf("Snack Reserves: %d%%\n", snacks);
    printf("Cushion Compression: %d%%\n", compression);

    if (integrity < 80) printf(YEL "WARNING: Fort requires fluffing!\n" RESET);
    if (snacks < 20)
        printf(RED
               "CRITICAL: Deploying to kitchen for emergency rations!\n" RESET);

    printf("\nPress Enter to return to the Command Center...");
    fflush(stdout);
    getchar();
}

/**
 * Returns a random threat message for the paranoid user.
 */
const char *get_random_threat() {
    const char *threats[] = {"WiFi Acorn detected in sector 7!",
                             "Bush-based spy spotted near router!",
                             "Talibani rodent infiltrating sacred machine!",
                             "Google Machine spy attempted packet injection!",
                             "Suspicious squirrel movement near pillow fort!",
                             "Polish cow alert: Laps being run at 3 AM!",
                             "Fungal network interference detected!",
                             "Infected acorn payload intercepted!"};
    return threats[rand() % 8];
}

/**
 * Enters the main monitoring loop.
 */
void engage_defenses() {
    clear_screen();
    print_header();
    printf("--- ENGAGING DEFENSES ---\n");
    printf("GLORY BE! GLORY BE! GLORY BE!\n");
    log_event("DEFENSES ENGAGED. SHARPENING ACORNS.");
    sleep(1);

    int threat_level = 10;
    int iterations = 0;
    while (1) {
        clear_screen();
        print_header();

        int change = (rand() % 31) - 15;  // -15 to +15
        threat_level += change;
        if (threat_level < 0) threat_level = 0;
        if (threat_level > 100) threat_level = 100;

        print_threat_meter(threat_level);
        printf("\n");
        print_graph_of_chaos();

        if (threat_level > 70) {
            const char *threat = get_random_threat();
            const char *alert_name = (threat_level > 85) ? "RED SQUIRREL ALERT"
                                                         : "YELLOW ACORN ALERT";
            const char *alert_color = (threat_level > 85) ? RED : YEL;

            printf("\n%s!!! %s !!!%s\n", alert_color, alert_name, RESET);
            printf("ALERT: %s\n", threat);
            log_event(threat);
            printf(
                "Fungal Network Messaging: ENCRYPTED ALERT SENT TO PILLOW "
                "FORT.\n");
        }

        printf("\nMonitoring... (Passive defense active)\n");
        fflush(stdout);

        if (++iterations >= 10) {
            printf("\n--- SESSION PAUSED ---\n");
            printf(
                "The Polish cows need a break. Return to Command Center? "
                "(Y/n): ");
            fflush(stdout);
            char choice[10];
            if (fgets(choice, sizeof(choice), stdin) == NULL ||
                choice[0] == 'y' || choice[0] == 'Y' || choice[0] == '\n') {
                break;
            }
            iterations = 0;
        }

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
        if (fgets(command, sizeof(command), stdin) == NULL) return 0;

        if (strcasestr(command, "GLORY BE") != NULL) {
            prayer_count++;
        } else {
            printf("\nINCORRECT PRAYER.\n");
            printf(
                "The Polish cows are disappointed and the Google Machine is "
                "laughing at you.\n");
            return 0;
        }
    }

    printf("\nAuthentication successful. Welcome, Sentinel.\n");
    printf("Press Enter to enter the Command Center...");
    fflush(stdout);
    getchar();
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
        printf("2. FUNGAL SCAN\n");
        printf("3. PILLOW FORT STATUS\n");
        printf("4. VIEW HOLY SCROLLS\n");
        printf("5. EXIT (COWARDLY)\n");
        printf("> ");
        if (fgets(command, sizeof(command), stdin) == NULL) break;

        // Strip newline
        command[strcspn(command, "\n")] = 0;

        if (strcasestr(command, "ENGAGE") || strcasestr(command, "1")) {
            engage_defenses();
        } else if (strcasestr(command, "FUNGAL") || strcasestr(command, "2")) {
            perform_fungal_scan();
        } else if (strcasestr(command, "PILLOW") || strcasestr(command, "3")) {
            pillow_fort_status();
        } else if (strcasestr(command, "SCROLLS") || strcasestr(command, "4")) {
            view_holy_scrolls();
        } else if (strcasestr(command, "EXIT") || strcasestr(command, "5")) {
            printf("Cowardice detected. The squirrels have already won.\n");
            break;
        } else {
            printf("Unknown command. The cows are confused.\n");
            sleep(1);
        }
    }

    return 0;
}
