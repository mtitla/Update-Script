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
int main()
{	
	while(true)
	{
        std::ifstream file("/etc/os-release");
        std::string line;
        std::string distro;
        while (std::getline(file, line)) {
            if (line.rfind("ID=", 0) == 0) {
                distro = line.substr(3);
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
    
    else if(distro == "debian" || distro == "ubuntu" || distro == "linuxmint" || distro == "zorin" || distro == "pop" || distro == "kali" || distro == "lmde" || distro == "elementary" || distro == "neon" || distro == "deepin" || distro == "mx" || distro == "antix" || distro == "raspbian" || distro == "parrot") {
        aptBanner();
        std::system("sudo apt update && sudo apt full-upgrade -y");
        break;
    }

    else if(distro == "fedora" || distro == "rhel" || distro == "centos" || distro == "rocky" || distro == "almalinux" || distro == "ol" || distro == "amzn" || distro == "nobara" || distro == "ultramarine" || distro == "mageia") {
        dnfBanner();
        std::system("sudo dnf upgrade --refresh");
        break;
    }
    std::cout << "\n";
	std::cout << "Press Ctrl C to quit\n";
	std::cout << "\n";
	}
	return 0;
}
