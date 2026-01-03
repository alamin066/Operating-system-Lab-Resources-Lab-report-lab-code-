#!/bin/bash
echo "First number"
read num1
echo "Second number"
read num2
add=$(($num1+$num2))
echo "Addition: $add"
sub=$(($num1-$num2))
echo "Subtraction: $sub"
mul=$(($num1*$num2))
echo "Multiplication: $mul"
div=$(($num1/$num2))
echo "Division: $div"

