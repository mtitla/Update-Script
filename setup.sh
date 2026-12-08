#!/bin/env bash

if g++ update.cpp -o update && sudo mv update /usr/bin/update && sudo cp update-setup /usr/bin/update-setup && chmod +x /usr/bin/update-setup; then
    echo "You can now run update"
else
    echo "Installation failed!"
    exit 1
fi




echo Please remove this directory
echo and to check updates, run : update-setup
