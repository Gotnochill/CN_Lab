#!/usr/bin/env bash
# dns_lookup.sh : simple DNS lookup script

DOMAINS=("www.kiit.ac.in" "www.facebook.com")
OUTFILE="$HOME/dns_lookup_results.txt"

echo "---- $(date) ----" >> "$OUTFILE"
for d in "${DOMAINS[@]}"; do
  echo "Querying $d ..." | tee -a "$OUTFILE"
  nslookup $d | grep -E "Name|Address" | tee -a "$OUTFILE"
  echo "" >> "$OUTFILE"
done
echo "Results saved to $OUTFILE"
