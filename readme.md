Kwateriony to struktura algebraiczna będąca rozszerzeniem ciała liczb zespolonych na 4 wymiary . Wprowadzone w 1843 roku na początku służyły do opisywania mechaniki w przestrzeni trójwymiarowej. W dzisiejszych czasach używane są między innymi w grafice komputerowej do wykonywania obrotów w przestrzeni trójwymiarowej. W przeciwieństwie do liczb rzeczywistch mnożenie kwaterionów nie jest przemienne. Kwateriony zapisujemy jako
q = a +bi +cj +dk (a,b,c,d liczby rzeczywiste) (i,j,k jednostki urojone)
spełniają one zależność 
i^2 =j^2 = k^2 =ijk =-1


Kod implementuje kwateriony podobnie jak w std::complex. Kod umożliwia wykonywanie prostych operacji.
Klasa obługuje następujące operacje:
-dodawanie kwaterionów
-odejmowanie kwaterionów
-mnożenie kwaterionów (jest ono nieprzemienne)
-porównywanie kwaterionów (== jak i !=)
-modul
-sprzezenie
-wyswietlenie kwaterionu dzieki <<

Uruchomic mozna program wpisując make i pozniej ./main.out

Źródła:
-wikipedia: https://pl.wikipedia.org/wiki/Kwaterniony, https://en.wikipedia.org/wiki/Quaternion (stad wzór na mnożenie)
-youtube: https://www.youtube.com/watch?v=wuHVpuGjeI4 (tylko fragment jest o kwaterionach)
-pliki nagłówkowe wcześniejszych programów np mydequeue.h (np zeby sprawdzić template <typename T>)
-cppreference(std::complex) https://en.cppreference.com/w/cpp/numeric/complex.html
