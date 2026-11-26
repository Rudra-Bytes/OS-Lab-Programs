#!/bin/bash

echo "Enter first number:"
read a

echo "Enter second number:"
read b

echo "Enter third number:"
read c

if [ $a -ge $b ] && [ $a -ge $c ]
then
    echo "$a is the greatest number"
elif [ $b -ge $a ] && [ $b -ge $c ]
then
    echo "$b is the greatest number"
else
    echo "$c is the greatest number"
fi
