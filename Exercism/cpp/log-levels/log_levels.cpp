#include <string>

namespace log_line {
std::string message(std::string line) {
  std::string task1 = line.substr(line.find(":") + 2);
  return task1;
  // return the message
}

std::string log_level(std::string line) {
  std::string task2 = line.substr(line.find("[") + 1, line.find("]") - 1);
  return task2;
  // return the log level
}

std::string reformat(std::string line) {
  std::string task3 = line.substr(line.find(":") + 2) + " (" +
                      line.substr(line.find("[") + 1, line.find("]") - 1) + ")";
  return task3;
  // return the reformatted message
}
} // namespace log_line
