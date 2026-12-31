#include <string>

namespace log_line {
std::string message(std::string line) {
    int index = line.find(":");
    return line.substr(index+2);
}

std::string log_level(std::string line) {
    if(line.find("INFO") != std::string::npos){
        return "INFO";
    } else if(line.find("WARNING") != std::string::npos){
        return "WARNING";
    } else if(line.find("ERROR") != std::string::npos){
        return "ERROR";
    } else {
        return "INVALID";
    }
}

std::string reformat(std::string line) {
    if(line.find("INFO") != std::string::npos){
        return line.substr(line.find(":")+2) + " (INFO)";
    } else if(line.find("WARNING") != std::string::npos){
        return line.substr(line.find(":")+2) + " (WARNING)";
    } else if(line.find("ERROR") != std::string::npos){
        return line.substr(line.find(":")+2) + " (ERROR)";
    } else {
        return "INVALID";
    }
}
}  // namespace log_line
