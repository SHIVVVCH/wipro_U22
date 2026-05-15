#!/bin/bash

read num

for ((i=2; i<$num; i++))
do
	if [ $((num % i)) -eq 0 ]; then
	       echo "NOT A PRIME NUMBER"
       		exit	
	fi
done
echo "prime"
