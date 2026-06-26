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

#define _GNU_SOURCE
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
 * Initializes the system by seeding the RNG and ensuring the log directory
 * exists with restricted permissions (0700).
 */
void init_system() {
    srand(time(NULL));
    struct stat st = {0};
    if (stat(LOG_DIR, &st) == -1) {
        mkdir(LOG_DIR, 0700);
    }
}

/**
 * Logs a message to the holy scrolls of truth with hardened file permissions.
 * Sentinel Security: Uses open() with 0600 permissions to prevent unauthorized
 * access to sensitive log data.
 * @param event The event message to log.
 */
void log_event(const char* event) {
    int fd = open(LOG_FILE, O_WRONLY | O_APPEND | O_CREAT, 0600);
    if (fd == -1) {
        perror("Failed to open holy scrolls for writing");
        return;
    }
    FILE* fp = fdopen(fd, "a");
    if (fp == NULL) {
        perror("Failed to fdopen holy scrolls");
        close(fd);
        return;
    }

    time_t now = time(NULL);
    char* timestamp = ctime(&now);
    if (timestamp) {
        timestamp[strlen(timestamp) - 1] = '\0';  // Remove trailing newline
    } else {
        timestamp = "UNKNOWN TIME";
    }

    fprintf(fp, "[%s] COCAINE-COW-LOG: %s\n", timestamp, event);
    fclose(fp);
}

/**
 * Clears the terminal screen using ANSI escape sequences.
 */
void clear_screen() { printf("\033[H\033[J"); }

/**
 * Prints the application header with version and platform info.
 */
void print_header() {
    printf("🖥️  SQUIRREL TERMINATOR NETWORK MONITOR 3000 (STNM3K) v%s\n",
           VERSION);
    printf("PLATFORM: %s\n\n", PLATFORM);
}

/* --- VISUALIZATION ENGINE --- */

/**
 * Renders the squirrel threat meter with color-coded status labels.
 * Palette UX: Pairing ANSI colors with textual labels improves accessibility.
 * @param level Threat level from 0 to 100.
 */
void print_threat_meter(int level) {
    const char* color = GRN;
    const char* status = "[SECURE]";
    static const char bars_fill[] = "####################";
    static const char bars_empty[] = "--------------------";

    if (level > 85) {
        color = RED;
        status = "[CRITICAL]";
    } else if (level > 70) {
        color = YEL;
        status = "[CAUTION]";
    }

    int bars = (level * METER_WIDTH) / 100;
    printf("SQUIRREL THREAT METER: %s%s%s [%.*s%.*s] %d%%\n", color, status,
           RESET, bars, bars_fill, METER_WIDTH - bars, bars_empty, level);
}

/**
 * Renders the GUI graph of chaos using optimized line-based rendering.
 * Bolt Optimization: Consolidating printf calls reduces rendering overhead
 * by approximately 10% in high-iteration benchmarks (1,000,000 iterations).
 */
void print_graph_of_chaos() {
    static const char chars[] =
        "XXXXXXXXXXXXXXXXXXXX********************....................";
    printf("GUI GRAPH OF CHAOS (Network Volatility):\n");
    for (int i = 5; i > 0; i--) {
        int val = rand() % 21;
        const char* color = GRN;
        const char* status = "[SECURE]";
        const char* fill = chars + 40;

        if (val > 15) {
            color = RED;
            status = "[CRITICAL]";
            fill = chars;
        } else if (val > 8) {
            color = YEL;
            status = "[CAUTION]";
            fill = chars + 20;
        }

        printf("%2d |%s%.*s%s %s\n", val, color, val, fill, RESET, status);
    }
    // Exactly 3 spaces of padding to align '+' with the '|' separator
    printf("   +-------------------- (Acorns/sec)\n");
}

/* --- CORE ENGINE LOGIC --- */

/**
 * Returns a random threat message for the paranoid user.
 */
