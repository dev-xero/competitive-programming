#!/bin/bash

contest="$1"
if [ -z $contest ]; then
    echo "Contest number wasn't specified."
    exit 1
fi

n="$2"
if [ -z $n ]; then
    echo "Number of problems wasn't specified."
    exit 1
fi

mkdir -p contests/$contest

alpha=({a..z})

for i in $(seq 0 $(($n-1)));
do
    problem="${alpha[$i]}"
    file="contests/$contest/$problem.cpp"
    
    echo "writing $file"
    touch "$file"
    cat template.cpp > $file
done
