#include <iostream>
#include <cstdlib>
#include <fstream>
#include <string>
void pacmanBanner() {
    std::cout << R"(
 ____                                    _   _           _       _     
|  _ \ __ _  ___ _ __ ___   __ _ _ __   | | | |_ __   __| | __ _| |_ ___ 
| |_) / _` |/ __| '_ ` _ \ / _` | '_ \  | | | | '_ \ / _` |/ _` | __/ _ \
|  __/ (_| | (__| | | | | | (_| | | | | | |_| | |_) | (_| | (_| | ||  __/
|_|   \__,_|\___|_| |_| |_|\__,_|_| |_|  \___/| .__/ \__,_|\__,_|\__\___|
                                              |_|                        
)" << "\n";
    }

void aurBanner() {
    std::cout << R"(
    _   _   _ ____    _   _           _       _       
   / \ | | | |  _ \  | | | |_ __   __| | __ _| |_ ___ 
  / _ \| | | | |_) | | | | | '_ \ / _` |/ _` | __/ _ \
 / ___ \ |_| |  _ <  | |_| | |_) | (_| | (_| | ||  __/
/_/   \_\___/|_| \_\  \___/| .__/ \__,_|\__,_|\__\___|
                           |_|                        
)" << "\n";
}
void aptBanner() {
    std::cout << R"(
    _    ____ _____   _   _           _       _       
   / \  |  _ \_   _| | | | |_ __   __| | __ _| |_ ___ 
  / _ \ | |_) || |   | | | | '_ \ / _` |/ _` | __/ _ \
 / ___ \|  __/ | |   | |_| | |_) | (_| | (_| | ||  __/
/_/   \_\_|    |_|    \___/| .__/ \__,_|\__,_|\__\___|
                           |_|
)" << "\n";
}
void dnfBanner() {
    std::cout << R"(
 ____  _   _ _____   _   _           _       _       
|  _ \| \ | |  ___| | | | |_ __   __| | __ _| |_ ___ 
| | | |  \| | |_    | | | | '_ \ / _` |/ _` | __/ _ \
| |_| | |\  |  _|   | |_| | |_) | (_| | (_| | ||  __/
|____/|_| \_|_|      \___/| .__/ \__,_|\__,_|\__\___|
                          |_|
)" << "\n";
}
void portageBanner() {
    std::cout << R"(
 ____            _                     _   _           _       _       
|  _ \ ___  _ __| |_ __ _  __ _  ___  | | | |_ __   __| | __ _| |_ ___ 
| |_) / _ \| '__| __/ _` |/ _` |/ _ \ | | | | '_ \ / _` |/ _` | __/ _ \
|  __/ (_) | |  | || (_| | (_| |  __/ | |_| | |_) | (_| | (_| | ||  __/
|_|   \___/|_|   \__\__,_|\__, |\___|  \___/| .__/ \__,_|\__,_|\__\___|
                          |___/             |_|                        
)" << "\n";
}
void xbpsBanner() {
    std::cout << R"(
__  ______  ____  ____    _   _           _       _       
\ \/ / __ )|  _ \/ ___|  | | | |_ __   __| | __ _| |_ ___ 
 \  /|  _ \| |_) \___ \  | | | | '_ \ / _` |/ _` | __/ _ \
 /  \| |_) |  __/ ___) | | |_| | |_) | (_| | (_| | ||  __/
/_/\_\____/|_|   |____/   \___/| .__/ \__,_|\__,_|\__\___|
                               |_|                        
)" << "\n";
}
void apkBanner() {
    std::cout << R"(
    _    ____  _  __  _   _           _       _       
   / \  |  _ \| |/ / | | | |_ __   __| | __ _| |_ ___ 
  / _ \ | |_) | ' /  | | | | '_ \ / _` |/ _` | __/ _ \
 / ___ \|  __/| . \  | |_| | |_) | (_| | (_| | ||  __/
/_/   \_\_|   |_|\_\  \___/| .__/ \__,_|\__,_|\__\___|
                           |_|                        
)" << "\n";
}
void omarchyBanner() {
    std::cout << R"(
  ___                           _             _   _           _       _       
 / _ \ _ __ ___   __ _ _ __ ___| |__  _   _  | | | |_ __   __| | __ _| |_ ___ 
| | | | '_ ` _ \ / _` | '__/ __| '_ \| | | | | | | | '_ \ / _` |/ _` | __/ _ \
| |_| | | | | | | (_| | | | (__| | | | |_| | | |_| | |_) | (_| | (_| | ||  __/
 \___/|_| |_| |_|\__,_|_|  \___|_| |_|\__, |  \___/| .__/ \__,_|\__,_|\__\___|
                                      |___/        |_|                        
)" << "\n";
}
void paludisBanner() {
    std::cout << R"(
 ____       _           _ _       _   _           _       _       
|  _ \ __ _| |_   _  __| (_)___  | | | |_ __   __| | __ _| |_ ___ 
| |_) / _` | | | | |/ _` | / __| | | | | '_ \ / _` |/ _` | __/ _ \
|  __/ (_| | | |_| | (_| | \__ \ | |_| | |_) | (_| | (_| | ||  __/
|_|   \__,_|_|\__,_|\__,_|_|___/  \___/| .__/ \__,_|\__,_|\__\___|
                                       |_|                        
)" << "\n";
}
void zypperBanner() {
    std::cout << R"(
 _____                             _   _           _       _       
|__  /   _ _ __  _ __   ___ _ __  | | | |_ __   __| | __ _| |_ ___ 
  / / | | | '_ \| '_ \ / _ \ '__| | | | | '_ \ / _` |/ _` | __/ _ \
 / /| |_| | |_) | |_) |  __/ |    | |_| | |_) | (_| | (_| | ||  __/
/____\__, | .__/| .__/ \___|_|     \___/| .__/ \__,_|\__,_|\__\___|
     |___/|_|   |_|                     |_|                        
)" << "\n";
}
void transactionalBanner() {
    std::cout << R"(
 _____                               _   _                   _ 
|_   _| __ __ _ _ __  ___  __ _  ___| |_(_) ___  _ __   __ _| |
  | || '__/ _` | '_ \/ __|/ _` |/ __| __| |/ _ \| '_ \ / _` | |
  | || | | (_| | | | \__ \ (_| | (__| |_| | (_) | | | | (_| | |
 _|_||_|  \__,_|_| |_|___/\__,_|\___|\__|_|\___/|_| |_|\__,_|_|
| | | |_ __   __| | __ _| |_ ___                               
| | | | '_ \ / _` |/ _` | __/ _ \
| |_| | |_) | (_| | (_| | ||  __/                              
 \___/| .__/ \__,_|\__,_|\__\___|                              
      |_|
)" << "\n";
}
void pkgutilsBanner() {
    std::cout << R"(
 ____  _               _   _ _     
|  _ \| | ____ _ _   _| |_(_) |___ 
| |_) | |/ / _` | | | | __| | / __|
|  __/|   < (_| | |_| | |_| | \__ \
|_|   |_|\_\__, |\__,_|\__|_|_|___/
           |___/                   
)" << "\n";
}
void slackpkgBanner() {
    std::cout << R"(
 ____  _            _          _         
/ ___|| | __ _  ___| | ___ __ | | ____ _ 
\___ \| |/ _` |/ __| |/ / '_ \| |/ / _` |
 ___) | | (_| | (__|   <| |_) |   < (_| |
|____/|_|\__,_|\___|_|\_\ .__/|_|\_\__, |
                        |_|        |___/ 
)" << "\n";
}
void nixBanner() {
    std::cout << R"(
 _   _ _      
| \ | (_)_  __
|  \| | \ \/ /
| |\  | |>  < 
|_| \_|_/_/\_\
)" << "\n";
}
void guixBanner() {
    std::cout << R"(
  ____       _      
 / ___|_   _(_)_  __
| |  _| | | | \ \/ /
| |_| | |_| | |>  < 
 \____|\__,_|_/_/\_\
)" << "\n";
}

