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
 * Clears the terminal screen using ANSI escape codes.
 */
void clear_screen() {
    printf("\033[H\033[J");
}

/**
 * Prints a stylized header for the Command Center.
 */
void print_menu_header() {
    clear_screen();
    printf("====================================================\n");
    printf("  🖥️  STNM3K COMMAND CENTER - Version %s\n", VERSION);
    printf("  Platform: %s\n", PLATFORM);
    printf("====================================================\n\n");
}

/**
 * Pauses execution until the user presses Enter.
 */
void wait_for_enter() {
    printf("\nPress Enter to return to the Command Center...");
    fflush(stdout);
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF);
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
    chmod(LOG_DIR, 0700);
}

/**
 * Logs a message to the holy scrolls of truth using secure file creation.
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
        perror("Failed to associate stream with holy scrolls");
        close(fd);
        return;
    }

    time_t now = time(NULL);
    char *timestamp = ctime(&now);
    if (timestamp) {
        timestamp[strcspn(timestamp, "\r\n")] = '\0'; // Remove trailing newline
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
 * Displays the most recent entries from the holy scrolls.
 */
void view_holy_scrolls() {
    print_menu_header();
    printf("--- VIEWING HOLY SCROLLS OF TRUTH ---\n\n");

    FILE *fp = fopen(LOG_FILE, "r");
    if (fp == NULL) {
        printf("The scrolls are empty. No sins have been recorded yet.\n");
    } else {
        char line[256];
        int count = 0;
        while (fgets(line, sizeof(line), fp) && count < 20) {
            printf("%s", line);
            count++;
        }
        fclose(fp);
    }
    wait_for_enter();
}

/**
 * Displays the current status of the sentinel's pillow fort.
 */
void pillow_fort_status() {
    print_menu_header();
    printf("--- PILLOW FORT STATUS ---\n\n");

    const char* health[] = {"STABLE", "FLUFFY", "FORTIFIED", "IMPREGNABLE", "SLIGHTLY DAMP"};
    const char* snacks[] = {"Cheetos", "Mountain Dew", "Acorn Jam", "Polish Cow Milk"};

    printf("Structural Integrity: [%s]\n", health[rand() % 5]);
    printf("Snack Reserves: %s\n", snacks[rand() % 4]);
    printf("Squirrel Proximity: %d meters\n", rand() % 100);
    printf("Cocaine Cow Readiness: %d%%\n", 80 + (rand() % 21));

    wait_for_enter();
}

/**
 * Simulates a fungal network scan for local squirrels.
 */
void perform_fungal_scan() {
    print_menu_header();
    printf("--- PERFORMING FUNGAL SCAN ---\n");
    printf("Scanning imaginary mushroom network for WiFi acorns...\n\n");

    for (int i = 0; i < 3; i++) {
        printf("  [ SCANNING %.*s ]\n", i + 1, "...");
        fflush(stdout);
        usleep(500000);
    }

    printf("\nScan Complete. Results:\n");
    printf("  .  *  .  _  .  *\n");
    printf(" *  (_/ \\_)  .  _\n");
    printf("  .  / _ \\  *  (_)\n");
    printf(" _  (_____)  .  /\n");
    printf("\nFungal spores indicate: %d suspicious rodents in vicinity.\n", rand() % 5);

    wait_for_enter();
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
    log_event("DEFENSES ENGAGED. SHARPENING ACORNS.");

    int threat_level = 10;
    int cycles = 0;
    char buffer[10];

    while (1) {
        clear_screen();
        printf("🖥️  SQUIRREL TERMINATOR NETWORK MONITOR 3000 (STNM3K) v%s\n", VERSION);
        printf("PLATFORM: %s\n\n", PLATFORM);
        printf("GLORY BE! GLORY BE! GLORY BE!\n\n");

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

        printf("\nMonitoring... (Cycle %d/5)\n", cycles + 1);
        fflush(stdout);
        sleep(1);

        cycles++;
        if (cycles >= 5) {
            printf("\nPause for reflection. Continue monitoring? (y/n): ");
            fflush(stdout);
            if (fgets(buffer, sizeof(buffer), stdin) == NULL) break;
            if (buffer[0] == 'n' || buffer[0] == 'N') break;
            cycles = 0;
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

    wait_for_enter();

    char command[100];
    while (1) {
        print_menu_header();
        printf("What is your command, Sentinel?\n\n");
        printf("1. ENGAGE DEFENSES\n");
        printf("2. VIEW HOLY SCROLLS\n");
        printf("3. PILLOW FORT STATUS\n");
        printf("4. PERFORM FUNGAL SCAN\n");
        printf("5. EXIT\n\n");
        printf("> ");

        if (fgets(command, sizeof(command), stdin) == NULL) break;
        command[strcspn(command, "\r\n")] = 0; // Strip newline

        if (strcasestr(command, "ENGAGE DEFENSES") || strcmp(command, "1") == 0) {
            engage_defenses();
        } else if (strcasestr(command, "VIEW HOLY SCROLLS") || strcmp(command, "2") == 0) {
            view_holy_scrolls();
        } else if (strcasestr(command, "PILLOW FORT STATUS") || strcmp(command, "3") == 0) {
            pillow_fort_status();
        } else if (strcasestr(command, "PERFORM FUNGAL SCAN") || strcmp(command, "4") == 0) {
            perform_fungal_scan();
        } else if (strcasestr(command, "EXIT") || strcmp(command, "5") == 0) {
            printf("\nRetreating to the pillow fort. The cows are watching you...\n");
            break;
        } else {
            printf("\nUnknown command. The Google Machine is confused.\n");
            sleep(1);
        }
    }

    return 0;
}
