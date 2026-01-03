#!/bin/bash
CheckPrime(){
number=$1
if((number<=1));then
echo "Not prime number"
return
fi
for((i=2;i<number;i++))
do
if((number%i==0));then
echo "Not Prime number "
return
fi
done
echo "Prime Number "
}
echo "Enter number : "
read a
CheckPrime a
