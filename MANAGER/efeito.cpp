#include "efeito.h"

efeito::efeito(std::string name, std::string description, int duracao, int qtd)
    : name(name), description(description), duracao(duracao), qtd(qtd)
{
}

bool efeito::sortEfeito(const efeito& efeito1, const efeito& efeito2)
{
    return efeito1.duracao < efeito2.duracao;
}