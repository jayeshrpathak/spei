#!/bin/bash
# Exercise 2: Ubuntu Shell Commands

# (a) Create a new directory
mkdir -p myfolder

# (b) Create a new file named 'abc'
touch abc

# (c) Check permissions of the file
echo "Permissions of 'abc':"
ls -l abc

# (d) Rename the file 'abc' to 'xyz'
mv abc xyz
echo "After renaming 'abc' to 'xyz':"
ls -l xyz
