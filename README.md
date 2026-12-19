# update

**A lightweight, interactive Linux system updater written in C++.**

`update` is a CLI tool designed to simplify system updates across multiple Linux distributions. It detects your distribution through `/etc/os-release` and runs the appropriate package manager update command.

Instead of blindly executing updates, `update` gives you control over the update process where multiple package managers or update methods are available.

## Features

- Automatic Linux distribution detection.
- Support for multiple Linux distributions and package managers.
- Interactive update selection for Arch Linux.
- Separate update options for Pacman and AUR.
- Support for Paru and Yay.
- Dedicated ASCII-art banners for supported package managers.
- Support for transactional updates on immutable Linux distributions.
- Uses native package manager commands and displays their output directly.

## Supported Distributions

| Distribution / Family | Package Manager | Update Command |
|---|---|---|
| Arch Linux and derivatives | Pacman | `sudo pacman -Syu` |
| Arch Linux (AUR) | Paru / Yay | `paru -Syu` / `yay -Syu` |
| Debian and derivatives | APT | `sudo apt update && sudo apt full-upgrade -y` |
| Fedora and supported derivatives | DNF | `sudo dnf upgrade --refresh` |
| Gentoo | Portage | `sudo emerge --sync && sudo emerge -avuDN @world` |
| Void Linux | XBPS | `sudo xbps-install -Syu` |
| Alpine Linux | APK | `sudo apk update && sudo apk upgrade` |
| Exherbo | Paludis | `sudo cave resolve world -x` |
| openSUSE Leap | Zypper | `sudo zypper refresh && sudo zypper update` |
| openSUSE Tumbleweed | Zypper | `sudo zypper refresh && sudo zypper dup` |
| openSUSE MicroOS / Aeon / Kalpa | transactional-update | `sudo transactional-update` |
| SUSE Linux Micro | transactional-update | `sudo transactional-update` |
| NixOS | nix | `nixos-rebuild switch --upgrade` |
| Guix | guix | `guix pull && sudo guix system reconfigure /etc/config.scm` |
| Slackware | slackpkg | `sudo slackpkg update && sudo slackpkg install-new && sudo slackpkg upgrade-all` |
| Crux | pkgutils | `sudo prt-get sysup` |
| KaOS | Pacman | `sudo pacman -Syu` |
| Omarchy | Pacman | `omarchy update` |

*Distribution support and update commands may evolve as the project is tested on more systems.*

## Arch Linux: Interactive Updates

On Arch Linux and its derivatives, `update` lets you choose which package source to update.

First, choose between Pacman and AUR:

```text
(AUR/Pacman) :
```

### Pacman

Enter:

```text
pacman
```

The program displays the Pacman banner and executes:

```bash
sudo pacman -Syu
```

### AUR

Enter:

```text
aur
```

Then choose your preferred AUR helper:

```text
(Paru/Yay) :
```

Available choices:

- `paru`
- `yay`

The selected helper executes its normal update command, preserving its interactive prompts.

You can update official packages and AUR packages separately.

## Installation

Clone the repository:

```bash
git clone https://github.com/mtitla/Update-Script
cd Update-Script
```

Compile the C++ source:

```bash
chmod +x setup.sh
sudo bash setup.sh
cd ..
rm -rf Update-Script
```

Then run it from anywhere:

```bash
update
```

Also you can check updates with :
```bash
update-setup
```

## Requirements

- A supported Linux distribution.
- A C++ compiler (such as GCC).
- Appropriate privileges for system updates.
- The package manager used by your distribution.
- On Arch Linux, `paru` or `yay` if you want to update AUR packages.

## Important Notes

- `update` is an updater frontend, not a package manager.
- It executes the native package manager commands installed on your system.
- It does not replace Pacman, APT, DNF, Portage, or any other package manager.
- AUR packages are community-maintained and are not officially vetted by Arch Linux.
- Review package changes and prompts before confirming updates.
- Transactional systems may require a reboot to activate the updated system.

## Roadmap

- Test support across more Linux distributions.
- Improve distribution detection.
- Handle unsupported distributions more gracefully.
- Improve error handling and command execution.
- Add support for additional package managers.

## License

MIT License.
