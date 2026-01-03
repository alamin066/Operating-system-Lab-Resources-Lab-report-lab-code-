#!/bin/bash
echo "Input :"
read n
f1=1
f2=1
echo -n "$f1 $f2 "
for((i=n-2;i<=n;i++))
do
f=$((f1+f2))
echo -n "$f "
f1=$f2
f2=$f
done
