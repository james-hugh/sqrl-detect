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
 * Prints a stylized header for the STNM3K menus.
 */
void print_menu_header() {
    printf(YEL "==========================================================\n" RESET);
    printf(GRN "  🖥️  SQUIRREL TERMINATOR NETWORK MONITOR 3000 (STNM3K)   \n" RESET);
    printf(YEL "==========================================================\n" RESET);
    printf("PLATFORM: %s | VERSION: %s\n\n", PLATFORM, VERSION);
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
    int fd = open(LOG_FILE, O_WRONLY | O_APPEND | O_CREAT, 0600);
    if (fd == -1) {
        perror("Failed to open holy scrolls for writing");
        return;
    }

    FILE *fp = fdopen(fd, "a");
    if (fp == NULL) {
        perror("Failed to convert file descriptor to stream");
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
 * Optimized with static buffer and precision formatting.
 */
void print_graph_of_chaos() {
    static const char bars[] = "XXXXXXXXXXXXXXXXXXXX********************....................";
    printf("GUI GRAPH OF CHAOS (Network Volatility):\n");
    for (int i = 5; i > 0; i--) {
        int val = rand() % 20;
        printf("%2d |", val);
        const char *fill = (val > 15) ? &bars[0] : (val > 8) ? &bars[20] : &bars[40];
        printf("%.*s\n", val, fill);
    }
    printf("   +-------------------- (Acorns/sec)\n");
}

/* --- CORE ENGINE LOGIC --- */

/**
 * Displays the first 20 entries of the holy scrolls.
 */
void view_holy_scrolls() {
    clear_screen();
    print_menu_header();
    printf("--- THE HOLY SCROLLS OF TRUTH (LOGS) ---\n\n");

    FILE *fp = fopen(LOG_FILE, "r");
    if (fp == NULL) {
        printf("The scrolls are empty or yet to be written.\n");
    } else {
        char line[256];
        int count = 0;
        while (fgets(line, sizeof(line), fp) && count < 20) {
            printf("%s", line);
            count++;
        }
        fclose(fp);
        if (count == 20) {
            printf("\n... [Truncated for your own sanity] ...\n");
        }
    }

    printf("\nPress Enter to return to the Command Center...");
    fflush(stdout);
    getchar();
}

/**
 * Simulates a network scan via the Mycelium Network.
 */
void perform_fungal_scan() {
    clear_screen();
    print_menu_header();
    printf("--- INITIATING MYCELIUM FUNGAL SCAN ---\n");
    printf("Scanning for WiFi acorns and digital mildew...\n\n");

    const char *mushroom =
        "   .-'~~~'-.\n"
        " .'         '.\n"
        " |  _     _  |\n"
        " | (o)   (o) |\n"
        " |   /   \\   |\n"
        " '.  '---'  .'\n"
        "   '-.   .-'\n"
        "      | |\n"
        "      | |\n"
        "      '#'\n";

    printf("%s\n", mushroom);
    for (int i = 0; i < 3; i++) {
        printf("Communicating with underground networks... %d%%\n", (i + 1) * 33);
        fflush(stdout);
        sleep(1);
    }

    const char* results[] = {
        "All Clear. The fungal network is healthy.",
        "Mildew detected on sector 4! Clean your router with holy water.",
        "SQUIRREL SPORES DETECTED! Deploying defensive spores.",
        "The mushroom spirits are silent today. Beware."
    };
    printf("\nSCAN RESULT: %s\n", results[rand() % 4]);
    log_event("Fungal scan completed.");

    printf("\nPress Enter to return to the Command Center...");
    fflush(stdout);
    getchar();
}

/**
 * Displays the current status of the pillow fort.
 */
void pillow_fort_status() {
    clear_screen();
    print_menu_header();
    printf("--- PILLOW FORT COMMAND CENTER STATUS ---\n\n");

    printf("Structural Integrity: %d%%\n", 80 + (rand() % 21));
    printf("Snack Reserves: %s\n", (rand() % 2) ? "DANGEROUSLY LOW" : "OPTIMAL (Doritos present)");
    printf("Cushion Compression: %d%%\n", rand() % 100);
    printf("Perimeter Defense: Blankets are tightly tucked.\n");

    printf("\nPress Enter to return to the Command Center...");
    fflush(stdout);
    getchar();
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

    clear_screen();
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
    printf("Press Enter to enter the Command Center...");
    fflush(stdout);
    getchar();
    return 1;
}

/* --- MAIN ENTRY POINT --- */

int main() {
    init_system();

    if (!authenticate_user()) {
        return 1;
    }

    while (1) {
        clear_screen();
        print_menu_header();
        printf("COMMAND CENTER MENU:\n");
        printf("1. ENGAGE DEFENSES\n");
        printf("2. PERFORM FUNGAL SCAN\n");
        printf("3. VIEW HOLY SCROLLS (LOGS)\n");
        printf("4. PILLOW FORT STATUS\n");
        printf("5. EXIT (COWARDLY)\n");
        printf("\nSelect your action > ");

        char command[100];
        if (fgets(command, sizeof(command), stdin) == NULL) break;
        command[strcspn(command, "\n")] = 0; // Strip newline

        if (strcasestr(command, "1") || strcasestr(command, "ENGAGE")) {
            engage_defenses();
        } else if (strcasestr(command, "2") || strcasestr(command, "SCAN")) {
            perform_fungal_scan();
        } else if (strcasestr(command, "3") || strcasestr(command, "SCROLLS") || strcasestr(command, "LOGS")) {
            view_holy_scrolls();
        } else if (strcasestr(command, "4") || strcasestr(command, "FORT") || strcasestr(command, "STATUS")) {
            pillow_fort_status();
        } else if (strcasestr(command, "5") || strcasestr(command, "EXIT") || strcasestr(command, "QUIT")) {
            printf("\nCowardice detected. The squirrels have already won. Your pillow fort is compromised.\n");
            break;
        } else {
            printf("\nINVALID COMMAND. The Polish cows are confused.\n");
            sleep(1);
        }
    }

    return 0;
}
