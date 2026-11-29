#include <list>
#include <string>
#include "personagem.h"

using namespace std;

personagem::personagem(string nome, int vida, int vidaMax, int PM, int PMMax, int RD)
{
    this->nome = nome;
    this->vida = vida;
    this->vidaMax = vidaMax;
    this->PM = PM;
    this->PMMax = PMMax;
    this->RD = RD;
    this->caido = 0;
    this->morto = 0;
}

std::string personagem::getNome() { return this->nome;}

int personagem::getVida() { return this->vida;}

int personagem::getVidaMax() { return this->vidaMax;}

int personagem::getPM() { return this->PM;}

int personagem::getPMMax() { return this->PMMax;}

int personagem::getRD() { return this->RD;}

bool personagem::getCaido() { return this->caido;}
bool personagem::setCaido(bool caido) { this->caido = caido; return this->caido;}

bool personagem::getMorto() { return this->morto;}
bool personagem::setMorto(bool morto) { this->morto = morto; return this->morto;}

void personagem::takeDamage(int dano)
{
    dano -= RD;
    if(dano <= 0){ dano = 0; return;}
    this->vida -= dano;
}

void personagem::recoverVida(int vida)
{
    if(vida <= 0){ return;}
    this->vida += vida;
}

void personagem::setVida(int vida)
{
    this->vida = vida;
}

void personagem::spendPM(int PM)
{
    if(PM <= 0){ return;}
    this->PM -= PM;
}

void personagem::recoverPM(int PM)
{
    if(PM <= 0){ return;}
    this->PM += PM;
}

void personagem::setPM(int PM)
{
    this->PM = PM;
}

void personagem::addEfeito(efeito novoEfeito)
{
    this->efeitos.push_front(novoEfeito);
    this->efeitos.sort(efeito::sortEfeito);
}