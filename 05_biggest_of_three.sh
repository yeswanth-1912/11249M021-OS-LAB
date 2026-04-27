echo "Enter three numbers:"
read a b c

if [ $a -gt $b ] && [ $a -gt $c ]
then
    echo "A is greatest"
elif [ $b -gt $c ]
then
    echo "B is greatest"
else
    echo "C is greatest"
fi

# Output
# Enter three numbers:
# 20 30 99
# C is greatest
