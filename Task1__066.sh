#!/bin/bash
MissingNumber(){
read -p "How many  number you want to enter : " n
sum=0
mx=-1
for(( i=1;i<=n;i++ ))
do
read -p  "Enter number: " a
if [ $mx -lt $a ];then
mx=$a
fi
sum=$((sum + a))
done
naturalsum=$((mx*(mx+1)/2))
ans=$((naturalsum-sum))
echo "Missing number : "
echo $ans
}
MissingNumber
