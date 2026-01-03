#!/bin/bash
echo "Input :"
read n
n=$((n+1))
while true
do
if(((n%400==0)||(n%4==0&&n%100!=0)))
then
echo "$n is  nearest leap year"
break
else
n=$((n+1))
fi
done

