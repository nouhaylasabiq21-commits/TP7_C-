#include<iostream>
using namespace std;

class Contact {
private:
    string nom;
    string numero;
    string email;
public:
    Contact(string n) {
        nom = n;
        numero = "Non defini";
        email = "Non defini";
    }

    Contact(string n, string num) {
        nom = n;
        numero = num;
        email = "Non defini";
    }

    Contact(string n, string num, string mail) {
        nom = n;
        numero = num;
        email = mail;
    }

    void afficher() {
        cout << "Nom : " << nom << endl;
        cout << "Numero : " << numero << endl;
        cout << "Email : " << email << endl;
    }
};

int main() {
    Contact c1("mourad");
    Contact c2("outhmane", "0616151413");
    Contact c3("sara", "087656523", "nouhaylasabiq@gmail.com");

    c1.afficher();
    c2.afficher();
    c3.afficher();

    return 0;
}
