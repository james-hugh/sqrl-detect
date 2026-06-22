#define _GNU_SOURCE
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
    fflush(stdout);
}

/**
 * Prints the stylized menu header.
 */
void print_menu_header() {
    printf("%s=====================================================%s\n", YEL, RESET);
    printf("%s   STNM3K - SQUIRREL TERMINATOR NETWORK MONITOR 3000 %s\n", RED, RESET);
    printf("%s=====================================================%s\n\n", YEL, RESET);
}

/**
 * Robustly waits for the user to press Enter.
 */
void wait_for_enter() {
    printf("\nPress Enter to continue...");
    fflush(stdout);
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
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

    FILE *fp = fdopen(fd, "a");
    if (fp == NULL) {
        perror("Failed to associate file stream with holy scrolls");
        close(fd);
        return;
    }

    time_t now = time(NULL);
    char *timestamp = ctime(&now);
    if (timestamp) {
        timestamp[strcspn(timestamp, "\r\n")] = '\0'; // Robustly remove trailing newline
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
    static const char *chars = "XXXXXXXXXXXXXXXXXXXX********************....................";
    for (int i = 5; i > 0; i--) {
        int val = rand() % 20;
        const char *draw_char = (val > 15) ? &chars[0] : (val > 8) ? &chars[20] : &chars[40];
        printf("%2d |%.*s\n", val, val, draw_char);
    }
    printf("   +-------------------- (Acorns/sec)\n");
}

/**
 * Displays the first 20 entries of the holy scrolls.
 */
void view_holy_scrolls() {
    clear_screen();
    print_menu_header();
    printf("--- HOLY SCROLLS OF TRUTH (First 20 Entries) ---\n\n");

    FILE *fp = fopen(LOG_FILE, "r");
    if (fp == NULL) {
        printf("The scrolls are empty. The squirrels are either gone or very sneaky.\n");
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
 * Displays the status of the pillow fort defenses.
 */
void pillow_fort_status() {
    clear_screen();
    print_menu_header();
    printf("--- PILLOW FORT STATUS REPORT ---\n\n");

    const char* layers[] = {"Frontal Fluff", "Left Cushion", "Right Cushion", "Blanket Roof"};
    for (int i = 0; i < 4; i++) {
        int health = 70 + (rand() % 31);
        printf("%s Integrity: %d%%\n", layers[i], health);
    }

    if (rand() % 2) {
        printf("\nSTATUS: ALL SNUG. NO SQUIRRELS DETECTED IN THE COUCH CRACKS.\n");
    } else {
        printf("\nSTATUS: SUSPICIOUS LUMP DETECTED UNDER THE DUVET. INVESTIGATE IMMEDIATELY.\n");
    }

    wait_for_enter();
}

/**
 * Simulates a fungal network scan.
 */
void perform_fungal_scan() {
    clear_screen();
    print_menu_header();
    printf("--- PERFORMING FUNGAL NETWORK SCAN ---\n");
    printf("Connecting to the mycelium layer...\n\n");

    const char* scan_art[] = {
        "   .    .   .  ",
        "  ( )  ( ) ( ) ",
        "  _|_  _|_  _|_",
        " |   ||   ||   |",
        " |___||___||___|"
    };

    for (int i = 0; i < 5; i++) {
        printf("%s\n", scan_art[i]);
        usleep(200000);
    }

    printf("\nScan complete. Fungal network reporting: ");
    if (rand() % 10 > 7) {
        printf("%sSQUIRREL SPORES DETECTED!%s\n", RED, RESET);
    } else {
        printf("%sMushroom signals are clear.%s\n", GRN, RESET);
    }

    wait_for_enter();
}

/* --- CORE ENGINE LOGIC --- */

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
    clear_screen();
    print_menu_header();
    printf("\n--- ENGAGING DEFENSES ---\n");
    printf("GLORY BE! GLORY BE! GLORY BE!\n");
    log_event("DEFENSES ENGAGED. SHARPENING ACORNS.");
    sleep(1);

    int threat_level = 10;
    int cycles = 0;
    while (cycles < 5) {
        clear_screen();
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

        printf("\nMonitoring cycle %d/5... (Ctrl+C to retreat to your pillow fort)\n", cycles + 1);
        fflush(stdout);
        sleep(1);
        cycles++;
    }

    printf("\nAuto-pause engaged. Return to Command Center? (Y/n): ");
    fflush(stdout);
    char choice[100];
    if (fgets(choice, sizeof(choice), stdin) != NULL) {
        if (choice[0] == 'n' || choice[0] == 'N') {
            engage_defenses(); // Continue defenses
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

    clear_screen();
    print_menu_header();
    printf("Recite \"GLORY BE\" three times to proceed.\n");

    while (prayer_count < 3) {
        printf("(%d/3) > ", prayer_count + 1);
        if (fgets(command, sizeof(command), stdin) == NULL) return 0;

        // Normalize input: strip newline
        command[strcspn(command, "\r\n")] = 0;

        if (strcmp(command, "GLORY BE") == 0) {
            prayer_count++;
        } else {
            printf("\nINCORRECT PRAYER.\n");
            printf("The Polish cows are disappointed and the Google Machine is laughing at you.\n");
            log_event("AUTHENTICATION FAILURE: INVALID PRAYER ATTEMPTED.");
            return 0;
        }
    }

    log_event("AUTHENTICATION SUCCESS: SENTINEL VERIFIED.");
    printf("\nAuthentication successful. Welcome, Sentinel.\n");
    wait_for_enter();
    return 1;
}

/* --- MAIN ENTRY POINT --- */

int main() {
    init_system();

    if (!authenticate_user()) {
        return 1;
    }

    int running = 1;
    while (running) {
        clear_screen();
        print_menu_header();
        printf("--- COMMAND CENTER ---\n");
        printf("1. ENGAGE DEFENSES\n");
        printf("2. VIEW HOLY SCROLLS\n");
        printf("3. PILLOW FORT STATUS\n");
        printf("4. PERFORM FUNGAL SCAN\n");
        printf("5. EXIT (COWARDLY)\n");
        printf("\nSelect an option sentinel: ");
        fflush(stdout);

        char command[100];
        if (fgets(command, sizeof(command), stdin) == NULL) break;

        // Normalize input: strip newline
        command[strcspn(command, "\r\n")] = 0;

        if (strcmp(command, "1") == 0 || strcasecmp(command, "ENGAGE DEFENSES") == 0) {
            engage_defenses();
        } else if (strcmp(command, "2") == 0 || strcasecmp(command, "VIEW HOLY SCROLLS") == 0) {
            view_holy_scrolls();
        } else if (strcmp(command, "3") == 0 || strcasecmp(command, "PILLOW FORT STATUS") == 0) {
            pillow_fort_status();
        } else if (strcmp(command, "4") == 0 || strcasecmp(command, "PERFORM FUNGAL SCAN") == 0) {
            perform_fungal_scan();
        } else if (strcmp(command, "5") == 0 || strcasecmp(command, "EXIT") == 0) {
            printf("\nCowardice detected. The squirrels have already won. Your pillow fort is compromised.\n");
            running = 0;
        } else {
            printf("\nINVALID COMMAND. The cows are confused.\n");
            sleep(1);
        }
    }

    return 0;
}
