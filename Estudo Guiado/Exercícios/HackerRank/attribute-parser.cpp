#include <iostream>
#include <map>
#include <sstream>
#include <string>
#include <vector>

// Helper function to build the current path from the tag stack
std::string build_path(const std::vector<std::string> &stack) {
  std::string path = "";
  for (size_t i = 0; i < stack.size(); ++i) {
    path += stack[i] + (i == stack.size() - 1 ? "" : ".");
  }
  return path;
}

int main() {
  // Fast I/O
  std::ios_base::sync_with_stdio(false);
  std::cin.tie(NULL);

  int n, q;
  std::cin >> n >> q;
  std::cin.ignore(); // Consume the newline character left by std::cin

  std::map<std::string, std::string> attr_map;
  std::vector<std::string> tag_stack;

  // --- Step 1: Parse HRML and build the attribute map ---
  for (int i = 0; i < n; ++i) {
    std::string line;
    std::getline(std::cin, line);

    if (line.substr(0, 2) == "</") { // It's a closing tag
      tag_stack.pop_back();
    } else { // It's an opening tag
      // Clean the line by removing '<', '>', and quotes
      line.erase(0, 1);
      if (line.back() == '>') {
        line.pop_back();
      }

      std::stringstream ss(line);
      std::string tag_name;
      ss >> tag_name;

      tag_stack.push_back(tag_name);
      std::string current_path = build_path(tag_stack);

      // Parse attributes
      std::string attr_name, equals_sign, attr_value;
      while (ss >> attr_name >> equals_sign >> attr_value) {
        // Clean the attribute value (remove quotes)
        attr_value = attr_value.substr(1, attr_value.length() - 2);

        std::string map_key = current_path + "~" + attr_name;
        attr_map[map_key] = attr_value;
      }
    }
  }

  // --- Step 2: Answer the queries ---
  for (int i = 0; i < q; ++i) {
    std::string query;
    std::cin >> query;

    if (attr_map.count(query)) {
      std::cout << attr_map[query] << "\n";
    } else {
      std::cout << "Not Found!\n";
    }
  }

  return 0;
}