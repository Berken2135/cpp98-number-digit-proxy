#ifndef LIVE_CODING2_CTABLE_H
#define LIVE_CODING2_CTABLE_H

#pragma once
#include <string>
#include <cctype>
#include <algorithm>
using namespace std;


class Number {
public:
    // İç sınıf: a[n] döndüğünde kullanılır, a[n][b] çağrısını destekler.
    class DigitProxy {
    public:
        DigitProxy(unsigned digit, bool oob) : m_digit(digit), m_oob(oob) {}

        // İkinci [] operatörü — b'inci bitin değerini döndürür
        int operator[](size_t bitIndex) const {
            if (m_oob) return 0; // aralık dışı ise 0
            return (static_cast<unsigned>(m_digit) >> bitIndex) & 0x1u;//& bitwise AND işlemidir
            //bu işlem en sağdakini al demektir
        }
    private:
        unsigned m_digit;
        bool m_oob;
    };

    Number() = default;
    explicit Number(long long value) { setFromInteger(value); }
    explicit Number(const string& s) { setFromString(s); }

    // İlk [] operatörü — n'inci rakamı temsil eden proxy döndürür
    DigitProxy operator[](size_t n) const {
        if (n >= m_digits.size()) return DigitProxy(0u, /*oob=*/true);
        // En sağdan başla (n=0 → son rakam)
        return DigitProxy(static_cast<unsigned>(m_digits[m_digits.size() - 1 - n] - '0'), false);
    }//n’inci basamağı al, rakama çevir, DigitProxy nesnesi olarak döndür yardımcı sınıf

    string str() const { return m_digits; }

private:
    string m_digits;

    void setFromInteger(long long value) {
        if (value < 0) value = -value;
        m_digits.clear();
        if (value == 0) { m_digits = "0"; return; }
        while (value > 0) {
            int d = static_cast<int>(value % 10);
            m_digits.push_back(static_cast<char>('0' + d));
            value /= 10;
        }
        reverse(m_digits.begin(), m_digits.end());
    }

    void setFromString(const string& s) {
        m_digits.clear();
        for (char c : s)
            if (isdigit(static_cast<unsigned char>(c)))
                m_digits.push_back(c);
        if (m_digits.empty()) m_digits = "0";
        size_t i = 0;
        while (i + 1 < m_digits.size() && m_digits[i] == '0') ++i;
        if (i > 0) m_digits.erase(0, i);
    }
};

#endif //LIVE_CODING2_CTABLE_H