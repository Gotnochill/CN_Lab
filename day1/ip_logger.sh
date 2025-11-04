#!/bin/bash

LOG_FILE="$HOME/ip_log.txt"

timestamp=$(date +"%Y-%m-%d %H:%M:%S")
local_ip=$(hostname -I)
public_ip=$(curl -s ifconfig.me)
gateway=$(ip route | awk '/default/ {print $3; exit}')

echo "$timestamp | Local IP: $local_ip | Gateway: $gateway | Public IP: $public_ip" >> "$LOG_FILE"

echo "Logged successfully in $LOG_FILE"

#run this command: cat ~/ip_log.txt
