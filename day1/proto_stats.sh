#!/usr/bin/env bash
# proto_stats.sh : display protocol statistics and save them

OUTFILE="$HOME/protocol_stats.txt"
{
  echo "---- $(date) ----"
  netstat -s
  echo ""
} >> "$OUTFILE"

echo "Protocol statistics saved to $OUTFILE"
