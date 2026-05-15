


#Task 3: Write a Bash script that: Declares two variables, one string, and one integer. Includes an if-else statement 
#that prints a message based on the value of the integer.

#!/bin/bash


name="Shiv"
number=10


if [ $number -gt 5 ]
then
    echo "Hello $name, the number is greater than 5"
else
    echo "Hello $name, the number is less than 5"
fi
