#!/bin/bash

source="$1"
if [ -z $source ]; then
    echo "No source specified."
fi

dir=`echo $source | cut -d . -f 2`
output=`echo $dir | sed 's/\(.*\)\/.*/\1/'`
file_with_ext=`echo $dir | sed 's/.*\///'`
file_name=`echo $file_with_ext | cut -d . -f 1`

mkdir -p ./builds/$output
clang++ $source -o ./builds/$output/$file_name --std=c++20

echo "Compiled: $source"
echo "Running:"

./builds/$output/$file_name
