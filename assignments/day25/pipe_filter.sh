#Task 5: Pipes and Filters: Write a Bash script that:
 # Uses the grep command to find and list all occurrences of a specific word in a given file.
#  Pipes the output to sort to display the results alphabetically.

#!/bin/bash

# Check if correct number of arguments are passed
if [ $# -ne 2 ]; then
    echo "Usage: $0 <word> <filename>"
    exit 1
fi

word=$1
file=$2

# Check if file exists
if [ ! -f "$file" ]; then
    echo "Error: File does not exist!"
    exit 1
fi

# Find occurrences and sort them
grep "$word" "$file" | sort
