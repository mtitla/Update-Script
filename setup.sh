#!/bin/env bash
REPO="mtitla/Update-Script"
API_URL="https://api.github.com/repos/$REPO/releases/latest"
LOCAL_VERSION=$(cat VERSION)
REMOTE_VERSION=$(curl -fsSL "$API_URL" | jq -r '.tag_name | ltrimstr("v")')

if g++ update.cpp -o update && sudo mv update /usr/bin/update && sudo cp update-setup /usr/bin/update-setup && chmod +x /usr/bin/update-setup; then
    echo "You can now run update"
else
    echo "Installation failed!"
    exit 1
fi




if [[ "$LOCAL_VERSION" == "$REMOTE_VERSION" ]]; then
    echo " "
    echo "====================================="
    echo " "
    echo "You are using the latest version."
    echo " "
else
    echo "$REMOTE_VERSION is available."
    echo "Please run : update-setup"
fi
