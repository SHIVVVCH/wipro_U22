#!/bin/bash

echo "enter your calculation"
read a b op

case $op in 
	+)
		result=$((a+b))
		;;
	-)
		result=$((a-b))
		;;
	*)
		result=$((a*b))
		;;
	/)	result=$((a/b))
		;;

esac
echo "Result: $result"
