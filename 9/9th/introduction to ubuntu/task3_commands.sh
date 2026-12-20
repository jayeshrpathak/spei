#!/bin/bash
# Exercise 3: Ubuntu Shell Commands

# (a) Create a file named 'test.txt'
touch test.txt

# (b) Create a copy of 'test.txt' under the directory 'Documents'
mkdir -p ~/Documents
cp test.txt ~/Documents/

# (c) Create a new directory 'Project'
mkdir -p Project

# (d) Move the file 'test.txt' under the directory 'Project'
mv test.txt Project/

echo "Done! Contents of Project/:"
ls -l Project/
