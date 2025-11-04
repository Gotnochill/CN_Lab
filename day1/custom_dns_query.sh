#!/usr/bin/env bash
# custom_dns_query.sh : query a domain using a specific DNS server

DOMAIN="www.example.com"
SERVER="8.8.8.8"
OUTFILE="$HOME/custom_dns_query.txt"

echo "---- $(date) ----" >> "$OUTFILE"
echo "Querying $DOMAIN using DNS server $SERVER" | tee -a "$OUTFILE"
nslookup $DOMAIN $SERVER | tee -a "$OUTFILE"
echo "" >> "$OUTFILE"

echo "Result saved to $OUTFILE"
