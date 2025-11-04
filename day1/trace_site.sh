#!/bin/bash

# Script to trace route to a website and save results
HOST="www.github.com"
OUTPUT="$HOME/traceroute_log.txt"

echo "Tracing route to $HOST..."
echo "---- $(date) ----" >> "$OUTPUT"
traceroute $HOST >> "$OUTPUT"
echo "" >> "$OUTPUT"

echo "Traceroute results saved to $OUTPUT"

# run it with ./trace_site.sh