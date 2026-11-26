#!/bin/bash

echo "Enter a number:"
read n

sum=0

if [ $n -lt 0 ]
then
    n=$((-n))
fi

while [ $n -gt 0 ]
do
    digit=$((n%10))
    sum=$((sum+digit))
    n=$((n/10))
done

echo "Sum of digits = $sum"
