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
#define PRAYER_REQUIRED 3
#define THREAT_MAX_CHANGE 15

/* ANSI Colors */
#define RED "\x1B[31m"
#define GRN "\x1B[32m"
#define YEL "\x1B[33m"
#define RESET "\x1B[0m"

/* --- CORE SYSTEM UTILITIES --- */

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
 * Standardized input helper. Reads from stdin, handles EOF, and strips trailing newline.
 * @param buffer The buffer to store input.
 * @param size Size of the buffer.
 * @return 1 if input was read, 0 on EOF or error.
 */
int get_input(char *buffer, size_t size) {
    if (fgets(buffer, size, stdin) == NULL) {
        return 0;
    }
    buffer[strcspn(buffer, "\n")] = 0;
    return 1;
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
 * Optimized with consolidated printf calls.
 */
void print_graph_of_chaos() {
    static const char *chars = "XXXXXXXXXXXXXXXXXXXX********************....................";
    printf("GUI GRAPH OF CHAOS (Network Volatility):\n");
    for (int i = 5; i > 0; i--) {
        int val = rand() % 21;
        int offset = (val > 15) ? 0 : (val > 8) ? 20 : 40;
        printf("%2d |%.*s\n", val, val, chars + offset);
    }
    printf("   +-------------------- (Acorns/sec)\n");
}

/* --- CORE ENGINE LOGIC --- */

/**
 * Displays the contents of the holy scrolls.
 */
void view_holy_scrolls() {
    FILE *fp = fopen(LOG_FILE, "r");
    if (fp == NULL) {
        printf("\nNo holy scrolls found. Your history is unsullied.\n");
        return;
    }

    printf("\n--- THE HOLY SCROLLS OF TRUTH ---\n");
    char line[256];
    while (fgets(line, sizeof(line), fp)) {
        printf("%s", line);
    }
    fclose(fp);

    printf("\n[Press Enter to return to menu]");
    char buf[10];
    if (fgets(buf, sizeof(buf), stdin)) {}
}

/**
 * Performs a simulated network scan for WiFi acorns.
 */
void perform_acorn_scan() {
    printf("\n--- PERFORMING ACORN SCAN ---\n");
    log_event("ACORN SCAN INITIATED.");

    for (int i = 0; i <= 100; i += 5) {
        printf("\rScanning for WiFi Acorns: [%-20.*s] %d%%", i / 5, "####################", i);
        fflush(stdout);
        usleep(100000); // 100ms
    }
    printf("\nScan complete. No immediate threat detected... for now.\n");
    log_event("ACORN SCAN COMPLETED. STATUS: PARANOID.");

    printf("\n[Press Enter to return to menu]");
    char buf[10];
    if (fgets(buf, sizeof(buf), stdin)) {}
}

/**
 * Sends a message through the fungal network.
 */
void fungal_messaging() {
    char msg[128];
    printf("\n--- FUNGAL NETWORK MESSAGING ---\n");
    printf("Enter encrypted message for pillow fort: ");
    if (get_input(msg, sizeof(msg))) {
        char log_msg[256];
        snprintf(log_msg, sizeof(log_msg), "FUNGAL MSG SENT: %s", msg);
        log_event(log_msg);
        printf("Message spores released into the mycelium.\n");
    }

    printf("\n[Press Enter to return to menu]");
    char buf[10];
    if (fgets(buf, sizeof(buf), stdin)) {}
}

/**
 * Returns a random threat message for the paranoid user.
 * Optimized with static const.
 */
const char* get_random_threat() {
    static const char* const threats[] = {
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
    char input[10];

    while (1) {
        // Clear screen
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

        printf("\nMonitoring... (Press Enter to return to main menu)\n");
        fflush(stdout);

        if (read(STDIN_FILENO, input, sizeof(input)) > 0) {
            break;
        }

        sleep(1);
    }

    // Restore stdin blocking mode
    fcntl(STDIN_FILENO, F_SETFL, flags);
    log_event("DEFENSES DISENGAGED. RETREATING TO PILLOW FORT.");
}

/**
 * Handles user authentication via the sacred prayer.
 * @return 1 if authenticated, 0 otherwise.
 */
int authenticate_user() {
    char command[100];
    int prayer_count = 0;

    printf("🖥️  STNM3K v%s INITIALIZED\n", VERSION);
    printf("Recite \"GLORY BE\" %d times to proceed.\n", PRAYER_REQUIRED);

    while (prayer_count < PRAYER_REQUIRED) {
        printf("(%d/%d) > ", prayer_count + 1, PRAYER_REQUIRED);
        if (!get_input(command, sizeof(command))) {
            printf("\n[ERROR] CONNECTION TO SPIRITUAL REALM LOST (EOF).\n");
            log_event("AUTHENTICATION FAILED: INPUT STREAM CLOSED.");
            return 0;
        }

        if (strcmp(command, "GLORY BE") == 0) {
            prayer_count++;
            printf("Prayer accepted!\n");
        } else {
            printf("\nINCORRECT PRAYER.\n");
            printf("The Polish cows are disappointed and the Google Machine is laughing at you.\n");
            log_event("AUTHENTICATION FAILED: SACRILEGIOUS INPUT DETECTED.");
            return 0;
        }
    }

    printf("\nAuthentication successful. Welcome, Sentinel.\n");
    log_event("AUTHENTICATION SUCCESSFUL. SENTINEL GRANTED ACCESS.");
    return 1;
}

/* --- MAIN ENTRY POINT --- */

int main() {
    init_system();

    // Clear screen for a fresh start
    printf("\033[H\033[J");

    if (!authenticate_user()) {
        return 1;
    }

    char command[100];
    while (1) {
        printf("\033[H\033[J");
        printf("🖥️  SQUIRREL TERMINATOR NETWORK MONITOR 3000 (STNM3K) v%s\n", VERSION);
        printf("MAIN MENU:\n");
        printf("1. ENGAGE DEFENSES\n");
        printf("2. PERFORM ACORN SCAN\n");
        printf("3. VIEW HOLY SCROLLS\n");
        printf("4. FUNGAL NETWORK MESSAGING\n");
        printf("5. EXIT (COWARDLY)\n");
        printf("\n> ");

        if (!get_input(command, sizeof(command))) {
            printf("\nStream closed. Retreating to pillow fort.\n");
            break;
        }

        if (strcmp(command, "1") == 0 || strcmp(command, "ENGAGE DEFENSES") == 0) {
            engage_defenses();
        } else if (strcmp(command, "2") == 0 || strcmp(command, "PERFORM ACORN SCAN") == 0) {
            perform_acorn_scan();
        } else if (strcmp(command, "3") == 0 || strcmp(command, "VIEW HOLY SCROLLS") == 0) {
            view_holy_scrolls();
        } else if (strcmp(command, "4") == 0 || strcmp(command, "FUNGAL NETWORK MESSAGING") == 0) {
            fungal_messaging();
        } else if (strcmp(command, "5") == 0 || strcmp(command, "EXIT") == 0) {
            printf("Cowardice detected. The squirrels have already won. Your pillow fort is compromised.\n");
            break;
        } else {
            printf("Invalid command. The Google Machine is laughing at your indecision.\n");
            sleep(1);
        }
    }

    return 0;
}
