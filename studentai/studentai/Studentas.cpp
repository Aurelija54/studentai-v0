#include "Studentas.h"
#include <algorithm>
#include <numeric>
#include <iomanip>

static double skaiciuotiVidurki(const std::vector<int>& v) {
    if (v.empty()) return 0.0;
    double suma = std::accumulate(v.begin(), v.end(), 0);
    return suma / v.size();
}

static double skaiciuotiMediana(std::vector<int> v) {
    if (v.empty()) return 0.0;
    std::sort(v.begin(), v.end());
    size_t n = v.size();
    if (n % 2 == 1) return v[n / 2];
    return (v[n / 2 - 1] + v[n / 2]) / 2.0;
}

void Studentas::skaiciuotiGalutini(bool naudotiMediana) {
    double ndRez;
    if (naudotiMediana)
        ndRez = skaiciuotiMediana(namuDarbai_);
    else
        ndRez = skaiciuotiVidurki(namuDarbai_);

    galutinis_ = 0.4 * ndRez + 0.6 * egzaminas_;
}

std::istream& operator>>(std::istream& in, Studentas& s) {
    in >> s.vardas_ >> s.pavarde_;
    return in;
}

std::ostream& operator<<(std::ostream& out, const Studentas& s) {
    out << std::left << std::setw(15) << s.pavarde_
        << std::left << std::setw(15) << s.vardas_
        << std::fixed << std::setprecision(2) << s.galutinis_;
    return out;
}
