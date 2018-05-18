#!/bin/bash
java -Xmx500M -cp "/usr/local/lib/antlr-4.7.1-complete.jar:$CLASSPATH" org.antlr.v4.Tool -Dlanguage=Cpp -visitor KQuery.g4 
array1=$(find ./ -name "*.h" -o -name "*.tokens")
for filename in $array1
do
    cp $filename ~/Documents/Klee/KQueryParserC++Final/include/parser/
done
array2=$(find ./ -name "*.cpp")
for filename in $array2
do
    cp $filename ~/Documents/Klee/KQueryParserC++Final/src/parser/
done
    cp KQuery.g4 ~/Documents/Klee/KQueryParserC++Final/

