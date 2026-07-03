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
#include <signal.h>

#include <sys/stat.h>
#include <sys/types.h>

/* --- SYSTEM STATE --- */
typedef struct {
    int cow_stimulation;
    int acorns_intercepted;
    int fort_integrity;
} SystemState;

SystemState system_state;

volatile sig_atomic_t keep_running = 1;

/**
 * Signal handler for SIGINT to gracefully exit the monitoring loop.
 */
void handle_sigint(int sig) {
    (void)sig;
    keep_running = 0;
}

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
 * Initializes the system by seeding the RNG and ensuring the log directory exists.
 */
void init_system() {
    srand(time(NULL));
    struct stat st = {0};
    if (stat(LOG_DIR, &st) == -1) {
        mkdir(LOG_DIR, 0700);
    }
    system_state.cow_stimulation = 5;
    system_state.acorns_intercepted = 0;
    system_state.fort_integrity = 100;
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

/**
 * Displays the contents of the holy scrolls of truth.
 */
void view_holy_scrolls() {
    FILE *fp = fopen(LOG_FILE, "r");
    if (fp == NULL) {
        printf("\nThe holy scrolls are empty. The squirrels have been quiet... too quiet.\n");
        return;
    }

    printf("\n--- HOLY SCROLLS OF TRUTH ---\n");
    char line[256];
    while (fgets(line, sizeof(line), fp)) {
        printf("%s", line);
    }
    printf("--- END OF SCROLLS ---\n");
    fclose(fp);
}

/**
 * Allows the user to configure the intensity of cow stimulation.
 */
void configure_cow_stimulation() {
    char input[10];
    printf("\n--- CONFIGURE COW STIMULATION ---\n");
    printf("Current Level: %d/10\n", system_state.cow_stimulation);
    printf("Enter new level (1-10): ");

    if (fgets(input, sizeof(input), stdin) == NULL) return;
    int new_level = atoi(input);

    if (new_level < 1 || new_level > 10) {
        printf("INVALID STIMULATION LEVEL. The cows require precise dosing!\n");
    } else {
        system_state.cow_stimulation = new_level;
        printf("Cow stimulation set to %d. ", new_level);
        if (new_level > 8) printf("THEY ARE RUNNING SO FAST.\n");
        else if (new_level < 3) printf("They are nearly asleep. Vigilance is low.\n");
        else printf("Optimal synergy achieved.\n");
    }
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
    printf("GUI GRAPH OF CHAOS (Network Volatility):\n");
    for (int i = 5; i > 0; i--) {
        int val = rand() % 20;
        printf("%2d |", val);
        for (int j = 0; j < val; j++) {
            if (val > 15) printf("X");
            else if (val > 8) printf("*");
            else printf(".");
        }
        printf("\n");
    }
    printf("   +-------------------- (Acorns/sec)\n");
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
    keep_running = 1;
    signal(SIGINT, handle_sigint);

    // Reset integrity and counter for each new defense session
    system_state.fort_integrity = 100;
    system_state.acorns_intercepted = 0;

    printf("\n--- ENGAGING DEFENSES ---\n");
    printf("GLORY BE! GLORY BE! GLORY BE!\n");
    log_event("DEFENSES ENGAGED. SHARPENING ACORNS.");

    int threat_level = 10;
    while (keep_running) {
        // Clear screen (works on most terminals)
        printf("\033[H\033[J");

        printf("🖥️  SQUIRREL TERMINATOR NETWORK MONITOR 3000 (STNM3K) v%s\n", VERSION);
        printf("PLATFORM: %s\n", PLATFORM);
        printf("COW STIMULATION: %d/10\n\n", system_state.cow_stimulation);

        printf("FORT INTEGRITY: %s%d%%%s | ACORNS INTERCEPTED: %s%d%s\n",
               (system_state.fort_integrity > 50) ? GRN : (system_state.fort_integrity > 20) ? YEL : RED,
               system_state.fort_integrity, RESET,
               YEL, system_state.acorns_intercepted, RESET);
        printf("\n");

        // Volatility increased by cow stimulation
        int volatility = system_state.cow_stimulation * 4;
        int change = (rand() % (volatility * 2 + 1)) - volatility;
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

            if (threat_level > 85) {
                system_state.fort_integrity -= (rand() % 5) + 1;
                if (system_state.fort_integrity < 0) system_state.fort_integrity = 0;
            }
        }

        // Randomly intercept acorns
        if (rand() % 10 < 2) {
            system_state.acorns_intercepted++;
            printf("%s[SYSTEM] ACORN INTERCEPTED!%s\n", GRN, RESET);
        }

        if (system_state.fort_integrity == 0) {
            printf("\n%s!!! FORT COMPROMISED !!!%s\n", RED, RESET);
            printf("The squirrels have breached the perimeter. ALL IS LOST.\n");
            log_event("FORT COMPROMISED. SURRENDER TO THE SQUIRRELS.");
            keep_running = 0;
        }

        printf("\nMonitoring... (Ctrl+C to retreat to your pillow fort)\n");
        fflush(stdout);

        // Sleep duration influenced by cow stimulation
        int sleep_time = (system_state.cow_stimulation > 8) ? 0 :
                         (system_state.cow_stimulation < 3) ? 2 : 1;
        if (sleep_time > 0) sleep(sleep_time);
        else usleep(500000); // 0.5s for hyper cows
    }

    signal(SIGINT, SIG_DFL); // Restore default handler
    printf("\nRETREATING TO PILLOW FORT... DEFENSES DISENGAGED.\n");
    log_event("DEFENSES DISENGAGED. RETREATED TO PILLOW FORT.");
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

        if (strstr(command, "GLORY BE") != NULL) {
            prayer_count++;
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
    while (1) {
        printf("\n--- MAIN MENU ---\n");
        printf("1. ENGAGE DEFENSES\n");
        printf("2. VIEW HOLY SCROLLS\n");
        printf("3. CONFIGURE COW STIMULATION\n");
        printf("4. EXIT (COWARDLY)\n");
        printf("> ");
        if (fgets(command, sizeof(command), stdin) == NULL) break;

        if (strstr(command, "1") != NULL || strstr(command, "ENGAGE") != NULL) {
            engage_defenses();
        } else if (strstr(command, "2") != NULL || strstr(command, "VIEW") != NULL) {
            view_holy_scrolls();
        } else if (strstr(command, "3") != NULL || strstr(command, "CONFIGURE") != NULL) {
            configure_cow_stimulation();
        } else if (strstr(command, "4") != NULL || strstr(command, "EXIT") != NULL) {
            printf("Cowardice detected. The squirrels have already won. Your pillow fort is compromised.\n");
            break;
        } else {
            printf("INVALID COMMAND. The Google Machine is laughing at your indecision.\n");
        }
    }

    return 0;
}
