/*
 * SQUIRREL TERMINATOR NETWORK MONITOR 3000 (STNM3K)
 * Version: 0.69
 * Platform: WINDOWS ME ONLY (GLORY BE)
 *
 * "Watching your network with the vigilance of Polish cows on 3 AM cocaine
 * laps."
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

/* ANSI Colors */
#define RED "\x1B[31m"
#define GRN "\x1B[32m"
#define YEL "\x1B[33m"
#define RESET "\x1B[0m"

/* --- GLOBAL CONFIGURATION --- */
int config_paranoid = 0;

/* --- CORE SYSTEM UTILITIES --- */

/**
 * Initializes the system by seeding the RNG and ensuring the log directory
 * exists.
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
 * Logs a message to the holy scrolls of truth.
 * @param event The event message to log.
 */
void log_event(const char *event) {
  int fd = open(LOG_FILE, O_WRONLY | O_CREAT | O_APPEND, 0600);
  if (fd == -1) {
    perror("Failed to open holy scrolls for writing");
    return;
  }

  if (fchmod(fd, 0600) == -1) {
    perror("Failed to set holy scroll permissions");
  }

  FILE *fp = fdopen(fd, "a");
  if (fp == NULL) {
    perror("Failed to stream holy scrolls");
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
 * Centralizes the application header display.
 */
void print_header() {
  printf(GRN
         "========================================================\n" RESET);
  printf(GRN "  SQUIRREL TERMINATOR NETWORK MONITOR 3000 (STNM3K) v%s\n" RESET,
         VERSION);
  printf(GRN "  PLATFORM: %s\n" RESET, PLATFORM);
  printf(GRN
         "========================================================\n\n" RESET);
}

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
  printf("SQUIRREL THREAT METER: %s[%s] [%.*s%.*s] %d%%%s\n", color, status,
         bars, bars_fill, METER_WIDTH - bars, bars_empty, level, RESET);
}

/**
 * Renders the GUI graph of chaos.
 */
void print_graph_of_chaos() {
  static const char bars[] = "XXXXXXXXXXXXXXXXXXXX";
  printf("GUI GRAPH OF CHAOS (Network Volatility):\n");
  for (int i = 5; i > 0; i--) {
    int val = rand() % 20;
    const char *color = GRN;
    if (val > 15)
      color = RED;
    else if (val > 8)
      color = YEL;

    printf("%2d | %s%.*s%s\n", val, color, val, bars, RESET);
  }
  printf("   +-------------------- (Acorns/sec)\n");
}

/* --- CORE ENGINE LOGIC --- */

/**
 * Returns a random threat message for the paranoid user.
 */
const char *get_random_threat() {
  static const char *const threats[] = {
      "WiFi Acorn detected in sector 7!",
      "Bush-based spy spotted near router!",
      "Talibani rodent infiltrating sacred machine!",
      "Google Machine spy attempted packet injection!",
      "Suspicious squirrel movement near pillow fort!",
      "Polish cow alert: Laps being run at 3 AM!",
      "Fungal network interference detected!",
      "Infected acorn payload intercepted!"};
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

    print_header();

    int change = (rand() % 31) - 15; // -15 to +15
    threat_level += change;
    if (threat_level < 0)
      threat_level = 0;
    if (threat_level > 100)
      threat_level = 100;

    print_threat_meter(threat_level);
    printf("\n");
    print_graph_of_chaos();

    if (threat_level > 70) {
      const char *threat = get_random_threat();
      const char *alert_name =
          (threat_level > 85) ? "RED SQUIRREL ALERT" : "YELLOW ACORN ALERT";
      const char *alert_color = (threat_level > 85) ? RED : YEL;

      printf("\n%s!!! %s !!!%s\n", alert_color, alert_name, RESET);
      printf("ALERT: %s\n", threat);
      log_event(threat);
      printf(
          "Fungal Network Messaging: ENCRYPTED ALERT SENT TO PILLOW FORT.\n");
    }

    printf("\nMonitoring... (Ctrl+C to retreat to your pillow fort)\n");
    fflush(stdout);
    sleep(1);
  }
}

/**
 * Displays the holy scrolls (logs).
 */
void view_holy_scrolls() {
  printf("\n--- HOLY SCROLLS OF TRUTH ---\n");
  FILE *fp = fopen(LOG_FILE, "r");
  if (fp == NULL) {
    printf(
        "The scrolls are empty or missing. Perhaps the squirrels ate them?\n");
  } else {
    char line[256];
    while (fgets(line, sizeof(line), fp)) {
      printf("%s", line);
    }
    fclose(fp);
  }
  printf("\nPress Enter to return to the main menu...");
  char dummy[10];
  if (fgets(dummy, sizeof(dummy), stdin)) {
    /* Just waiting for enter */
  }
}

/**
 * Manages system settings.
 */
void settings_menu() {
  char command[100];
  while (1) {
    printf("\033[H\033[J");
    print_header();
    printf("--- SETTINGS ---\n");
    printf("1. Paranoid Mode: [%s]\n",
           config_paranoid ? "ENABLED" : "DISABLED");
    printf("2. BACK TO MAIN MENU\n");
    printf("> ");

    if (fgets(command, sizeof(command), stdin) == NULL)
      return;

    if (strstr(command, "1") != NULL) {
      config_paranoid = !config_paranoid;
    } else if (strstr(command, "2") != NULL) {
      return;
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

  print_header();
  printf("Recite \"GLORY BE\" three times to proceed.\n");

  while (prayer_count < 3) {
    printf("(%d/3) > ", prayer_count + 1);
    if (fgets(command, sizeof(command), stdin) == NULL)
      return 0;

    if (strstr(command, "GLORY BE") != NULL) {
      prayer_count++;
    } else {
      printf("\nINCORRECT PRAYER.\n");
      printf("The Polish cows are disappointed and the Google Machine is "
             "laughing at you.\n");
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
    print_header();
    printf("MAIN MENU:\n");
    printf("1. ENGAGE DEFENSES\n");
    printf("2. VIEW HOLY SCROLLS\n");
    printf("3. SETTINGS\n");
    printf(RED "4. EXIT (COWARDLY)\n" RESET);
    printf("> ");

    if (fgets(command, sizeof(command), stdin) == NULL)
      break;

    if (strstr(command, "1") != NULL) {
      engage_defenses();
    } else if (strstr(command, "2") != NULL) {
      view_holy_scrolls();
    } else if (strstr(command, "3") != NULL) {
      settings_menu();
    } else if (strstr(command, "4") != NULL ||
               strstr(command, "EXIT") != NULL) {
      printf("Cowardice detected. The squirrels have already won. Your pillow "
             "fort is compromised.\n");
      break;
    }
  }

  return 0;
}
