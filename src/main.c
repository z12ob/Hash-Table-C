#include <stdio.h>
#include "hash_table.h"

int main() {
    printf("=== Hash Table Demo ===\n\n");
    
    // Create a new hash table
    ht_hash_table* ht = ht_new();
    printf("Created new hash table\n");
    
    // Insert some key-value pairs
    printf("\nInserting key-value pairs...\n");
    ht_insert(ht, "name", "John Doe");
    ht_insert(ht, "age", "30");
    ht_insert(ht, "city", "New York");
    ht_insert(ht, "occupation", "Software Engineer");
    ht_insert(ht, "hobby", "Programming");
    
    printf("Inserted 5 key-value pairs\n");
    
    // Search for values
    printf("\nSearching for values...\n");
    char* name = ht_search(ht, "name");
    printf("name: %s\n", name ? name : "Not found");
    
    char* age = ht_search(ht, "age");
    printf("age: %s\n", age ? age : "Not found");
    
    char* city = ht_search(ht, "city");
    printf("city: %s\n", city ? city : "Not found");
    
    char* nonexistent = ht_search(ht, "nonexistent");
    printf("nonexistent: %s\n", nonexistent ? nonexistent : "Not found");
    
    // Update an existing key
    printf("\nUpdating existing key...\n");
    ht_insert(ht, "age", "31");
    age = ht_search(ht, "age");
    printf("Updated age: %s\n", age ? age : "Not found");
    
    // Delete a key
    printf("\nDeleting a key...\n");
    ht_delete(ht, "hobby");
    char* hobby = ht_search(ht, "hobby");
    printf("hobby after deletion: %s\n", hobby ? hobby : "Not found");
    
    // Clean up
    printf("\nCleaning up hash table...\n");
    ht_del_hash_table(ht);
    printf("Hash table demo completed successfully!\n");
    
    return 0;
}