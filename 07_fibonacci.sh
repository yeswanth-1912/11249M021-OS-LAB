echo "Enter limit:"
read n

a=0
b=1

echo "$a"
echo "$b"

i=2
while [ $i -lt $n ]
do
    c=`expr $a + $b`
    echo "$c"
    a=$b
    b=$c
    i=`expr $i + 1`
done

# Output
# Enter limit: 6
# 0
# 1
# 1
# 2
# 3
# 5
