#include "efeito.h"
#include <map>

class CatalogoEfeito
{
    private:
        std::map<int, Efeito> Effects_map;
    
    public:
        void createEfeito(std::string name, std::string description, int duracao);
        void listEfeito();
        void deleteEfeito(int id);
        Efeito getEfeitoById(int id);
};