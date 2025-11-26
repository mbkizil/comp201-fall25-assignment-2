#include <stdio.h>
#include <stdlib.h>

// --- SETTINGS ---
#define MAX_FUEL 3
#define MAX_TURNS 10

// DIRECTIONS
int DRONE_DIRS[4][2] = { {-1, 0}, {0, 1}, {1, 0}, {0, -1} };
int PIRATE_DIRS[4][2] = { {-1, 1}, {1, 1}, {1, -1}, {-1, -1} };

// --- STRUCTS ---
typedef enum { EMPT, WALL_FARM, WALL_HIDEOUT } TerrainType;
typedef enum { NONE, DRONE, PIRATE } UnitType;

typedef struct {
    UnitType type;
    int dy, dx;         
    int fuel;
    int has_moved;      // Flag for turn processing
} Ship;

typedef struct {
    TerrainType terrain;
    int has_crystal;
    Ship* ship;
} Cell;

// GLOBALS
int HEIGHT = 0;
int WIDTH = 0;

// --- PROTOTYPES ---

// Cell** create_grid();
// void free_grid(Cell** grid);
Cell** load_map(const char* filename);
void print_grid(Cell** grid, int turn);

// Simulation Functions

// void run_turn(Cell** current_grid, int turn_counter);
// void spawn_drones(Cell** current_grid, int turn_counter);
// void spawn_pirates(Cell** current_grid, int turn_counter);
// void move_drones_phase(Cell** current_grid, Cell** next_grid);
// void move_pirates_phase(Cell** current_grid, Cell** next_grid);
// void update_grid(Cell** current_grid, Cell** next_grid);

// void handle_entity_move(Ship* s, int r, int c, Cell** current_grid, Cell** next_grid);

// --- MAIN ---
int main(int argc, char *argv[]) {
    if (argc != 2) {
        printf("Usage: %s <map_file>\n", argv[0]);
        return 1;
    }

    // Cell** grid = load_map(argv[1]);
    // if (!grid) {
    //     printf("Error loading map.\n");
    //     return 1;
    // }

    // print_grid(grid, 0);

    for (int t = 1; t <= MAX_TURNS; t++) {
        // run_turn(grid, t);
        // print_grid(grid, t);
    }

    // free_grid(grid);
    return 0;
}

// --- CORE SIMULATION ---

void run_turn(Cell** current_grid, int turn_counter) {
    // 1. Prepare Next Grid
    // Cell** next_grid = create_grid();
    // 

    // 2. Spawn Phase


    // 3. Drone Movement Phase 


    // 4. Pirate Movement Phase 

    // 5. Update Phase
    
    // Clean up temporary structure
    
}

// --- MOVEMENT PHASES ---

void move_drones_phase(Cell** current_grid, Cell** next_grid) {
    // Your code here
}

void move_pirates_phase(Cell** current_grid, Cell** next_grid) {
    // Your code here
}

// --- HELPER FUNCTION: THE LOGIC CORE ---

void handle_entity_move(Ship* s, int r, int c, Cell** current_grid, Cell** next_grid) {
    //
}

// --- SPAWN FUNCTIONS ---

void spawn_drones(Cell** current_grid, int turn_counter) {
    //
}

void spawn_pirates(Cell** current_grid, int turn_counter) {
    //
}

// --- UPDATE & UTILS ---

void update_grid(Cell** current_grid, Cell** next_grid) {
    //
}

Cell** create_grid() {
    
    // return grid;
}

void free_grid(Cell** grid) {
    //
}

Cell** load_map(const char* filename) {
    FILE* f = fopen(filename, "r");
    if (!f) return NULL;
    if (fscanf(f, "%d %d", &HEIGHT, &WIDTH) != 2) return NULL;
    Cell** grid = create_grid();
    char buf[1024];
    for (int i = 0; i < HEIGHT; i++) {
        fscanf(f, "%s", buf);
        for (int j = 0; j < WIDTH; j++) {
            if (buf[j] == 'F') grid[i][j].terrain = WALL_FARM;
            else if (buf[j] == 'H' || buf[j] == 'B') grid[i][j].terrain = WALL_HIDEOUT;
            else if (buf[j] == 'C') grid[i][j].has_crystal = 1;
        }
    }
    fclose(f);
    return grid;
}

void print_grid(Cell** grid, int turn) {
    printf("--- STEP %d ---\n", turn);
    for (int i = 0; i < HEIGHT; i++) {
        for (int j = 0; j < WIDTH; j++) {
            if (grid[i][j].ship) printf(grid[i][j].ship->type == DRONE ? "D" : "P");
            else if (grid[i][j].terrain == WALL_FARM) printf("F");
            else if (grid[i][j].terrain == WALL_HIDEOUT) printf("H");
            else if (grid[i][j].has_crystal) printf("C");
            else printf("-");
        }
        printf("\n");
    }
    printf("\n");
}