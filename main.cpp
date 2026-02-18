#include <iostream>

constexpr int N_ELEMENTS = 100;

int main()
{
    // Dinamikus memoriafoglalas
    int *b = new int[N_ELEMENTS]; // Javitva: N_ELEMENTS
    
    std::cout << "1-100 ertekek duplazasa" << std::endl; // Javitva: " ;
    
    for (int i = 0; i < N_ELEMENTS; i++) // Javitva: feltetel es leptetes
    {
        b[i] = (i + 1) * 2;
    }
    
    for (int i = 0; i < N_ELEMENTS; i++) // Javitva: feltetel
    {
        std::cout << "Ertek: " << b[i] << std::endl; // Javitva: ertek kiirasa
    }    
    
    std::cout << "Atlag szamitasa: " << std::endl;
    double atlag = 0; // Javitva: inicializalas 0-ra, double tipus
    
    for (int i = 0; i < N_ELEMENTS; i++) // Javitva: ;
    {
        atlag += b[i]; // Javitva: ;
    }
    
    atlag /= N_ELEMENTS;
    std::cout << "Atlag: " << atlag << std::endl;

    std::cout << "HA igy nevet a programozo IF IF IF vicc haha" << atlag << std::endl;
    
    delete[] b; // Javitva: memoria felszabaditas
    
    return 0;
}