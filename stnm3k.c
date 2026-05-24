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
#define THREAT_MAX_CHANGE 15

/* ANSI Colors */
#define RED "\x1B[31m"
#define GRN "\x1B[32m"
#define YEL "\x1B[33m"
#define RESET "\x1B[0m"

/* --- CORE SYSTEM UTILITIES --- */

/**
 * Initializes the system by seeding the RNG and ensuring the log directory exists.
 * Implements security hardening via umask and directory permission validation.
 */
void init_system() {
    umask(0077);
    srand(time(NULL));
    struct stat st;

    if (lstat(LOG_DIR, &st) == 0) {
        if (!S_ISDIR(st.st_mode)) {
            fprintf(stderr, "SECURITY ALERT: Log path %s exists and is not a directory!\n", LOG_DIR);
            exit(EXIT_FAILURE);
        }
    } else {
        if (mkdir(LOG_DIR, 0700) != 0) {
            perror("Failed to create log directory");
            exit(EXIT_FAILURE);
        }
    }

    if (chmod(LOG_DIR, 0700) != 0) {
        perror("Failed to set log directory permissions");
        exit(EXIT_FAILURE);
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
    printf("SQUIRREL THREAT METER: %s[%-8s] [%.*s%.*s] %3d%%%s\n",
           color, status, bars, bars_fill, METER_WIDTH - bars, bars_empty, level, RESET);
}

/**
 * Renders the GUI graph of chaos.
 * Optimizes rendering by consolidating printf calls per line using static buffers.
 */
void print_graph_of_chaos() {
    static const char pattern_x[] = "XXXXXXXXXXXXXXXXXXXX";
    static const char pattern_star[] = "********************";
    static const char pattern_dot[] = "....................";

    printf("GUI GRAPH OF CHAOS (Network Volatility):\n");
    for (int i = 5; i > 0; i--) {
        int val = rand() % 21;
        const char *p;
        if (val > 15) p = pattern_x;
        else if (val > 8) p = pattern_star;
        else p = pattern_dot;

        printf("%2d |%.*s\n", val, val, p);
    }
    printf("   +-------------------- (Acorns/sec)\n");
    printf("   Legend: . < 9, * 9-15, X > 15\n");
}

/**
 * Simulates a network scan for suspicious acorns.
 * Uses carriage return and fflush for a dynamic progress bar.
 */
void perform_acorn_scan() {
    printf("\n--- INITIATING ACORN SCAN ---\n");
    log_event("ACORN SCAN STARTED: Scanning local shrubbery.");

    for (int i = 0; i <= 100; i += 5) {
        printf("\rScanning for bush-based spies: [%-20.*s] %d%%", i / 5, "####################", i);
        fflush(stdout);
        usleep(100000); // 0.1s delay
    }
    printf("\nScan complete. No high-level threats detected... yet.\n");
    log_event("ACORN SCAN COMPLETE: No immediate squirrel activity found.");
}

/**
 * Displays the contents of the holy scrolls.
 */
void view_holy_scrolls() {
    FILE *fp = fopen(LOG_FILE, "r");
    if (fp == NULL) {
        printf("\nThe holy scrolls are empty or missing. The squirrels are covering their tracks.\n");
        return;
    }

    printf("\n--- THE HOLY SCROLLS OF TRUTH ---\n");
    char line[256];
    while (fgets(line, sizeof(line), fp)) {
        printf("%s", line);
    }
    fclose(fp);

    printf("\nPress Enter to return to the command center...");
    char buf[10];
    if (fgets(buf, sizeof(buf), stdin)) {
        // Just waiting for Enter
    }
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
        // Clear screen (works on most terminals)
        printf("\033[H\033[J");

        printf("🖥️  SQUIRREL TERMINATOR NETWORK MONITOR 3000 (STNM3K) v%s\n", VERSION);
        printf("PLATFORM: %s\n\n", PLATFORM);

        int change = (rand() % (THREAT_MAX_CHANGE * 2 + 1)) - THREAT_MAX_CHANGE;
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
        if (fgets(command, sizeof(command), stdin) == NULL) {
            log_event("AUTHENTICATION INTERRUPTED: Input stream closed (EOF).");
            return 0;
        }

        if (strstr(command, "GLORY BE") != NULL) {
            prayer_count++;
        } else {
            printf("\nINCORRECT PRAYER.\n");
            printf("The Polish cows are disappointed and the Google Machine is laughing at you.\n");
            log_event("AUTHENTICATION FAILURE: Incorrect prayer recited.");
            return 0;
        }
    }

    printf("\nAuthentication successful. Welcome, Sentinel.\n");
    log_event("AUTHENTICATION SUCCESS: Sentinel identity verified.");
    return 1;
}

/* --- MAIN ENTRY POINT --- */

int main() {
    init_system();

    if (!authenticate_user()) {
        return 1;
    }

    char input[100];
    while (1) {
        printf("\n--- COMMAND CENTER MENU ---\n");
        printf("1. ENGAGE DEFENSES\n");
        printf("2. PERFORM ACORN SCAN\n");
        printf("3. VIEW HOLY SCROLLS\n");
        printf("4. EXIT (COWARDLY)\n");
        printf("> ");

        if (fgets(input, sizeof(input), stdin) == NULL) {
            printf("\nInput stream closed. Retreating to the pillow fort...\n");
            break;
        }

        // Strip newline
        input[strcspn(input, "\n")] = 0;

        if (strcmp(input, "1") == 0 || strcmp(input, "ENGAGE DEFENSES") == 0) {
            engage_defenses();
        } else if (strcmp(input, "2") == 0 || strcmp(input, "PERFORM ACORN SCAN") == 0) {
            perform_acorn_scan();
        } else if (strcmp(input, "3") == 0 || strcmp(input, "VIEW HOLY SCROLLS") == 0) {
            view_holy_scrolls();
        } else if (strcmp(input, "4") == 0 || strcmp(input, "EXIT") == 0) {
            printf("Cowardice detected. The squirrels have already won. Your pillow fort is compromised.\n");
            break;
        } else {
            printf("Invalid command. The Google Machine is laughing at your indecision.\n");
        }
    }

    return 0;
}
