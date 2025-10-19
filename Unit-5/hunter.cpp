#include <iostream>
#include <fstream>
#include <dirent.h>
#include <vector>
#include <string>
#include <cctype>

using namespace std;

void listProcesses() {
    DIR *d = opendir("/proc");
    if (!d) { cout << "Cannot open /proc\n"; return; }
    dirent *e;
    while ((e = readdir(d)) != nullptr) {
        if (e->d_type == DT_DIR && isdigit(e->d_name[0])) {
            cout << "PID: " << e->d_name << '\n';
        }
    }
    closedir(d);
}

bool simpleFileCheck(const string &path) {
    ifstream f(path, ios::binary);
    if (!f) { cout << "Cannot open " << path << '\n'; return true; } // skip unreadable
    string s((istreambuf_iterator<char>(f)), istreambuf_iterator<char>());
    if (s.find("MALWARE") != string::npos) {
        cout << "Suspicious content in " << path << '\n';
        return false;
    }
    return true;
}

int main() {
    cout << "Simple Rootkit Hunter\n\n";
    listProcesses();

    vector<string> files = {"/bin/ls", "/bin/ps", "/bin/bash"};
    for (auto &p : files) simpleFileCheck(p);

    cout << "\nScan done.\n";
    return 0;
}
