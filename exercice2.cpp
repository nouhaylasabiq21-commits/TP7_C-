#include <iostream>
using namespace std;

class Facture {
public:
    void ajouterArticle(string nom, double prix) {
        cout << "Article : " << nom
             << "   Prix : " << prix << " DH" << endl;
    }
    void ajouterArticle(string nom, double prix, int quantite) {
        cout << "Article : " << nom
             << "   Prix : " << prix << "  DH"
             << "   Quantite : " << quantite << endl;
    }
    void ajouterArticle(string nom, double prix, int quantite, double tva) {
        cout << "Article : " << nom
             << "   Prix : " << prix << " DH"
             << "   Quantite : " << quantite
             << "   TVA : " << tva << "%" << endl;
    }
};
int main() {
    Facture facture;
    facture.ajouterArticle("Stylo", 5);
    facture.ajouterArticle("Cahier", 10, 3);
    facture.ajouterArticle("Cle", 80, 2, 20);

    return 0;
}
