#!/bin/bash

# Description: Connects to the serial interface
# Usage:       ./serial-monitor.sh

SERIAL_PORT="/dev/cu.usbmodem2101"
BAUD_RATE="115200"

if [ ! -c "$SERIAL_PORT" ]; then
    echo "Error: Serial target '$SERIAL_PORT' not found."
    exit 1
fi

screen "$SERIAL_PORT" "$BAUD_RATE"
