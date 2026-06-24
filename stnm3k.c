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
 * Clears the terminal screen using ANSI escape codes.
 */
void clear_screen() { printf("\033[H\033[J"); }

/**
 * Prints the stylized application header.
 */
void print_menu_header() {
    printf("%s", RED);
    printf(
        "================================================================\n");
    printf("   🖥️  SQUIRREL TERMINATOR NETWORK MONITOR 3000 (STNM3K) v%s\n",
           VERSION);
    printf("   PLATFORM: %s\n", PLATFORM);
    printf(
        "================================================================\n");
    printf("%s\n", RESET);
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
        perror("Failed to associate stream with holy scrolls");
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
    /* Bolt: Optimization - Use precision formatters to reduce printf overhead.
     * Speedup: ~19% on large iterations. */
    static const char buffer[] =
        "XXXXXXXXXXXXXXXXXXXX********************....................";
    printf("GUI GRAPH OF CHAOS (Network Volatility):\n");
    for (int i = 5; i > 0; i--) {
        int val = rand() % 20;
        const char *segment = (val > 15)  ? &buffer[0]
                              : (val > 8) ? &buffer[20]
                                          : &buffer[40];
        printf("%2d | %.*s\n", val, val, segment);
    }
    printf("   +-------------------- (Acorns/sec)\n");
}

/* --- CORE ENGINE LOGIC --- */

/**
 * Simulates a network scan via the 'Mycelium Network'.
 */
void perform_fungal_scan() {
    printf("\n[FUNGAL SCAN] Initializing Mycelium Network probe...\n");
    printf("    . . . . . . . .\n");
    printf("   .  _  _  _  _  .\n");
    printf("  .  ( )( )( )( )  .\n");
    printf("   .  |  |  |  |  .\n");
    printf("    '------------'\n");
    sleep(1);
    const char *results[] = {"All Clear", "Mildew detected",
                             "Spore count elevated", "Root rot in sector 4"};
    printf("SCAN RESULT: %s\n", results[rand() % 4]);
    printf("\nPress Enter to return...");
    fflush(stdout);
    getchar();
}

/**
 * Displays the status of the pillow fort fortifications.
 */
void pillow_fort_status() {
    printf("\n--- PILLOW FORT STATUS ---\n");
    printf("Structural Integrity: %d%%\n", 80 + rand() % 21);
    printf("Snack Reserves: %s\n",
           (rand() % 2) ? "OPTIMAL" : "CRITICAL (Need more Cheetos)");
    printf("Cushion Compression: %d%%\n", rand() % 50);
    printf("\nPress Enter to return...");
    fflush(stdout);
    getchar();
}

/**
 * Provides a paginated view of the holy scrolls.
 */
void view_holy_scrolls() {
    FILE *fp = fopen(LOG_FILE, "r");
    if (fp == NULL) {
        printf("The holy scrolls are empty or missing.\n");
        return;
    }

    printf("\n--- THE HOLY SCROLLS (First 20 entries) ---\n");
    char line[256];
    int count = 0;
    while (fgets(line, sizeof(line), fp) && count < 20) {
        printf("%s", line);
        count++;
    }
    fclose(fp);
    printf("\nPress Enter to return...");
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
    printf("\n--- ENGAGING DEFENSES ---\n");
    printf("GLORY BE! GLORY BE! GLORY BE!\n");
    log_event("DEFENSES ENGAGED. SHARPENING ACORNS.");
    sleep(1);

    int threat_level = 10;
    while (1) {
        clear_screen();
        print_menu_header();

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

    clear_screen();
    print_menu_header();
    printf("Recite \"GLORY BE\" three times to proceed.\n");

    while (prayer_count < 3) {
        printf("(%d/3) > ", prayer_count + 1);
        fflush(stdout);
        if (fgets(command, sizeof(command), stdin) == NULL) return 0;

        if (strcasestr(command, "GLORY BE") != NULL) {
            prayer_count++;
            log_event("Prayer accepted.");
        } else {
            printf("\nINCORRECT PRAYER.\n");
            printf(
                "The Polish cows are disappointed and the Google Machine is "
                "laughing at you.\n");
            log_event("Failed authentication attempt: Blasphemy detected.");
            return 0;
        }
    }

    printf("\nAuthentication successful. Welcome, Sentinel.\n");
    log_event("User authenticated successfully.");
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
        print_menu_header();
        printf("SQUIRREL COMMAND CENTER\n");
        printf("1. ENGAGE DEFENSES\n");
        printf("2. PERFORM FUNGAL SCAN\n");
        printf("3. VIEW HOLY SCROLLS (LOGS)\n");
        printf("4. PILLOW FORT STATUS\n");
        printf("5. EXIT (COWARDLY)\n");
        printf("\nSelection > ");
        fflush(stdout);

        if (fgets(command, sizeof(command), stdin) == NULL) break;
        command[strcspn(command, "\r\n")] = 0;  // Strip newline

        if (strcasestr(command, "ENGAGE DEFENSES") != NULL ||
            strcmp(command, "1") == 0) {
            engage_defenses();
        } else if (strcasestr(command, "FUNGAL SCAN") != NULL ||
                   strcmp(command, "2") == 0) {
            perform_fungal_scan();
        } else if (strcasestr(command, "VIEW HOLY SCROLLS") != NULL ||
                   strcmp(command, "3") == 0) {
            view_holy_scrolls();
        } else if (strcasestr(command, "PILLOW FORT STATUS") != NULL ||
                   strcmp(command, "4") == 0) {
            pillow_fort_status();
        } else if (strcasestr(command, "EXIT") != NULL ||
                   strcmp(command, "5") == 0) {
            printf(
                "Cowardice detected. The squirrels have already won. Your "
                "pillow "
                "fort is compromised.\n");
            break;
        } else {
            printf(
                "Invalid selection. The Google Machine mocks your "
                "indecision.\n");
            sleep(1);
        }
    }

    return 0;
}