int main() {
    std::cout << " \n";
	while(true)
	{
        std::ifstream file("/etc/os-release");
        std::string line;
        std::string distro;
        while (std::getline(file, line)) {
            if (line.rfind("ID=", 0) == 0) {
                distro = line.substr(3);
                if(distro.front() == '"' || distro.front() == '\'') {
                    distro.erase(0,1);
                    distro.pop_back();
                }
                break;
            }
        }

    if(distro == "arch" || distro == "cachyos" || distro == "manjaro" || distro == "artix" || distro == "blackarch" || distro == "endeavouros") {
	    std::string PacmanChoiceUpdate;
	    std::cout << "(AUR/Pacman) : ";
	    std::cin >> PacmanChoiceUpdate;
	    if(PacmanChoiceUpdate == "Pacman" || PacmanChoiceUpdate == "pacman" || PacmanChoiceUpdate == "PACMAN") {
            pacmanBanner();
	        std::system("sudo pacman -Syu");
	    }
	    else if(PacmanChoiceUpdate == "AUR" || PacmanChoiceUpdate == "aur") {
            aurBanner();
		    std::string ChoiceHelper;
		    std::cout << "(Paru/Yay) : ";
		    std::cin >> ChoiceHelper;
		    if(ChoiceHelper == "Paru" ||  ChoiceHelper == "paru" || ChoiceHelper == "PARU") {
			    std::system("paru -Syu");
		    }
		    else if(ChoiceHelper == "Yay" ||  ChoiceHelper == "yay" || ChoiceHelper == "YAY") {
			    std::system("yay -Syu");
		    }
		    else {
			    std::cerr << "Choice Error\n";
		    }

        }	
	    else {
		    std::cerr << "Choice Error\n";
	    }
    }

    else if(distro == "omarchy") {
        omarchyBanner();
        std::system("omarchy update");
        break;
    }
    
    else if(distro == "debian" || distro == "ubuntu" || distro == "linuxmint" || distro == "zorin" || distro == "pop" || distro == "kali" || distro == "lmde" || distro == "elementary" || distro == "neon" || distro == "deepin" || distro == "mx" || distro == "antix" || distro == "raspbian" || distro == "parrot") {
        aptBanner();
        std::system("sudo apt update && sudo apt full-upgrade -y");
        break;
    }

    else if(distro == "fedora" || distro == "rhel" || distro == "centos" || distro == "rocky" || distro == "almalinux" || distro == "ol" || distro == "amzn" || distro == "nobara" || distro == "ultramarine") {
        dnfBanner();
        std::system("sudo dnf upgrade --refresh");
        break;
    }

    else if(distro == "gentoo") {
        portageBanner();
        std::system("sudo emerge --sync && sudo emerge -avuDN @world");
        break;
    }
    
    else if(distro == "void") {
        xbpsBanner();
        std::system("sudo xbps-install -Syu");
        break;
    }
    
    else if(distro == "alpine") {
        apkBanner();
        std::system("sudo apk update && sudo apk upgrade");
        break;
    }
    
    else if(distro == "exherbo") {
        paludisBanner();
        std::system("sudo cave resolve world -x");
        break;
    }

    else if(distro == "opensuse-leap" || distro == "sles" || distro == "sled") {
        zypperBanner();
        std::system("sudo zypper refresh && sudo zypper update");
        break;
    }
    
    else if(distro == "opensuse-tumbleweed" || distro == "opensuse-slowroll") {
        zypperBanner();
        std::system("sudo zypper refresh && sudo zypper dup");
        break;
    }
    
    else if(distro == "opensuse-microos" || distro == "sl-micro" || distro == "opensuse-aeon" || distro == "opensuse-kalpa") {
        transactionalBanner();
        std::system("sudo transactional-update");
        break;
    }

    else if(distro == "crux") {
        pkgutilsBanner();
        std::system("sudo prt-get sysup");
        break;
    }
    
    else if(distro == "slackware") {
        slackpkgBanner();
        std::system("sudo slackpkg update && sudo slackpkg install-new && sudo slackpkg upgrade-all");
        break;
    }

    else if(distro == "nixos") {
        nixBanner();
        std::system("sudo nixos-rebuild switch --upgrade");
        break;
    }

    else if(distro == "guix") {
        guixBanner();
        std::system("guix pull && sudo guix system reconfigure /etc/config.scm");
        break;
    }

    else if(distro == "kaos") {
        pacmanBanner();
        std::system("sudo pacman -Syu");
        break;
    }

    else {
        std::cout << "Oops! Distro not supported or there is a problem!\n";
    }
    std::cout << "\n";
	std::cout << "Press Ctrl C to quit\n";
	std::cout << "\n";
	}
	return 0;
}
