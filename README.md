# Hash Table Implementation in C

A robust and efficient hash table (hash map) implementation in C featuring collision resolution, dynamic resizing, and comprehensive memory management.

## Features

- **Dynamic Resizing**: Automatically resizes when load factor exceeds 70% or drops below 10%
- **Collision Resolution**: Uses open addressing with double hashing for collision resolution
- **Memory Management**: Proper allocation and deallocation of all resources
- **Prime Number Sizing**: Uses prime numbers for optimal hash distribution
- **String Keys and Values**: Supports string-based key-value pairs

## Project Structure

```
Hash table in C/
├── src/
│   ├── hash_table.h    # Hash table interface and data structures
│   ├── hash_table.c    # Hash table implementation
│   ├── prime.h         # Prime number utilities interface
│   ├── prime.c         # Prime number utilities implementation
│   └── main.c          # Example usage and testing
├── build/              # Compiled binaries (created during build)
├── Makefile           # Build configuration
└── README.md          # This file
```

## Getting Started

### Prerequisites

- GCC compiler or any C99-compatible compiler
- Make (optional, for using Makefile)

### Building the Project

#### Using Make
```bash
make
```

#### Manual Compilation
```bash
gcc -std=c99 -Wall -Wextra -o build/hash_table src/*.c
```

#### Compilation Steps
```bash
# Create build directory if it doesn't exist
mkdir build

# Compile object files
gcc -std=c99 -Wall -c src/hash_table.c -o build/hash_table.o
gcc -std=c99 -Wall -c src/prime.c -o build/prime.o
gcc -std=c99 -Wall -c src/main.c -o build/main.o

# Link the executable
gcc build/hash_table.o build/prime.o build/main.o -o build/hash_table
```

### Running the Program

```bash
./build/hash_table
```

## API Reference

### Data Structures

```c
typedef struct {
    char* key;
    char* value;
} ht_item;

typedef struct {
    int base_size;
    int size;
    int count;
    ht_item** items;
} ht_hash_table;
```

### Functions

#### `ht_hash_table* ht_new()`
Creates and initializes a new hash table.

**Returns:** Pointer to the new hash table

#### `void ht_del_hash_table(ht_hash_table* ht)`
Frees all memory associated with the hash table.

**Parameters:**
- `ht`: Pointer to the hash table to destroy

#### `void ht_insert(ht_hash_table* ht, const char* key, const char* value)`
Inserts a key-value pair into the hash table. If the key already exists, updates the value.

**Parameters:**
- `ht`: Pointer to the hash table
- `key`: The key string
- `value`: The value string

#### `char* ht_search(ht_hash_table* ht, const char* key)`
Searches for a value by key.

**Parameters:**
- `ht`: Pointer to the hash table
- `key`: The key to search for

**Returns:** The value string if found, `NULL` otherwise

#### `void ht_delete(ht_hash_table* ht, const char* key)`
Removes a key-value pair from the hash table.

**Parameters:**
- `ht`: Pointer to the hash table
- `key`: The key to remove

## Usage Example

```c
#include "src/hash_table.h"
#include <stdio.h>

int main() {
    // Create a new hash table
    ht_hash_table* ht = ht_new();
    
    // Insert some key-value pairs
    ht_insert(ht, "name", "John Doe");
    ht_insert(ht, "age", "30");
    ht_insert(ht, "city", "New York");
    
    // Search for values
    char* name = ht_search(ht, "name");
    printf("Name: %s\n", name ? name : "Not found");
    
    char* age = ht_search(ht, "age");
    printf("Age: %s\n", age ? age : "Not found");
    
    // Delete a key
    ht_delete(ht, "age");
    
    // Try to find the deleted key
    age = ht_search(ht, "age");
    printf("Age after deletion: %s\n", age ? age : "Not found");
    
    // Clean up
    ht_del_hash_table(ht);
    
    return 0;
}
```

## Algorithm Details

### Hash Function
Uses double hashing with two hash functions to minimize clustering:
- Primary hash: `hash1(key) = Σ(key[i] * prime1^(len-i-1)) mod table_size`
- Secondary hash: `hash2(key) = Σ(key[i] * prime2^(len-i-1)) mod table_size`
- Final hash: `(hash1 + attempt * (hash2 + 1)) mod table_size`

### Collision Resolution
- **Method**: Open addressing with double hashing
- **Load Factor Management**: Resizes at 70% capacity (up) and 10% capacity (down)
- **Deleted Items**: Uses a sentinel value to handle deletions properly

### Dynamic Resizing
- **Upsize**: When load factor > 70%, doubles the base size
- **Downsize**: When load factor < 10%, halves the base size
- **Prime Sizing**: Always uses the next prime number for optimal distribution

## Performance

| Operation | Average Case | Worst Case |
|-----------|-------------|------------|
| Insert    | O(1)        | O(n)       |
| Search    | O(1)        | O(n)       |
| Delete    | O(1)        | O(n)       |

## Memory Complexity

- **Space**: O(n) where n is the number of key-value pairs
- **Overhead**: Additional memory for deleted item markers and dynamic resizing

## Contributing

1. Fork the repository
2. Create a feature branch (`git checkout -b feature/amazing-feature`)
3. Commit your changes (`git commit -m 'Add some amazing feature'`)
4. Push to the branch (`git push origin feature/amazing-feature`)
5. Open a Pull Request

## License

This project is licensed under the MIT License - see the [LICENSE](LICENSE) file for details.

## Acknowledgments

- Hash table implementation inspired by classical computer science algorithms
- Prime number utilities for optimal hash distribution
- Double hashing technique for collision resolution