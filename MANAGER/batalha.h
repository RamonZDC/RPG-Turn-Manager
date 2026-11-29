#include <list>
#include <string>
#include "efeito.h"
#include "personagem.h"

using namespace std;

class batalha
{
    public:
        list<personagem> personagens;
        int turno;
        void commandGet();
        void effectApplyToAll();
        void turnPass();
        
};