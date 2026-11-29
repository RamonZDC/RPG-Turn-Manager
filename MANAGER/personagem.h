#include <list>
#include <string>
#include "efeito.h"
class personagem
{
    
    public:
        /**/
        std::string nome;
        int vida;
        int vidaMax;
        int PM;
        int PMMax;
        int RD;
        bool caido;
        bool morto;
        std::list<efeito> efeitos;
        /**/

        personagem(std::string nome, int vida, int vidaMax, int PM, int PMMax, int RD);
        std::string getNome();
        int getVida();
        int getVidaMax();
        int getPM();
        int getPMMax();
        int getRD();
        bool getCaido();
        bool setCaido(bool caido);
        bool getMorto();
        bool setMorto(bool morto);
        void takeDamage(int dano);
        void recoverVida(int vida);
        void setVida(int vida);
        void spendPM(int PM);
        void recoverPM(int PM);
        void setPM(int PM);
        void addEfeito(efeito novoEfeito);

};