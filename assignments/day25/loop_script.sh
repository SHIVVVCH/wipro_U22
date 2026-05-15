#Task 4: Loop and Function Script: Write a script that:
#Uses a for loop to iterate over a list of file names.
#For each file, calls a function that prints the number of lines in the file.


#!/bin/bash

#function
count_lines() {
    file=$1
    lines=$(wc -l < "$file")
    echo "File: $file has $lines lines"
}

# List 
files=("file1.txt" "file2.txt" "file3.txt")

# Loop through files
for f in "${files[@]}"
do
    if [ -f "$f" ]
    then
        count_lines "$f"
    else
        echo "File: $f does not exist"
    fi
done
