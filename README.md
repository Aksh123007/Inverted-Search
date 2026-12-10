# Inverted Search

## Description
A C-based Inverted Search application that creates and manages a searchable database using a hash table and linked lists.

## Features
- Validates input files and removes duplicate file entries.
- Creates an inverted index using a hash table.
- Stores words along with their file names and occurrence counts.
- Displays the complete database.
- Searches for a word in the database.
- Saves the database into a backup file.
- Updates the database using an existing backup file.

## Data Structures Used
- Hash Table
- Singly Linked Lists
- Structures in C

## Compilation
```bash
gcc *.c -o inverted_search
```

## Execution
```bash
./inverted_search file1.txt file2.txt file3.txt
```

Use the sample text files included in this repository as input files.

## Technologies
- C Programming
- Data Structures
- Hashing
- Linked Lists
- File Handling
