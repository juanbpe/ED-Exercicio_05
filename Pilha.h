#ifndef PILHA_H
#define PILHA_H

#include <list>
#include <string>
#include <sstream>
using namespace std;

template <class T>
class Pilha{
private:
    list<T> conteudo;

public:
    Pilha(){}

    bool vazia(){
        return conteudo.empty();
    }

    void empilha(T valor){
        conteudo.push_front(valor);
    }

    T desempilha(){
        T valor = conteudo.front();
        conteudo.pop_front();
        return valor;
    }

    T topo(){
        return conteudo.front();
    }

    void reinicialize(){
        conteudo.clear();
    }

    string toString(){
        ostringstream oss;
        oss << "[";

        auto it = conteudo.begin();

        while (it != conteudo.end()){
            oss << *it;
            ++it;
            if (it != conteudo.end()){
                oss << ", ";
            }
        }

        oss << "]";
        return oss.str();
    }
};

#endif