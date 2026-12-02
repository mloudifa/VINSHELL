
#include "headers/vinshell.hpp"

void ViSignalHnad(void (*handler)(int),int flag)
{
    struct sigaction sa{};
    sa.sa_handler = handler;
    sigemptyset(&sa.sa_mask);
    sa.sa_flags = flag;

    if(sigaction(SIGINT,&sa,nullptr) == -1)
    {
        perror("vinsh: sigaction!");
        exit(EXIT_FAILURE);
    }
}

int main()
{  
    ViSignalHnad(SIG_IGN,SA_RESTART);
    VinLoop(); 
    return 0;
}