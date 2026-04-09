#!/bin/bash

while true
do
    echo "1. Area of Circle"
    echo "2. Circumference of Circle"
    echo "3. Area of Rectangle"
    echo "4. Area of Square"
    echo "5. Exit"
    read ch

    case $ch in
        1) echo "Enter radius:"
           read r
           echo "Area = $(echo "3.14 * $r * $r" | bc)";;

        2) echo "Enter radius:"
           read r
           echo "Circumference = $(echo "2 * 3.14 * $r" | bc)";;

        3) echo "Enter length and breadth:"
           read l b
           echo "Area = $(echo "$l * $b" | bc)";;

        4) echo "Enter side:"
           read s
           echo "Area = $(echo "$s * $s" | bc)";;

        5) exit;;

        *) echo "Invalid";;
    esac
done
