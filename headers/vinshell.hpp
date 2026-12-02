#ifndef VINSHELL_CPP
#define VINSHELL_CPP

#include <iostream>
#include <string>
#include <vector>
#include <unistd.h>   
#include <sys/wait.h>
#include <filesystem>
#include <signal.h>

using namespace std;
using namespace filesystem;

void VinLoop();
int v_cd(vector <string> &args);

void ViSignalHnad(void (*handler)(int),int flag);

#endif