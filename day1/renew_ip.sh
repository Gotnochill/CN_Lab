#!/usr/bin/env bash
# renew_ip.sh : release & renew DHCP lease on Linux Mint

IFACE="wlp2s0"

echo "Releasing IP address on $IFACE..."
sudo dhclient -r $IFACE
sleep 2
echo "Requesting new IP..."
sudo dhclient $IFACE
ip addr show $IFACE | grep "inet "
