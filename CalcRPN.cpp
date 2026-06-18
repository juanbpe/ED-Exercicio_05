#include <iostream>
#include <sstream>
#include <string>
#include "Pilha.h"
using namespace std;

class CalcRPN{
    public:
    Pilha<double> aPilha;

    CalcRPN(){}

    void mais() {
        double x = aPilha.desempilha();
        double y = aPilha.desempilha();
        aPilha.empilha(y + x);
    }

    void menos() {
        double x = aPilha.desempilha();
        double y = aPilha.desempilha();
        aPilha.empilha(y - x);
    }

    void vezes() {
        double x = aPilha.desempilha();
        double y = aPilha.desempilha();
        aPilha.empilha(y * x);
    }

    void dividido() {
        double x = aPilha.desempilha();
        double y = aPilha.desempilha();
        aPilha.empilha(y / x);
    }

    double resultado(){
        return aPilha.topo();
    }

    void exec(const string& cmd){
        if(cmd == "+"){
            mais();
        }
        else if (cmd == "-"){
            menos();
        }
        else if (cmd == "*"){
            vezes();
        }
        else if (cmd == "/"){
            dividido();
        }
        else if (cmd == "clear"){
            aPilha.reinicialize();
        }
        else{
            aPilha.empilha(stod(cmd));
        }
    }

    static void interfaceUsuario(){
        CalcRPN calc;
        string line;

        while (getline(cin, line)){
            if(line.empty())
                continue;

                istringstream iss(line);
                string s;

                while(iss >> s){
                    calc.exec(s);
                }

                cout << "Pilha = " << calc.aPilha.toString() << endl;
        }

        cout << "Até logo" << endl;
    }
};

int main(){
    CalcRPN::interfaceUsuario();
    return 0;
}