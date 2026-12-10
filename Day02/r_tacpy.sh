#!/bin/bash
export MY_LINE1
export MY_LINE2

if [ "$MY_LINE1" == "" ]; then
    MY_LINE1=24
fi
if [ "$MY_LINE2" == "" ]; then
    MY_LINE2=42
fi

sed -n '1d;p;n' | cut -d: -f 1 | rev | sort -d -r | sed '1,'"$(( $MY_LINE1 - 1 ))"'d; '"$(( $MY_LINE2 + 1 ))"',$d' | tr '\n' ',' | sed -e 's/,/, /g; s/, $/.\n/'
