#!/bin/bash

LOG_FILE="/var/log/auth.log"

OUTPUT_FILE="login_attempts.txt"

echo "Extracting login attempts.."

grep -Ei "session opened|session closed|failed|invalid|accepted" "$LOG_FILE" > temp_login.txt

awk '{print "User:",$9,"|Message:", $0}' temp_login.txt > temp_users.txt > temp_users.txt

sed 's/invalid user/Invalid_User/g' temp_users.txt > $OUTPUT_FILE

rm temp_login.txt temp_users.txt

echo "Output saved in $OUTPUT_FILE"