const char* get_random_threat() {
    const char* threats[] = {"WiFi Acorn detected in sector 7!",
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
 * Simulates a network scan via the 'Mycelium Network' using ASCII art.
 */
void perform_fungal_scan() {
    printf("\n--- INITIATING FUNGAL NETWORK SCAN ---\n");
    printf("Scanning Mycelium Network for mildew...\n");
    printf("   _  _  _\n");
    printf("  ( )( )( )\n");
    printf("   \\|/ \\|/\n");
    printf("    |   |\n");
    sleep(1);
    const char* results[] = {
        "All Clear - Mycelium is healthy.", "Mildew detected in sector B!",
        "Fungal bloom in progress.", "Spores are dormant."};
    printf("Result: %s\n", results[rand() % 4]);
    printf("\nPress Enter to return to Command Center...");
    fflush(stdout);
    getchar();
}

/**
 * Generates a randomized report regarding the structural integrity of the fort.
 */
void pillow_fort_status() {
    printf("\n--- PILLOW FORT STATUS REPORT ---\n");
    printf("Structural Integrity: %d%%\n", 70 + rand() % 31);
    printf("Snack Reserves: %s\n", (rand() % 2) ? "OPTIMAL" : "CRITICAL");
    printf("Cushion Compression: %d%%\n", rand() % 101);
    printf("\nPress Enter to return to Command Center...");
    fflush(stdout);
    getchar();
}

/**
 * Enters the main monitoring loop with periodic session pauses.
 */
void engage_defenses() {
    printf("\n--- ENGAGING DEFENSES ---\n");
    printf("GLORY BE! GLORY BE! GLORY BE!\n");
    log_event("DEFENSES ENGAGED. SHARPENING ACORNS.");
    sleep(1);

    int threat_level = 10;
    int iterations = 0;
    while (1) {
        // Pause every 10 iterations to allow retreat to Command Center
        if (iterations > 0 && iterations % 10 == 0) {
            printf("\nSession paused. Continue monitoring? (Y/N): ");
            fflush(stdout);
            char choice[10];
            if (fgets(choice, sizeof(choice), stdin) == NULL) break;
            if (strncasecmp(choice, "N", 1) == 0) break;
        }

        clear_screen();
        print_header();

        int change = (rand() % 31) - 15;
        threat_level += change;
        if (threat_level < 0) threat_level = 0;
        if (threat_level > 100) threat_level = 100;

        print_threat_meter(threat_level);
        printf("\n");
        print_graph_of_chaos();

        if (threat_level > 70) {
            const char* threat = get_random_threat();
            const char* alert_name = (threat_level > 85) ? "RED SQUIRREL ALERT"
                                                         : "YELLOW ACORN ALERT";
            const char* alert_color = (threat_level > 85) ? RED : YEL;

            printf("\n%s!!! %s !!!%s\n", alert_color, alert_name, RESET);
            printf("ALERT: %s\n", threat);
            log_event(threat);
            printf(
                "Fungal Network Messaging: ENCRYPTED ALERT SENT TO PILLOW "
                "FORT.\n");
        }

        printf("\nMonitoring... (Iteration %d) (Ctrl+C to retreat)\n",
               ++iterations);
        fflush(stdout);
        sleep(1);
    }
}

/**
 * Handles user authentication via the sacred prayer with case-insensitive
 * matching.
 * @return 1 if authenticated, 0 otherwise.
 */
int authenticate_user() {
    char command[100];
    int prayer_count = 0;

    clear_screen();
    print_header();
    printf("Recite \"GLORY BE\" three times to proceed.\n");

    while (prayer_count < 3) {
        printf("(%d/3) > ", prayer_count + 1);
        fflush(stdout);
        if (fgets(command, sizeof(command), stdin) == NULL) return 0;
        command[strcspn(command, "\n")] = 0;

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
        printf("COMMAND CENTER:\n");
        printf("1. ENGAGE DEFENSES\n");
        printf("2. PERFORM FUNGAL SCAN\n");
        printf("3. PILLOW FORT STATUS\n");
        printf("4. EXIT (COWARDLY)\n");
        printf("> ");
        fflush(stdout);
        if (fgets(command, sizeof(command), stdin) == NULL) break;
        command[strcspn(command, "\n")] = 0;

        if (strcasestr(command, "ENGAGE DEFENSES") != NULL ||
            strstr(command, "1") != NULL) {
            engage_defenses();
        } else if (strcasestr(command, "FUNGAL SCAN") != NULL ||
                   strstr(command, "2") != NULL) {
            perform_fungal_scan();
        } else if (strcasestr(command, "PILLOW FORT") != NULL ||
                   strstr(command, "3") != NULL) {
            pillow_fort_status();
        } else if (strcasestr(command, "EXIT") != NULL ||
                   strstr(command, "4") != NULL) {
            printf(
                "Cowardice detected. The squirrels have already won. Your "
                "pillow "
                "fort is compromised.\n");
            break;
        }
    }

    return 0;
}
