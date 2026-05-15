#!/bin/bash

read -p "Enter a number for multiplication:" num

i=1

while [$i -le 10]; do
	echo"$num * $i = $((num*1))"
	((i++))
done

echo"=======================until"


i=1
until [$i -gt 10 ]; do
	echo"$num *$i1 = $((num*i))"
	((i++))
done
