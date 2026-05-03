// Copyright 2026 hyamamot
#include <fstream>
#include <iostream>
#include <string>

int main(int argc, char *argv[]) {
  if (argc != 4) {
    std::cout << "Usage: " << argv[0] << " <filename> <s1> <s2>" << std::endl;
    return 1;
  }

  std::string infilename = argv[1];
  std::string s1 = argv[2];
  std::string s2 = argv[3];

  if (s1.empty()) {
	std::cout << "Error: s1 must be not empty" << std::endl;
	return 1;
  }

  std::fstream infile(infilename.c_str());

  if (!infile.is_open()) {
    std::cout << "Error: input file is not open" << std::endl;
    return 1;
  }

  std::string outfilename = infilename + ".replace";
  std::ofstream outfile(outfilename.c_str());

  if (!outfile.is_open()) {
	std::cout << "Error: output file is not open" << std::endl;
	return 1;
  }

  std::string line;
  while (std::getline(infile, line)) {
	std::string::size_type pos;
    while ((pos = line.find(s1)) != std::string::npos) {
      if (pos != std::string::npos) {
        line.erase(pos, s1.size());
        line.insert(pos, s2);
		pos += s2.size();
      }
    }
    outfile << line << std::endl;
  }
}
