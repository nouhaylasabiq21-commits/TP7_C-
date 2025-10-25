#include <iostream>
using namespace std;

class CompteBancaire {
private:
    double solde;
    string codeSecret;

public:
    CompteBancaire() {
        solde = 0.0;
        codeSecret = "1234";
    }
    CompteBancaire(double montantInitial) {
        if (montantInitial < 0) {
            cout << "Montant initial invalide." << endl;
            solde = 0.0;
        } else {
            solde = montantInitial;
        }
        codeSecret = "1234";
    }
    void afficherSolde() {
        cout << "Solde du compte : " << solde << "  dh" << endl;
    }

    void retrait(double montant) {
        if (montant <= 0) {
            cout << "Montant invalide pour retrait." << endl;
        } else if (montant > solde) {
            cout << "Solde insuffisant." << endl;
        } else {
            solde -= montant;
            cout << "Retrait de " << montant << " dh effectue." << endl;
        }
    }
    void retrait(double montant, const string& code) {
        if (code != codeSecret) {
            cout << "Code de securite incorrect " << endl;
        } else {
            retrait(montant);
        }
    }
};
int main() {
    CompteBancaire compte1;
    CompteBancaire compte2(500.0);
    compte1.afficherSolde();
    compte2.afficherSolde();
    compte1.retrait(50);
    compte2.retrait(100, "1234");
    compte2.retrait(50, "0000");
    compte1.afficherSolde();
    compte2.afficherSolde();
return 0;
}
