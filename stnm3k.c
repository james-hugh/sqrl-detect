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
#define PRAYER_PHRASE "GLORY BE"

/* ANSI Colors */
#define RED "\x1B[31m"
#define GRN "\x1B[32m"
#define YEL "\x1B[33m"
#define RESET "\x1B[0m"

/* --- FUNCTION PROTOTYPES --- */
char* get_input(char *buf, size_t size);
void log_event(const char *event);
void init_system();
void fungal_messaging();
void print_threat_meter(int level);
void print_graph_of_chaos();
void perform_acorn_scan();
void view_holy_scrolls();
const char* get_random_threat();
void engage_defenses();
int authenticate_user();

/* --- CORE SYSTEM UTILITIES --- */

/**
 * Standardized input reader that handles EOF and strips newlines.
 * @param buf The buffer to read into.
 * @param size The size of the buffer.
 * @return The buffer pointer, or NULL on EOF.
 */
char* get_input(char *buf, size_t size) {
    if (fgets(buf, size, stdin) == NULL) {
        return NULL;
    }
    buf[strcspn(buf, "\n")] = '\0';
    return buf;
}

/**
 * Sends a message through the fungal network.
 */
void fungal_messaging() {
    char msg[128];
    printf("\n--- FUNGAL NETWORK MESSAGING ---\n");
    printf("Enter message for pillow fort command center: ");
    if (get_input(msg, sizeof(msg)) == NULL) return;

    char log_msg[256];
    snprintf(log_msg, sizeof(log_msg), "FUNGAL MSG SENT: %s", msg);
    log_event(log_msg);
    printf("Message pulse sent through the mycelium.\n");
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
    // Ensure file exists then secure it
    FILE *fp = fopen(LOG_FILE, "a");
    if (fp) fclose(fp);
    chmod(LOG_FILE, 0600);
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
    static const char graph_chars[] = "XXXXXXXXXXXXXXXXXXXX********************....................";
    printf("GUI GRAPH OF CHAOS (Network Volatility):\n");
    for (int i = 5; i > 0; i--) {
        int val = rand() % 20;
        const char *symbol_set = (val > 15) ? &graph_chars[0] : (val > 8) ? &graph_chars[20] : &graph_chars[40];
        printf("%2d | %.*s\n", val, val, symbol_set);
    }
    printf("   +-------------------- (Acorns/sec)\n");
    printf("Legend: . < 9, * 9-15, X > 15\n");
}

/* --- CORE ENGINE LOGIC --- */

/**
 * Simulates a deep network scan for WiFi acorns.
 */
void perform_acorn_scan() {
    printf("\n--- INITIATING ACORN SCAN ---\n");
    for (int i = 0; i <= 100; i += 5) {
        printf("\rScanning for bush-based threats: [%3d%%] ", i);
        fflush(stdout);
        usleep(100000); // 100ms
    }
    printf("\nSCAN COMPLETE. No new acorns detected... for now.\n");
    log_event("ACORN SCAN PERFORMED. RESULTS: INCONCLUSIVE BUT PARANOID.");
}

/**
 * Displays the contents of the holy scrolls.
 */
void view_holy_scrolls() {
    FILE *fp = fopen(LOG_FILE, "r");
    if (fp == NULL) {
        printf("\nThe holy scrolls are empty or yet to be written.\n");
        return;
    }

    printf("\n--- READING THE HOLY SCROLLS OF TRUTH ---\n");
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
 * Returns a random threat message for the paranoid user.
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

    // Set non-blocking input
    int flags = fcntl(STDIN_FILENO, F_GETFL, 0);
    fcntl(STDIN_FILENO, F_SETFL, flags | O_NONBLOCK);

    int threat_level = 10;
    char input_buf[10];

    while (1) {
        // Clear screen
        printf("\033[H\033[J");

        printf("🖥️  SQUIRREL TERMINATOR NETWORK MONITOR 3000 (STNM3K) v%s\n", VERSION);
        printf("PLATFORM: %s\n\n", PLATFORM);

        int change = (rand() % 31) - 15;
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
        }

        printf("\nMonitoring... [Press Enter to return to menu]\n");
        fflush(stdout);

        if (read(STDIN_FILENO, input_buf, sizeof(input_buf)) > 0) {
            break;
        }

        sleep(1);
    }

    // Restore blocking input
    fcntl(STDIN_FILENO, F_SETFL, flags);
}

/**
 * Handles user authentication via the sacred prayer.
 * @return 1 if authenticated, 0 otherwise.
 */
int authenticate_user() {
    char command[100];
    int prayer_count = 0;

    printf("🖥️  STNM3K v%s INITIALIZED\n", VERSION);
    printf("Recite \"%s\" %d times to proceed.\n", PRAYER_PHRASE, PRAYER_REQUIRED);

    while (prayer_count < PRAYER_REQUIRED) {
        printf("(%d/%d) > ", prayer_count + 1, PRAYER_REQUIRED);
        if (get_input(command, sizeof(command)) == NULL) {
            printf("\nAuthentication stream closed. The cows weep.\n");
            return 0;
        }

        if (strcmp(command, PRAYER_PHRASE) == 0) {
            printf("Prayer accepted!\n");
            prayer_count++;
        } else {
            printf("\nINCORRECT PRAYER: \"%s\"\n", command);
            printf("The Polish cows are disappointed and the Google Machine is laughing at you.\n");
            log_event("AUTHENTICATION FAILURE: BLASPHEMY DETECTED.");
            return 0;
        }
    }

    printf("\nAuthentication successful. Welcome, Sentinel.\n");
    log_event("AUTHENTICATION SUCCESSFUL. SENTINEL LOGGED IN.");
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
        printf("\n--- MAIN COMMAND CENTER ---\n");
        printf("1. ENGAGE DEFENSES\n");
        printf("2. PERFORM ACORN SCAN\n");
        printf("3. VIEW HOLY SCROLLS\n");
        printf("4. FUNGAL NETWORK MESSAGING\n");
        printf("5. EXIT (COWARDLY)\n");
        printf("> ");

        if (get_input(command, sizeof(command)) == NULL) {
            printf("\n\nRetreating to pillow fort due to input failure.\n");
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
        } else if (strcmp(command, "5") == 0 || strcmp(command, "EXIT") == 0 || strcmp(command, "EXIT (COWARDLY)") == 0) {
            printf("Cowardice detected. The squirrels have already won. Your pillow fort is compromised.\n");
            break;
        } else {
            printf("Unknown command. The Polish cows are confused.\n");
        }
    }

    return 0;
}
