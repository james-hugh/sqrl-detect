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
#include <fcntl.h>

/* --- CONFIGURATION MACROS --- */
#define VERSION "0.69"
#define PLATFORM "WINDOWS ME ONLY (GLORY BE)"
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
void init_system(void);
void log_event(const char *event);
void print_threat_meter(int level);
void print_graph_of_chaos(void);
const char* get_random_threat(void);
void engage_defenses(void);
int authenticate_user(void);
int get_input(char *buffer, size_t size);
void view_logs(void);
void cleanse_logs(void);
void squirrel_scanner(void);
void feed_cow(void);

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
 * Logs a message to the holy scrolls of truth.
 * @param event The event message to log.
 */
void log_event(const char *event) {
    int fd = open(LOG_FILE, O_CREAT | O_WRONLY | O_APPEND, 0600);
    if (fd == -1) return;

    FILE *fp = fdopen(fd, "a");
    if (fp == NULL) {
        close(fd);
        return;
    }

    time_t now = time(NULL);
    char buf[26];
    char *timestamp = ctime_r(&now, buf);
    if (timestamp) {
        timestamp[strcspn(timestamp, "\n")] = '\0';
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
    static const char symbols[] = "XXXXXXXXXXXXXXXXXXXX********************....................";
    printf("GUI GRAPH OF CHAOS (Network Volatility):\n");
    for (int i = 5; i > 0; i--) {
        int val = rand() % 20;
        printf("%2d | ", val);
        if (val > 15) printf("%.*s", val, symbols);
        else if (val > 8) printf("%.*s", val, symbols + 20);
        else printf("%.*s", val, symbols + 40);
        printf("\n");
    }
    printf("   +-------------------- (Acorns/sec)\n");
    printf("   Legend: . < 9, * 9-15, X > 15\n");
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
    int acorns_intercepted = 0;
    static const char *moods[] = {"CAFFEINATED", "PARANOID", "VIGILANT", "COCAINE-FUELED", "SACRED"};

    while (1) {
        // Clear screen (works on most terminals)
        printf("\033[H\033[J");

        printf("🖥️  SQUIRREL TERMINATOR NETWORK MONITOR 3000 (STNM3K) v%s\n", VERSION);
        printf("PLATFORM: %s\n\n", PLATFORM);

        int change = (rand() % (THREAT_MAX_CHANGE * 2 + 1)) - THREAT_MAX_CHANGE;
        threat_level += change;
        if (threat_level < 0) threat_level = 0;
        if (threat_level > 100) threat_level = 100;

        if (threat_level > 50) acorns_intercepted += rand() % 5;

        print_threat_meter(threat_level);
        printf("ACORNS INTERCEPTED: %d\n", acorns_intercepted);
        printf("COW MOOD: %s\n\n", moods[rand() % 5]);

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
 * Standardized input helper.
 * @return 1 on success, 0 on EOF.
 */
int get_input(char *buffer, size_t size) {
    if (fgets(buffer, size, stdin) == NULL) return 0;
    buffer[strcspn(buffer, "\n")] = 0;
    return 1;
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
        if (!get_input(command, sizeof(command))) return 0;

        if (strcmp(command, PRAYER_PHRASE) == 0) {
            prayer_count++;
            printf("Prayer accepted!\n");
        } else {
            printf("\nINCORRECT PRAYER.\n");
            printf("The Polish cows are disappointed and the Google Machine is laughing at you.\n");
            return 0;
        }
    }

    printf("\nAuthentication successful. Welcome, Sentinel.\n");
    return 1;
}

/**
 * Displays the holy scrolls of truth.
 */
void view_logs() {
    FILE *fp = fopen(LOG_FILE, "r");
    if (fp == NULL) {
        printf("\nThe holy scrolls are empty. No threats detected yet.\n");
    } else {
        char line[256];
        printf("\n--- THE HOLY SCROLLS OF TRUTH ---\n");
        while (fgets(line, sizeof(line), fp)) {
            printf("%s", line);
        }
        fclose(fp);
        printf("--- END OF SCROLLS ---\n");
    }
    printf("\nPress ENTER to return to menu...");
    char buf[10];
    if (fgets(buf, sizeof(buf), stdin)) {}
}

/**
 * Cleanses the holy scrolls.
 */
void cleanse_logs() {
    if (remove(LOG_FILE) == 0) {
        printf("\nThe holy scrolls have been cleansed with holy water. The Google Machine has lost our trail.\n");
        log_event("SCROLLS CLEANSED BY SENTINEL.");
    } else {
        printf("\nFailed to cleanse the scrolls. The squirrels must have jammed the mechanism!\n");
    }
    printf("\nPress ENTER to return to menu...");
    char buf[10];
    if (fgets(buf, sizeof(buf), stdin)) {}
}

/**
 * Simulates a squirrel scan.
 */
void squirrel_scanner() {
    printf("\n--- INITIATING SQUIRREL SCAN ---\n");
    static const char *scan_areas[] = {"Garden", "Attic", "Router Vent", "Pillow Fort Perimeter", "Under the Cow"};

    for (int i = 0; i < 5; i++) {
        printf("Scanning %-25s... ", scan_areas[i]);
        fflush(stdout);
        usleep(500000);
        if (rand() % 10 > 7) {
            printf("%s[SQUIRREL DETECTED!]%s\n", RED, RESET);
            log_event("SQUIRREL DETECTED DURING MANUAL SCAN.");
        } else {
            printf("%s[CLEAR]%s\n", GRN, RESET);
        }
    }
    printf("\nScan complete. Stay vigilant.\n");
    printf("\nPress ENTER to return to menu...");
    char buf[10];
    if (fgets(buf, sizeof(buf), stdin)) {}
}

/**
 * Feeds the Polish cow.
 */
void feed_cow() {
    printf("\nFeeding the Polish cow 5mg of high-grade optimization fuel...\n");
    log_event("COW FED BY SENTINEL. PERFORMANCE BOOST ACTIVE.");
    for (int i = 0; i < 3; i++) {
        printf("MOOOO");
        for (int j = 0; j <= i; j++) printf("O");
        printf("! ");
        fflush(stdout);
        usleep(300000);
    }
    printf("\nThe cow is now running at 400%% efficiency!\n");
    printf("\nPress ENTER to return to menu...");
    char buf[10];
    if (fgets(buf, sizeof(buf), stdin)) {}
}

/* --- MAIN ENTRY POINT --- */

int main() {
    init_system();

    if (!authenticate_user()) {
        return 1;
    }

    char command[100];
    while (1) {
        printf("\033[H\033[J");
        printf("🖥️  SQUIRREL TERMINATOR NETWORK MONITOR 3000 (STNM3K) v%s\n", VERSION);
        printf("1. ENGAGE DEFENSES\n");
        printf("2. VIEW HOLY SCROLLS (LOGS)\n");
        printf("3. CLEANSE HOLY SCROLLS\n");
        printf("4. SQUIRREL SCANNER\n");
        printf("5. FEED POLISH COW\n");
        printf("6. EXIT (COWARDLY)\n");
        printf("> ");
        if (!get_input(command, sizeof(command))) break;

        if (strcmp(command, "1") == 0 || strstr(command, "ENGAGE DEFENSES") != NULL) {
            engage_defenses();
        } else if (strcmp(command, "2") == 0 || strstr(command, "VIEW HOLY SCROLLS") != NULL) {
            view_logs();
        } else if (strcmp(command, "3") == 0 || strstr(command, "CLEANSE HOLY SCROLLS") != NULL) {
            cleanse_logs();
        } else if (strcmp(command, "4") == 0 || strstr(command, "SQUIRREL SCANNER") != NULL) {
            squirrel_scanner();
        } else if (strcmp(command, "5") == 0 || strstr(command, "FEED POLISH COW") != NULL) {
            feed_cow();
        } else if (strcmp(command, "6") == 0 || strstr(command, "EXIT") != NULL) {
            printf("Cowardice detected. The squirrels have already won. Your pillow fort is compromised.\n");
            break;
        }
    }

    return 0;
}
