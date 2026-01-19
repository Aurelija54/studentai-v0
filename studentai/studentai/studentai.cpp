#include <iostream>
#include <iomanip>
#include <vector>
#include <algorithm>
#include "Studentas.h"

int main() {
    std::vector<Studentas> grupe;

    std::cout << "Ivedimas: Vardas Pavarde (rasyk END END - baigti)\n";

    while (true) {
        Studentas s;
        std::cout << "\nVardas Pavarde: ";
        std::cin >> s;
        if (s.vardas() == "END" && s.pavarde() == "END") break;


        std::cout << "ND pazymiai (0 - baigti): ";
        while (true) {
            int nd;
            std::cin >> nd;
            if (nd == 0) break;
            s.addND(nd);
        }

        int egz;
        std::cout << "Egzaminas: ";
        std::cin >> egz;
        s.setEgz(egz);

        grupe.push_back(s);

        char cont;
        std::cout << "Testi? (t/n): ";
        std::cin >> cont;
        if (cont == 'n' || cont == 'N') break;
    }

    int pasirinkimas;
    std::cout << "\nSkaiciuoti pagal (1 - vidurkis, 2 - mediana): ";
    std::cin >> pasirinkimas;
    bool naudotiMediana = (pasirinkimas == 2);

    for (auto& s : grupe)
        s.skaiciuotiGalutini(naudotiMediana);
    std::sort(grupe.begin(), grupe.end(),
        [](const Studentas& a, const Studentas& b) {
            if (a.pavarde() == b.pavarde())
                return a.vardas() < b.vardas();
            return a.pavarde() < b.pavarde();
        });

    std::cout << "\nPavarde         Vardas          Galutinis\n";
    std::cout << "----------------------------------------\n";
    for (const auto& s : grupe)
        std::cout << s << "\n";

    return 0;
}
