#!/bin/env bash

if g++ update.cpp -o update &&
   sudo install -d /usr/share/Update-Script &&
   sudo install -m 644 update.cpp VERSION setup.sh README.md /usr/share/Update-Script/ &&
   sudo install -m 755 update-setup /usr/share/Update-Script/update-setup &&
   sudo install -m 755 update /usr/bin/update &&
   sudo ln -sfn /usr/share/Update-Script/update-setup /usr/local/bin/update-setup
then
    echo "You can now run update"
    echo "You can check for updates using: update-setup"
else
    echo "Installation failed!"
    exit 1
fi

echo Please remove this directory
echo and to check updates, run : update-setup
