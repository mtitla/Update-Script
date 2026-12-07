#!/bin/sh

if g++ update.cpp -o update && sudo mv update /usr/bin/update; then
    echo "You can now run update"
else
    echo "Installation failed!"
    exit 1
fi
