#!/bin/bash

read -p "ENter your age:" age

if [${age} -lt 0] || [ ${age} -gt 120]; then
	echo "enter the age between 0-120"
	exit 0
fi

if[${age} -lt 18]; then
	echo"your are minor"
elif [${age} -lt 65]; then
	echo "your are an adult"
else
	echo"your are a senior"
fi

	echo"end of the program"
	echo""
