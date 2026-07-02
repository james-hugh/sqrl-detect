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
#include <errno.h>
#include <signal.h>

#include <sys/stat.h>
#include <sys/types.h>

/* --- SYSTEM STATE --- */
struct system_state {
    int cow_stimulation;    /* 1-10 level */
    int acorns_intercepted;
    int fort_integrity;     /* 0-100 */
};

static struct system_state state = {5, 0, 100};

static volatile sig_atomic_t keep_monitoring = 1;

/**
 * Signal handler to gracefully exit the monitoring loop.
 */
void handle_sigint(int sig) {
    (void)sig;
    keep_monitoring = 0;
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
}

/**
 * Logs a message to the holy scrolls of truth with strict permissions.
 * @param event The event message to log.
 */
void log_event(const char *event) {
    int fd = open(LOG_FILE, O_WRONLY | O_CREAT | O_APPEND, 0600);
    if (fd == -1) {
        perror("Failed to open holy scrolls for writing");
        return;
    }

    // Ensure permissions are strictly 0600 regardless of umask
    if (fchmod(fd, 0600) == -1) {
        perror("Failed to set secure permissions on holy scrolls");
    }

    FILE *fp = fdopen(fd, "a");
    if (fp == NULL) {
        perror("Failed to convert file descriptor to stream");
        close(fd);
        return;
    }

    time_t now = time(NULL);
    char timestamp[26];
    if (ctime_r(&now, timestamp)) {
        timestamp[strlen(timestamp) - 1] = '\0'; // Remove trailing newline
    } else {
        strncpy(timestamp, "UNKNOWN TIME", sizeof(timestamp));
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
 * Renders the GUI graph of chaos with precise alignment.
 */
void print_graph_of_chaos() {
    printf("GUI GRAPH OF CHAOS (Network Volatility):\n");
    for (int i = 5; i > 0; i--) {
        int val = rand() % 20;
        printf("%13d |", val);
        for (int j = 0; j < val; j++) {
            if (val > 15) printf("X");
            else if (val > 8) printf("*");
            else printf(".");
        }
        printf("\n");
    }
    printf("              +-------------------- (Acorns/sec)\n");
}

/* --- CORE ENGINE LOGIC --- */

/**
 * Returns a random threat message for the paranoid user.
 * Optimized with static storage.
 */
const char* get_random_threat() {
    static const char* threats[] = {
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
 * Allows the user to ration cocaine for the Polish cows.
 */
void ration_cocaine() {
    char input[10];
    printf("\n--- COCAINE RATIONING CENTER ---\n");
    printf("Current Cow Stimulation Level: %d/10\n", state.cow_stimulation);
    printf("Enter new level (1-10): ");
    if (fgets(input, sizeof(input), stdin)) {
        int level = atoi(input);
        if (level >= 1 && level <= 10) {
            state.cow_stimulation = level;
            printf("Stimulation level set to %d. The cows are noticeably %s.\n",
                   level, level > 7 ? "VIBRATING" : "calmer");
            log_event("Cocaine rations adjusted.");
        } else {
            printf("INVALID RATION. The cows are confused.\n");
        }
    }
}

/**
 * Reads and displays the holy scrolls of truth.
 */
void view_holy_scrolls() {
    printf("\n--- READING THE HOLY SCROLLS OF TRUTH ---\n");
    FILE *fp = fopen(LOG_FILE, "r");
    if (fp == NULL) {
        if (errno == ENOENT) {
            printf("The scrolls are empty. No truth has been recorded yet.\n");
        } else {
            perror("Failed to open holy scrolls");
        }
        return;
    }

    char line[256];
    int lines_found = 0;
    while (fgets(line, sizeof(line), fp)) {
        printf("%s", line);
        lines_found++;
    }
    fclose(fp);

    if (lines_found == 0) {
        printf("The scrolls are blank. The squirrels are winning in silence.\n");
    }
}

/**
 * Displays the status of the pillow fort command center.
 */
void pillow_fort_status() {
    printf("\n--- PILLOW FORT COMMAND CENTER STATUS ---\n");
    printf("Fort Integrity: %d%%\n", state.fort_integrity);
    printf("Acorns Intercepted: %d\n", state.acorns_intercepted);
    printf("Cow Stimulation Level: %d/10\n", state.cow_stimulation);
    printf("System Status: %s\n", state.fort_integrity > 50 ? GRN "SECURE" RESET : RED "COMPROMISED" RESET);
}

/**
 * Enters the main monitoring loop.
 */
void engage_defenses() {
    struct sigaction sa;
    sa.sa_handler = handle_sigint;
    sigemptyset(&sa.sa_mask);
    sa.sa_flags = 0;
    sigaction(SIGINT, &sa, NULL);

    keep_monitoring = 1;
    printf("\n--- ENGAGING DEFENSES ---\n");
    printf("GLORY BE! GLORY BE! GLORY BE!\n");
    log_event("DEFENSES ENGAGED. SHARPENING ACORNS.");
    sleep(1);

    int threat_level = 10;
    while (keep_monitoring) {
        // Clear screen (works on most terminals)
        printf("\033[H\033[J");

        printf("🖥️  SQUIRREL TERMINATOR NETWORK MONITOR 3000 (STNM3K) v%s\n", VERSION);
        printf("PLATFORM: %s\n\n", PLATFORM);

        // Volatility depends on cow stimulation
        int range = 10 + state.cow_stimulation * 4;
        int change = (rand() % range) - (range / 2);
        threat_level += change;
        if (threat_level < 0) threat_level = 0;
        if (threat_level > 100) threat_level = 100;

        print_threat_meter(threat_level);
        printf("\n");
        print_graph_of_chaos();

        if (threat_level > 70) {
            state.acorns_intercepted++;
            const char* threat = get_random_threat();
            const char* alert_name = (threat_level > 85) ? "RED SQUIRREL ALERT" : "YELLOW ACORN ALERT";
            const char* alert_color = (threat_level > 85) ? RED : YEL;

            printf("\n%s!!! %s !!!%s\n", alert_color, alert_name, RESET);
            printf("ALERT: %s\n", threat);
            log_event(threat);
            printf("Fungal Network Messaging: ENCRYPTED ALERT SENT TO PILLOW FORT.\n");
        }

        printf("\nMonitoring... (Ctrl+C to retreat to main menu)\n");
        printf("Cow Stimulation: %d/10 | Acorns: %d\n", state.cow_stimulation, state.acorns_intercepted);
        fflush(stdout);

        // Speed depends on cow stimulation
        usleep(2000000 / state.cow_stimulation);
    }

    // Restore default SIGINT handler
    sa.sa_handler = SIG_DFL;
    sigaction(SIGINT, &sa, NULL);
    printf("\nRetreating to pillow fort (main menu)...\n");
    log_event("DEFENSES DISENGAGED. RETREATING TO PILLOW FORT.");
    sleep(1);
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
        fflush(stdout);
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
        printf("2. RATION COCAINE\n");
        printf("3. VIEW HOLY SCROLLS\n");
        printf("4. PILLOW FORT STATUS\n");
        printf("5. EXIT (COWARDLY)\n");
        printf("> ");
        fflush(stdout);
        if (fgets(command, sizeof(command), stdin) == NULL) break;

        if (strcasestr(command, "ENGAGE DEFENSES") != NULL || strstr(command, "1") != NULL) {
            engage_defenses();
        } else if (strcasestr(command, "RATION COCAINE") != NULL || strstr(command, "2") != NULL) {
            ration_cocaine();
        } else if (strcasestr(command, "VIEW HOLY SCROLLS") != NULL || strstr(command, "3") != NULL) {
            view_holy_scrolls();
        } else if (strcasestr(command, "PILLOW FORT STATUS") != NULL || strstr(command, "4") != NULL) {
            pillow_fort_status();
        } else if (strcasestr(command, "EXIT") != NULL || strstr(command, "5") != NULL) {
            printf("Cowardice detected. The squirrels have already won. Your pillow fort is compromised.\n");
            break;
        } else {
            printf("Invalid command. The Polish cows are judging you.\n");
        }
    }

    return 0;
}
