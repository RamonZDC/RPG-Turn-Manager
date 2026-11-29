#include <string>

class efeito
{
    public:
        std::string name;
        std::string description;
        int duracao;
        int qtd;

    efeito(std::string name, std::string description, int duracao, int qtd);
    static bool sortEfeito(const efeito& efeito1, const efeito& efeito2);
};