#!/bin/bash

for file in *.jpg
do
    mv "$file" "$(date +%F)-$file"
done

echo "Renaming done"
