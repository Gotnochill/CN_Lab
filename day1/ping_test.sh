#!/bin/bash

# Simple script to ping a host and save results
HOST="www.github.com"
PACKETS=4
SIZE=100
LOGFILE="$HOME/ping_log.txt"

echo "Pinging $HOST with $PACKETS packets of size $SIZE bytes..."
echo "---- $(date) ----" >> "$LOGFILE"
ping -c $PACKETS -s $SIZE $HOST >> "$LOGFILE"
echo "" >> "$LOGFILE"

echo "Ping results saved to $LOGFILE"

#run the command with: chmod +x ping_test.sh
# ./ping_test.sh

#view the file at: cat ~/ping_log.txt
