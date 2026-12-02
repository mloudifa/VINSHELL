#include "../../headers/vinshell.hpp"



int v_cd(vector <string> &args) 
{
    if(args.size() > 2)
    {
        cerr <<"vinsh: cd: too many arguments!" << endl;
        return 1;
    }

    const char *path = nullptr;

    if(args.size() == 1 || args[1] == "~")
    {
        path = getenv("HOME");

        if(path == nullptr)
        {
            cerr <<"vinsh: cd: Home not set!" << endl;
            return 1;
        }
    }else
    {
        path = args[1].c_str();
    }
    if(chdir(path) == -1)
    {
         cerr <<"vinsh: cd: dir not found!" << endl;
        return 1;
    }

   return 0;
}