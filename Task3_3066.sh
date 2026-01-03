#!/bin/bash
echo "Input: "
read n
if(( (n % 400 == 0)||(n %4 ==0 && n%100 !=0)));
then
echo "Leap year"
else
echo "Not leap year"
fi

