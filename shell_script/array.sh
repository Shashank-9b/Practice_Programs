#!/bin/bash

NAME[0]="shanks"
NAME[1]="abcd"
NAME[2]="efkkg"
NAME[3]="hijk"
NAME[4]="lmno"
echo "First Index: ${NAME[0]}"
echo "Second Index: ${NAME[1]}"
echo "Full Array Print : "
echo "First Method : ${NAME[*]}"
echo "Second Meth : ${NAME[@]}"
