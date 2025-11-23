#include "cache.h"
#include <stdlib.h>

// Cache statistics counters.
uint32_t L1_cache_total_accesses;
uint32_t L1_cache_hits;
uint32_t L1_cache_misses;
uint32_t L1_cache_read_accesses;
uint32_t L1_cache_read_hits;
uint32_t L1_cache_write_accesses;
uint32_t L1_cache_write_hits;
uint32_t L2_cache_total_accesses;
uint32_t L2_cache_hits;
uint32_t L2_cache_misses;
uint32_t L2_cache_read_accesses;
uint32_t L2_cache_read_hits;
uint32_t L2_cache_write_accesses;
uint32_t L2_cache_write_hits;
uint32_t memory_total_accesses;
uint32_t memory_read_accesses;
uint32_t memory_write_accesses;

// Input parameters to control the cache.
uint32_t cache_level;
uint32_t L1_cache_size;
uint32_t L1_cache_associativity;
uint32_t L1_cache_block_size;
uint32_t L2_cache_size;
uint32_t L2_cache_associativity;
uint32_t L2_cache_block_size;

block_t ***cache;

/*
 * Perform a read from the memory for a particular address.
 * Since this is a cache-simulation, memory is not involved.
 * No need to implement the logic for this function.
 * Call this function when cache needs to read from memory.
 */
int read_from_memory(uint32_t pa) { return 0; }

/*
 * Perform a write from the cache to memory for a particular address.
 * Since this is a cache-simulation, memory is not involved.
 * No need to implement the logic for this function.
 * Call this function when cache needs to write to memory.
 */
int write_to_memory(uint32_t pa) { return 0; }

/*
 * Perform a read from the L2_cache for a particular address.
 * Again, no need to implement the logic for this function.
 * Call this function when the L1 cache needs to read from the L2 cache.
 */
int read_from_L2_cache(uint32_t pa) { return 0; }

/*
 * Perform a write from the L2 cache for a particular address.
 * Again, no need to implement the logic for this function.
 * Call this function when the L1 cache needs to write to the L2 cache.
 */
int write_to_L2_cache(uint32_t pa) { return 0; }

/*
 *********************************************************
  Please edit the below functions.
  You are allowed to add more functions that may help you
  with your implementation. However, please do not add
  them in any file. All your new code should be in cache.c
  file below this line.
 *********************************************************
*/

/*
 * Initialize the cache depending on the input parameters S, A, and B
 * and the statistics counter. The cache is declared in as extern in
 * include/cache.h file.
 */
void initialize_cache() { return; }

/*
 * Free the allocated memory for the cache to avoid memory leaks.
 */
void free_cache() { return; }

// Print cache statistics.
void print_cache_statistics() {
  printf("\n* Cache Statistics *\n");

  printf("memory total accesses: %d\n", memory_total_accesses);
  printf("memory read accesses: %d\n", memory_read_accesses);
  printf("memory write accesses: %d\n", memory_write_accesses);

  printf("L1 total accesses: %d\n", L1_cache_total_accesses);
  printf("L1 hits: %d\n", L1_cache_hits);
  printf("L1 misses: %d\n", L1_cache_misses);
  printf("L1 total reads: %d\n", L1_cache_read_accesses);
  printf("L1 read hits: %d\n", L1_cache_read_hits);
  printf("L1 total writes: %d\n", L1_cache_write_accesses);
  printf("L1 write hits: %d\n", L1_cache_write_hits);

  if (cache_level == 2) {
    printf("L2 total accesses: %d\n", L2_cache_total_accesses);
    printf("L2 hits: %d\n", L2_cache_hits);
    printf("L2 misses: %d\n", L2_cache_misses);
    printf("L2 total reads: %d\n", L2_cache_read_accesses);
    printf("L2 read hits: %d\n", L2_cache_read_hits);
    printf("L2 total writes: %d\n", L2_cache_write_accesses);
    printf("L2 write hits: %d\n", L2_cache_write_hits);
  }
}

/*
 * Perform a read from the cache for a particular address.
 * Since this is a simulation, there is no data. Ignore the data part.
 * The return value is always a HIT or a MISS and never an ERROR.
 */

op_result_t read_from_cache(uint32_t pa) { return MISS; }

/*
 * Perform a write from the cache for a particular address.
 * Since this is a simulation, there is no data. Ignore the data part.
 * The return value is always a HIT or a MISS and never an ERROR.
 */
op_result_t write_to_cache(uint32_t pa) { return MISS; }

// Process the S parameter properly and initialize `cache_size`.
// Return 0 when everything is good. Otherwise return -1.
int process_arg_S(int opt, char *optarg) { return 0; }

// Process the A parameter properly and initialize `cache_associativity`.
// Return 0 when everything is good. Otherwise return -1.
int process_arg_A(int opt, char *optarg) { return 0; }

// Process the B parameter properly and initialize `cache_block_size`.
// Return 0 when everything is good. Otherwise return -1.
int process_arg_B(int opt, char *optarg) { return 0; }

// Process the L parameter properly and initialize `cache_level`.
// Return 0 when everything is good. Otherwise return -1.
int process_arg_L(int opt, char *optarg) { return 0; }

// When verbose is true, print the details of each operation -- MISS or HIT.
void handle_cache_verbose(memory_access_entry_t entry, op_result_t ret) {
  if (ret == ERROR) {
    printf("This message should not be printed. Fix your code\n");
  }
}

// Check if all the necessary paramaters for the cache are provided and valid.
// Return 0 when everything is good. Otherwise return -1.
int check_cache_parameters_valid() { return 0; }

// *********************************************************
// BONUS TASK ONLY:
// Process the P parameter properly and initialize `cache_prefetching_policy`.
// Return 0 when everything is good. Otherwise return -1.
// *********************************************************
int process_arg_P(int opt, char *optarg) { return 0; }
