# Hash Table in C

A simple hash table implementation in C with basic collision resolution and dynamic resizing.

## How to Build and Run

```bash
gcc -o hash_table src/*.c
./hash_table
```

## Features

- String key-value pairs
- Collision resolution using double hashing
- Automatic resizing when load factor gets too high/low
- Basic memory management

## Files

- `src/hash_table.h` - Hash table interface
- `src/hash_table.c` - Main implementation
- `src/prime.c` - Prime number utilities for table sizing
- `src/main.c` - Example usage

## Basic Usage

```c
ht_hash_table* ht = ht_new();           // Create new hash table
ht_insert(ht, "key", "value");          // Insert key-value pair
char* value = ht_search(ht, "key");     // Search for value
ht_delete(ht, "key");                   // Delete key
ht_del_hash_table(ht);                  // Clean up memory
```