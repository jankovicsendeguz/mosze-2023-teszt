#include <iostream>

constexpr int N_ELEMENTS = 100;

int main()
{
    int *b = new int[NELEMENTS];  // A konstans neve N_ELEMENTS, nem NELEMENTS
    std::cout << '1-100 ertekek duplazasa' //dupla idezojel kell, nem szimpla, hianyzik a pontosvesszo
    for (int i = 0;) //Hianyzik a ciklusfeltetel es a leptetes
    {
        b[i] = i * 2;
    }
    for (int i = 0; i; i++) //A feltetel csak i, be se lep a ciklusba. Hianyzik a kiiratasnal a tenyleges ertek es a pontosvesszo
    {
        std::cout << "Ertek:"
    }    
    std::cout << "Atlag szamitasa: " << std::endl;
    int atlag;  //Nincs kezdoertek, atlaghoz jobb a double
    for (int i = 0; i < N_ELEMENTS, i++) //Vesszo van pontosvesszo helyett az i++ elott
    {
        atlag += b[i]  //Hianyzik a pontosvesszo
    }
    atlag /= N_ELEMENTS;
    std::cout << "Atlag: " << atlag << std::endl;
    return 0;
    //A new utan nincs delete[] b;
}
