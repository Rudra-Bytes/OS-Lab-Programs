#!/bin/bash

echo "Enter first file name:"
read file1

echo "Enter second file name:"
read file2

if [ ! -f "$file1" ] || [ ! -f "$file2" ]
then
    echo "File does not exist"

elif cmp -s "$file1" "$file2"
then
    echo "Both files are equal"
    echo "Do you want to delete the second file? (y/n)"
    read choice

    if [ "$choice" = "y" ] || [ "$choice" = "Y" ]
    then
        rm -- "$file2"
        echo "Duplicate file deleted"
    else
        echo "File not deleted"
    fi
else
    echo "Files are not equal"
fi
