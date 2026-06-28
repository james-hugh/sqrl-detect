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
 * Prints the stylized STNM3K header.
 */
void print_header() {
    printf(YEL "================================================================\n" RESET);
    printf("🖥️  SQUIRREL TERMINATOR NETWORK MONITOR 3000 (STNM3K) v%s\n", VERSION);
    printf("PLATFORM: %s\n", PLATFORM);
    printf(YEL "================================================================\n\n" RESET);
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

    // Ensure permissions are 0600 even if the file already existed
    fchmod(fd, 0600);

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
 * Optimized by consolidating printf calls and using proper padding.
 */
void print_graph_of_chaos() {
    static char buf[21];
    printf("GUI GRAPH OF CHAOS (Network Volatility):\n");
    for (int i = 5; i > 0; i--) {
        int val = rand() % 20;
        char c = '.';
        if (val > 15) c = 'X';
        else if (val > 8) c = '*';

        memset(buf, c, val);
        // %13d | followed by 1 space = 15 chars before data.
        // Legend and axis line use 14 spaces to align '+' with '|'.
        printf("%13d | %.*s\n", val, val, buf);
    }
    printf("              +-------------------- (Acorns/sec)\n");
    printf("              Legend: . Low, * Medium, X High\n");
}

/* --- CORE ENGINE LOGIC --- */

/**
 * Performs a simulated fungal network scan.
 */
void perform_fungal_scan() {
    clear_screen();
    print_header();
    printf("INITIATING FUNGAL NETWORK SCAN (Mycelium Protocol)...\n\n");

    const char *mycelium_art =
        "    .       .       .\n"
        "     \\     / \\     /\n"
        "      \\   /   \\   /\n"
        "       \\ /     \\ /\n"
        "        |       |\n"
        "       / \\     / \\\n"
        "      /   \\   /   \\\n"
        "     '     ' '     '\n";

    printf("%s\n", mycelium_art);

    for (int i = 0; i < 3; i++) {
        printf("Scanning Mycelium Sector %d...", i + 1);
        fflush(stdout);
        sleep(1);
        printf(" DONE.\n");
    }

    const char* results[] = {
        GRN "[SECURE] All Clear. No fungal rot detected." RESET,
        YEL "[CAUTION] Mildev detected in the North-East mycelium thread." RESET,
        RED "[CRITICAL] Spore infiltration confirmed! Clean your acorns immediately!" RESET
    };

    printf("\nSCAN RESULT: %s\n", results[rand() % 3]);
    printf("\nPress Enter to return to the Command Center...");
    fflush(stdout);
    char buf[10];
    if (fgets(buf, sizeof(buf), stdin)) { /* ignore */ }
}

/**
 * Displays the current status of the pillow fort.
 */
void pillow_fort_status() {
    clear_screen();
    print_header();
    printf("--- PILLOW FORT STATUS REPORT ---\n\n");

    int integrity = 80 + (rand() % 21);
    int snacks = rand() % 101;
    int compression = rand() % 50;

    printf("Structural Integrity: %d%%\n", integrity);
    printf("Snack Reserves:       %d%%\n", snacks);
    printf("Cushion Compression:  %d%%\n", compression);

    if (integrity < 90) {
        printf(YEL "\n[ADVISORY] Fluffing required to maintain structural bounds.\n" RESET);
    }
    if (snacks < 20) {
        printf(RED "\n[CRITICAL] Snack levels dangerously low! Deployment to kitchen recommended.\n" RESET);
    }

    printf("\nPress Enter to return to the Command Center...");
    fflush(stdout);
    char buf[10];
    if (fgets(buf, sizeof(buf), stdin)) { /* ignore */ }
}

/**
 * Displays the contents of the holy scrolls of truth.
 */
void view_holy_scrolls() {
    clear_screen();
    print_header();
    printf("--- THE HOLY SCROLLS OF TRUTH ---\n\n");

    FILE *fp = fopen(LOG_FILE, "r");
    if (fp == NULL) {
        printf("The scrolls are empty or missing. Perhaps the squirrels ate them?\n");
    } else {
        char line[256];
        while (fgets(line, sizeof(line), fp)) {
            printf("%s", line);
        }
        fclose(fp);
    }

    printf("\n--- END OF SCROLLS ---\n");
    printf("\nPress Enter to return to the Command Center...");
    fflush(stdout);
    char buf[10];
    if (fgets(buf, sizeof(buf), stdin)) { /* ignore */ }
}

/**
 * Returns a random threat message for the paranoid user.
 * Optimized with static array to prevent re-initialization.
 */
const char* get_random_threat() {
    static const char* threats[] = {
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
    clear_screen();
    print_header();
    printf("\n--- ENGAGING DEFENSES ---\n");
    printf("GLORY BE! GLORY BE! GLORY BE!\n");
    log_event("DEFENSES ENGAGED. SHARPENING ACORNS.");
    sleep(1);

    int threat_level = 10;
    int iterations = 0;
    char session_choice[100];

    while (1) {
        clear_screen();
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

        printf("\nMonitoring... (Iteration: %d)\n", ++iterations);
        fflush(stdout);
        sleep(1);

        if (iterations % 10 == 0) {
            printf("\n--- SESSION PAUSE ---\n");
            printf("1. Continue Monitoring\n");
            printf("2. Return to Command Center\n");
            printf("Select > ");
            fflush(stdout);
            if (fgets(session_choice, sizeof(session_choice), stdin) == NULL) break;
            if (strstr(session_choice, "2") != NULL || strcasestr(session_choice, "RETURN") != NULL) {
                break;
            }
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
        if (fgets(command, sizeof(command), stdin) == NULL) return 0;

        if (strcasestr(command, "GLORY BE") != NULL) {
            prayer_count++;
        } else {
            printf("\nINCORRECT PRAYER.\n");
            printf("The Polish cows are disappointed and the Google Machine is laughing at you.\n");
            return 0;
        }
    }

    printf("\nAuthentication successful. Welcome, Sentinel.\n");
    printf("\nPress Enter to enter the Command Center...");
    fflush(stdout);
    if (fgets(command, sizeof(command), stdin)) { /* ignore */ }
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
        printf("COMMAND CENTER MENU:\n");
        printf("1. ENGAGE DEFENSES\n");
        printf("2. PERFORM FUNGAL SCAN\n");
        printf("3. PILLOW FORT STATUS\n");
        printf("4. VIEW HOLY SCROLLS\n");
        printf("5. EXIT (COWARDLY)\n");
        printf("\nSelect an option > ");
        fflush(stdout);

        if (fgets(command, sizeof(command), stdin) == NULL) break;
        command[strcspn(command, "\n")] = 0; // Trim newline

        if (strcasestr(command, "ENGAGE DEFENSES") || strcmp(command, "1") == 0) {
            engage_defenses();
        } else if (strcasestr(command, "FUNGAL") || strcmp(command, "2") == 0) {
            perform_fungal_scan();
        } else if (strcasestr(command, "PILLOW") || strcmp(command, "3") == 0) {
            pillow_fort_status();
        } else if (strcasestr(command, "SCROLLS") || strcmp(command, "4") == 0) {
            view_holy_scrolls();
        } else if (strcasestr(command, "EXIT") || strcmp(command, "5") == 0) {
            printf("Cowardice detected. The squirrels have already won. Your pillow fort is compromised.\n");
            break;
        } else {
            printf("\nUnknown command. The Polish cows look at you with confusion.\n");
            sleep(1);
        }
    }

    return 0;
}
