#include "../headers/vinshell.hpp"


string viReadline()
{
        string line;

       if(!getline(cin,line)){
                if(cin.eof()){
                   exit(EXIT_SUCCESS);


                }else
                {
                        perror("lsh: read line error");
                        exit(EXIT_FAILURE);
                }
        }

        return line;
}

vector<string> viReadArgs(string line)
{

    vector<string> token;
    string curr_token;
    for (size_t i = 0; i < line.length(); i++)
    {
        char c = line[i];

        if(c == ' ' || c == '\t' || c == '\n' || c == '\r'){
            
            if(!curr_token.empty())
            {
                    token.push_back(curr_token);
                    curr_token.clear();
            }
        }else
        {
            curr_token += c;
        }
    }
     if(!curr_token.empty())
        {
            token.push_back(curr_token);
        }
    
     return token;
}

int viExcute(vector <string> args)
{

    if(args.empty())
        return 0;
    vector <char *> c_args;

    for (const auto &arg : args)
    {
            c_args.push_back(const_cast<char *>(arg.c_str()));

    }
    c_args.push_back(nullptr);
        if(args[0] == "cd")
            return v_cd(args);
        if(args[0] == "exit")
            exit(EXIT_SUCCESS);
    pid_t pid;
    pid = fork();

    if(pid < 0)
    {
        perror("vinsh: fork!");
        return 1;
    }
    if(pid == 0)
    {

        ViSignalHnad(SIG_DFL,0);
        execvp(c_args[0],c_args.data());

        perror("vinsh: execvp");
        exit(EXIT_FAILURE);
    }
    int status = 0;

    while (true)
    {
        pid_t results = waitpid(pid,&status,0);


        if(results == -1)
        {
                if(errno == EINTR)
                    continue;
            perror("vinsh: waitpid");
            return 1;
        }
        break;
    }
    if(WIFEXITED(status))
        return WEXITSTATUS(status);
    if(WIFSIGNALED(status))
        return 128 + WTERMSIG(status);

    return 1;   
}
void VinLoop()
{

    while (true)
    {
        cout << "VINSH >"<< flush;
        string line = viReadline();
        vector<string> args = viReadArgs(line);

        int status = viExcute(args);
        cout <<  status << flush;
    }
    
}