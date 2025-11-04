#!/usr/bin/env bash
# trace_limit.sh : run traceroute with limited hops

HOST="www.github.com"
MAX_HOPS=10
OUTPUT="$HOME/trace_limit_log.txt"

echo "Tracing route to $HOST with max $MAX_HOPS hops..."
echo "---- $(date) ----" >> "$OUTPUT"
traceroute -m $MAX_HOPS $HOST >> "$OUTPUT"
echo "" >> "$OUTPUT"

echo "Traceroute (max $MAX_HOPS hops) saved to $OUTPUT"
