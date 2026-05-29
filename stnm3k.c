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

/* --- FUNCTION PROTOTYPES --- */
void init_system(void);
void log_event(const char *event);
void print_threat_meter(int level);
void print_graph_of_chaos(void);
const char* get_random_threat(void);
void engage_defenses(void);
int authenticate_user(void);
int get_input(char *buf, size_t size);
void view_holy_scrolls(void);
void perform_acorn_scan(void);
void fungal_messaging(void);

/* --- CORE SYSTEM UTILITIES --- */

/**
 * Reads a line from stdin, strips the newline, and handles EOF.
 * @return 1 on success, 0 on failure/EOF.
 */
int get_input(char *buf, size_t size) {
    if (fgets(buf, size, stdin) == NULL) {
        return 0;
    }
    buf[strcspn(buf, "\n")] = '\0';
    return 1;
}

/**
 * Initializes the system by seeding the RNG and ensuring the log directory exists.
 */
void init_system() {
    srand(time(NULL));
    struct stat st = {0};
    if (stat(LOG_DIR, &st) == -1) {
        mkdir(LOG_DIR, 0700);
    } else {
        chmod(LOG_DIR, 0700);
    }

    // Ensure the log file exists and has correct permissions
    FILE *fp = fopen(LOG_FILE, "a");
    if (fp) {
        fclose(fp);
        chmod(LOG_FILE, 0600);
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
 * Renders the GUI graph of chaos.
 */
void print_graph_of_chaos() {
    static const char symbols[] = "XXXXXXXXXXXXXXXXXXXX"
                                   "********************"
                                   "....................";
    printf("GUI GRAPH OF CHAOS (Network Volatility):\n");
    for (int i = 5; i > 0; i--) {
        int val = rand() % 20;
        const char *sym;
        if (val > 15) sym = symbols;
        else if (val > 8) sym = symbols + 20;
        else sym = symbols + 40;

        printf("%2d |%.*s\n", val, val, sym);
    }
    printf("   +-------------------- (Acorns/sec)\n");
}

/* --- CORE ENGINE LOGIC --- */

/**
 * Sends an encrypted message via the fungal network.
 */
void fungal_messaging() {
    char message[256];
    printf("\n--- FUNGAL NETWORK MESSAGING ---\n");
    printf("Enter message for Pillow Fort Command: ");
    if (!get_input(message, sizeof(message))) return;

    char log_msg[300];
    snprintf(log_msg, sizeof(log_msg), "FUNGAL MSG SENT: %s", message);
    log_event(log_msg);

    printf("Encrypting via mycelium...\n");
    sleep(1);
    printf("Message sent to the pillow fort.\n");

    printf("\nPress Enter to return...");
    char buf[10];
    if (fgets(buf, sizeof(buf), stdin)) {}
}

/**
 * Simulates a network scan for bush-based spies.
 */
void perform_acorn_scan() {
    printf("\n--- INITIALIZING ACORN SCAN ---\n");
    log_event("ACORN SCAN INITIALIZED.");

    for (int i = 0; i <= 10; i++) {
        printf("\rScanning Sector %d: [", i);
        for (int j = 0; j < i; j++) printf("#");
        for (int j = i; j < 10; j++) printf("-");
        printf("] %d0%%", i);
        fflush(stdout);
        usleep(200000); // 0.2s
    }
    printf("\nScan complete. No direct WiFi acorns detected in immediate vicinity.\n");
    log_event("ACORN SCAN COMPLETE: NO THREATS FOUND.");

    printf("\nPress Enter to return...");
    char buf[10];
    if (fgets(buf, sizeof(buf), stdin)) {}
}

/**
 * Displays the contents of the holy scrolls.
 */
void view_holy_scrolls() {
    FILE *fp = fopen(LOG_FILE, "r");
    if (fp == NULL) {
        printf("The holy scrolls are empty or yet to be written.\n");
        return;
    }

    printf("\n--- READING THE HOLY SCROLLS ---\n");
    char line[256];
    while (fgets(line, sizeof(line), fp)) {
        printf("%s", line);
    }
    printf("--- END OF SCROLLS ---\n");
    fclose(fp);

    printf("\nPress Enter to return to the main menu...");
    char buf[10];
    if (fgets(buf, sizeof(buf), stdin)) {}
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

    // Set stdin to non-blocking
    int flags = fcntl(STDIN_FILENO, F_GETFL, 0);
    fcntl(STDIN_FILENO, F_SETFL, flags | O_NONBLOCK);

    int threat_level = 10;
    char buf[10];
    while (1) {
        // Check for user input (Enter to exit)
        if (read(STDIN_FILENO, buf, sizeof(buf)) > 0) {
            break;
        }

        // Clear screen (works on most terminals)
        printf("\033[H\033[J");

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

        printf("\nMonitoring... (Press Enter to return to menu)\n");
        fflush(stdout);
        sleep(1);
    }

    // Restore blocking stdin
    fcntl(STDIN_FILENO, F_SETFL, flags);
    printf("\nDisengaging defenses... returning to base.\n");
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
        if (!get_input(command, sizeof(command))) {
            log_event("AUTHENTICATION FAILED: INPUT STREAM CLOSED.");
            return 0;
        }

        if (strcmp(command, "GLORY BE") == 0) {
            prayer_count++;
            printf("Prayer accepted!\n");
        } else {
            printf("\nINCORRECT PRAYER.\n");
            printf("The Polish cows are disappointed and the Google Machine is laughing at you.\n");
            log_event("AUTHENTICATION FAILED: INCORRECT PRAYER.");
            return 0;
        }
    }

    log_event("AUTHENTICATION SUCCESSFUL.");
    printf("\nAuthentication successful. Welcome, Sentinel.\n");
    return 1;
}

/* --- MAIN ENTRY POINT --- */

int main() {
    // Clear screen
    printf("\033[H\033[J");

    init_system();

    if (!authenticate_user()) {
        return 1;
    }

    char command[100];
    while (1) {
        printf("\033[H\033[J");
        printf("🖥️  STNM3K MAIN MENU\n");
        printf("--------------------\n");
        printf("1. ENGAGE DEFENSES\n");
        printf("2. PERFORM ACORN SCAN\n");
        printf("3. SEND FUNGAL MESSAGE\n");
        printf("4. VIEW HOLY SCROLLS\n");
        printf("5. EXIT (COWARDLY)\n");
        printf("\n> ");

        if (!get_input(command, sizeof(command))) break;

        if (strcmp(command, "1") == 0 || strcmp(command, "ENGAGE DEFENSES") == 0) {
            engage_defenses();
        } else if (strcmp(command, "2") == 0 || strcmp(command, "PERFORM ACORN SCAN") == 0) {
            perform_acorn_scan();
        } else if (strcmp(command, "3") == 0 || strcmp(command, "SEND FUNGAL MESSAGE") == 0) {
            fungal_messaging();
        } else if (strcmp(command, "4") == 0 || strcmp(command, "VIEW HOLY SCROLLS") == 0) {
            view_holy_scrolls();
        } else if (strcmp(command, "5") == 0 || strcmp(command, "EXIT") == 0) {
            printf("Cowardice detected. The squirrels have already won. Your pillow fort is compromised.\n");
            break;
        } else {
            printf("Unknown command. The Google Machine is confused.\n");
            sleep(1);
        }
    }

    return 0;
}
