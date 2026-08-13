# Refael Brand (c), refael.b@reflectiz.com
# 08/02/2026

# Builds the project with the core and all components libraries.
# this script is using CMake

BASE_DIR="."

mkdir ${BASE_DIR}/build

cd ${BASE_DIR}/build

echo \

echo "##### ##### ##### [Building with CMake] ##### ##### #####"

echo \

cmake ..

make

echo \

echo "##### ##### ##### [Building is done, running the program] ##### ##### #####"

echo \

./bin/nativeScript