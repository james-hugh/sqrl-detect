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
#include <strings.h>
#include <time.h>
#include <unistd.h>
#include <errno.h>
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

/* --- GLOBAL CONFIGURATION --- */
int monitoring_speed = 1;     // Sleep duration in seconds
int alert_sensitivity = 70;  // Threat level threshold for alerts

/* --- CORE SYSTEM UTILITIES --- */

/**
 * Clears the stdin buffer to prevent input bleed-through.
 */
void clear_input_buffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

/**
 * Strips trailing newlines from a string.
 * @param str The string to normalize.
 */
void normalize_input(char *str) {
    if (str == NULL) return;
    str[strcspn(str, "\r\n")] = 0;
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
 * Logs a message to the holy scrolls of truth with hardened permissions.
 * @param event The event message to log.
 */
void log_event(const char *event) {
    int fd = open(LOG_FILE, O_WRONLY | O_CREAT | O_APPEND, 0600);
    if (fd == -1) {
        perror("Failed to open holy scrolls");
        return;
    }

    FILE *fp = fdopen(fd, "a");
    if (fp == NULL) {
        perror("Failed to open stream for holy scrolls");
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
    printf("\n--- ENGAGING DEFENSES ---\n");
    printf("GLORY BE! GLORY BE! GLORY BE!\n");
    log_event("DEFENSES ENGAGED. SHARPENING ACORNS.");

    int threat_level = 10;
    while (1) {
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

        if (threat_level > alert_sensitivity) {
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
        sleep(monitoring_speed);
    }
}

/**
 * Displays the content of the holy scrolls (logs).
 */
void view_holy_scrolls() {
    printf("\n--- READING THE HOLY SCROLLS OF TRUTH ---\n");
    FILE *fp = fopen(LOG_FILE, "r");
    if (fp == NULL) {
        printf("[!] The holy scrolls are missing! Perhaps the squirrels stole them?\n");
    } else {
        char line[256];
        while (fgets(line, sizeof(line), fp)) {
            printf("%s", line);
        }
        fclose(fp);
    }
    printf("\nPress ENTER to return to the menu...");
    clear_input_buffer();
}

/**
 * Provides a configuration sub-menu for the pillow fort.
 */
void pillow_fort_command_center() {
    char command[100];
    while (1) {
        printf("\033[H\033[J");
        printf("--- PILLOW FORT COMMAND CENTER ---\n");
        printf("1. Adjust Monitoring Speed (Current: %d s)\n", monitoring_speed);
        printf("2. Adjust Alert Sensitivity (Current: %d%%)\n", alert_sensitivity);
        printf("3. Back to Main Menu\n");
        printf("> ");
        if (fgets(command, sizeof(command), stdin) == NULL) break;
        normalize_input(command);

        if (strcmp(command, "1") == 0) {
            printf("Enter new speed in seconds: ");
            if (fgets(command, sizeof(command), stdin)) {
                monitoring_speed = atoi(command);
                if (monitoring_speed < 1) monitoring_speed = 1;
            }
        } else if (strcmp(command, "2") == 0) {
            printf("Enter new alert threshold (0-100): ");
            if (fgets(command, sizeof(command), stdin)) {
                alert_sensitivity = atoi(command);
                if (alert_sensitivity < 0) alert_sensitivity = 0;
                if (alert_sensitivity > 100) alert_sensitivity = 100;
            }
        } else if (strcmp(command, "3") == 0) {
            break;
        }
    }
}

/**
 * Allows the user to broadcast a custom alert message.
 */
void broadcast_fungal_alert() {
    char message[200];
    printf("\n--- BROADCAST FUNGAL ALERT ---\n");
    printf("Enter message to broadcast: ");
    if (fgets(message, sizeof(message), stdin)) {
        normalize_input(message);
        char log_msg[256];
        snprintf(log_msg, sizeof(log_msg), "MANUAL FUNGAL ALERT: %s", message);
        log_event(log_msg);
        printf("Alert broadcasted via fungal network.\n");
    }
    printf("\nPress ENTER to return to the menu...");
    clear_input_buffer();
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
        normalize_input(command);

        if (strcmp(command, "GLORY BE") == 0) {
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
        printf("\033[H\033[J");
        printf("🖥️  SQUIRREL TERMINATOR NETWORK MONITOR 3000 (STNM3K) v%s\n", VERSION);
        printf("1. ENGAGE DEFENSES\n");
        printf("2. VIEW HOLY SCROLLS\n");
        printf("3. PILLOW FORT COMMAND CENTER\n");
        printf("4. BROADCAST FUNGAL ALERT\n");
        printf("5. EXIT (COWARDLY)\n");
        printf("> ");
        if (fgets(command, sizeof(command), stdin) == NULL) break;
        normalize_input(command);

        if (strcasecmp(command, "1") == 0 || strcasecmp(command, "ENGAGE DEFENSES") == 0) {
            engage_defenses();
        } else if (strcasecmp(command, "2") == 0 || strcasecmp(command, "VIEW HOLY SCROLLS") == 0) {
            view_holy_scrolls();
        } else if (strcasecmp(command, "3") == 0 || strcasecmp(command, "PILLOW FORT COMMAND CENTER") == 0) {
            pillow_fort_command_center();
        } else if (strcasecmp(command, "4") == 0 || strcasecmp(command, "BROADCAST FUNGAL ALERT") == 0) {
            broadcast_fungal_alert();
        } else if (strcasecmp(command, "5") == 0 || strcasecmp(command, "EXIT") == 0) {
            printf("Cowardice detected. The squirrels have already won. Your pillow fort is compromised.\n");
            break;
        } else {
            printf("The Polish cows do not understand your command. Try again.\n");
            sleep(1);
        }
    }

    return 0;
}
