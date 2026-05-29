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
#define PRAYER_PHRASE "GLORY BE"
#define PRAYER_REQUIRED 3
#define THREAT_MAX_CHANGE 15

/* ANSI Colors */
#define RED "\x1B[31m"
#define GRN "\x1B[32m"
#define YEL "\x1B[33m"
#define RESET "\x1B[0m"

/* --- FUNCTION PROTOTYPES --- */
void init_system();
void log_event(const char *event);
void print_threat_meter(int level);
void print_graph_of_chaos();
const char* get_random_threat();
void engage_defenses();
int authenticate_user();
char* get_input(char *buf, size_t size);

/* --- CORE SYSTEM UTILITIES --- */

/**
 * Standardized input helper. Reads from stdin and strips trailing newline.
 * @param buf Buffer to store input.
 * @param size Size of the buffer.
 * @return Pointer to buf, or NULL on EOF/error.
 */
char* get_input(char *buf, size_t size) {
    if (fgets(buf, size, stdin) == NULL) {
        return NULL;
    }
    buf[strcspn(buf, "\n")] = '\0';
    return buf;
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

    // Ensure log file exists with correct permissions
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
    char time_buf[26];
    if (ctime_r(&now, time_buf)) {
        time_buf[strcspn(time_buf, "\n")] = '\0';
    } else {
        strncpy(time_buf, "UNKNOWN TIME", sizeof(time_buf));
    }

    fprintf(fp, "[%s] COCAINE-COW-LOG: %s\n", time_buf, event);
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
    printf("  GUI GRAPH OF CHAOS (Network Volatility):\n");
    for (int i = 5; i > 0; i--) {
        int val = rand() % 20;
        printf("  %2d |", val);
        for (int j = 0; j < val; j++) {
            if (val > 15) printf("X");
            else if (val > 8) printf("*");
            else printf(".");
        }
        printf("\n");
    }
    printf("     +-------------------- (Acorns/sec)\n");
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
    printf("%s! %s! %s!\n", PRAYER_PHRASE, PRAYER_PHRASE, PRAYER_PHRASE);
    log_event("DEFENSES ENGAGED. SHARPENING ACORNS.");
    sleep(1);

    int threat_level = 10;
    while (1) {
        // Clear screen (works on most terminals)
        printf("\033[H\033[J");

        printf("======================================================================\n");
        printf("  🖥️  SQUIRREL TERMINATOR NETWORK MONITOR 3000 (STNM3K) v%s\n", VERSION);
        printf("  PLATFORM: %s\n", PLATFORM);
        printf("======================================================================\n\n");

        int change = (rand() % ((THREAT_MAX_CHANGE * 2) + 1)) - THREAT_MAX_CHANGE;
        threat_level += change;
        if (threat_level < 0) threat_level = 0;
        if (threat_level > 100) threat_level = 100;

        printf("  ");
        print_threat_meter(threat_level);
        printf("\n");
        print_graph_of_chaos();

        if (threat_level > 70) {
            const char* threat = get_random_threat();
            const char* alert_name = (threat_level > 85) ? "RED SQUIRREL ALERT" : "YELLOW ACORN ALERT";
            const char* alert_color = (threat_level > 85) ? RED : YEL;

            printf("\n  %s!!! %s !!!%s\n", alert_color, alert_name, RESET);
            printf("  ALERT: %s\n", threat);
            log_event(threat);
            printf("  Fungal Network Messaging: ENCRYPTED ALERT SENT TO PILLOW FORT.\n");
        }

        printf("\n  Monitoring... (Ctrl+C to retreat to your pillow fort)\n");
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
    printf("Recite \"%s\" %d times to proceed.\n", PRAYER_PHRASE, PRAYER_REQUIRED);

    while (prayer_count < PRAYER_REQUIRED) {
        printf("(%d/%d) > ", prayer_count + 1, PRAYER_REQUIRED);
        if (get_input(command, sizeof(command)) == NULL) return 0;

        if (strcmp(command, PRAYER_PHRASE) == 0) {
            prayer_count++;
            printf("  Prayer accepted!\n");
        } else {
            printf("\nINCORRECT PRAYER.\n");
            printf("The Polish cows are disappointed and the Google Machine is laughing at you.\n");
            return 0;
        }
    }

    printf("\nAuthentication successful. Welcome, Sentinel.\n");
    return 1;
}

/* --- MAIN ENTRY POINT --- */

int main() {
    init_system();

    if (!authenticate_user()) {
        return 1;
    }

    char command[100];
    printf("\n--- MAIN MENU ---\n");
    printf("1. ENGAGE DEFENSES\n");
    printf("2. EXIT (COWARDLY)\n");
    printf("> ");
    if (get_input(command, sizeof(command)) == NULL) return 0;

    if (strcmp(command, "1") == 0 || strcmp(command, "ENGAGE DEFENSES") == 0) {
        engage_defenses();
    } else {
        printf("Cowardice detected. The squirrels have already won. Your pillow fort is compromised.\n");
    }

    return 0;
}
