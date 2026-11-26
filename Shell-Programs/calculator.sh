#!/bin/bash

echo "Enter first number:"
read a

echo "Enter second number:"
read b

echo "1. Addition"
echo "2. Subtraction"
echo "3. Multiplication"
echo "4. Division"

echo "Enter your choice:"
read ch

case $ch in
1)
    echo "Addition = $((a+b))"
    ;;
2)
    echo "Subtraction = $((a-b))"
    ;;
3)
    echo "Multiplication = $((a*b))"
    ;;
4)
    if [ $b -ne 0 ]
    then
        echo "Division = $((a/b))"
    else
        echo "Division by zero is not allowed"
    fi
    ;;
*)
    echo "Invalid choice"
    ;;
esac
