#!/bin/bash
echo "y" | nc 94.237.51.160 52968 | while read -r line; do
    current_line="$line"

    # Extract the last character
    last_char="${current_line}"
    echo "Last char: $last_char"
    # Reset the variable
        
    

    current_line=""
done
