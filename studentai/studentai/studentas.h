#pragma once
#include <string>
#include <vector>
#include <iostream>

class Studentas {
private:
    std::string vardas_;
    std::string pavarde_;
    std::vector<int> namuDarbai_;
    int egzaminas_ = 0;
    double galutinis_ = 0.0;
    
public:
    Studentas() = default;

    void setVardas(const std::string& v) { vardas_ = v; }
    void setPavarde(const std::string& p) { pavarde_ = p; }
    void addND(int x) { namuDarbai_.push_back(x); }
    void setEgz(int e) { egzaminas_ = e; }

    double galutinis() const { return galutinis_; }
    const std::string& vardas() const { return vardas_; }
    const std::string& pavarde() const { return pavarde_; }
    void skaiciuotiGalutini(bool naudotiMediana);

    friend std::istream& operator>>(std::istream& in, Studentas& s);
    friend std::ostream& operator<<(std::ostream& out, const Studentas& s);
};
