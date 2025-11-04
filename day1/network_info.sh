#!/usr/bin/env bash
# network_info.sh : show all TCP/IP configuration details (Linux equivalent of ipconfig /all)

echo "---- $(date) ----"
echo "=== Interface & IP Info ==="
ip addr show

echo ""
echo "=== Routing Table ==="
ip route show

echo ""
echo "=== DNS Servers ==="
resolvectl status 2>/dev/null | grep 'DNS Servers' || cat /etc/resolv.conf
