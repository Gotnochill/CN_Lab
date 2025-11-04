#!/usr/bin/env bash
# reverse_lookup.sh : perform reverse DNS lookup

IP="8.8.8.8"
OUTFILE="$HOME/reverse_dns_result.txt"

echo "---- $(date) ----" >> "$OUTFILE"
echo "Reverse lookup for $IP" >> "$OUTFILE"
nslookup $IP >> "$OUTFILE"
echo "Result saved to $OUTFILE"
