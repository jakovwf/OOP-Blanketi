#include <iostream>
#include <fstream>
#include "Putnik.h"
#include "Sankanje.h"
#include "Skijanje.h"
#include "Autobus.h"
#include "Skijas.h"
#include "Kombi.h"
using namespace std;

int main() {
    Putnik* p1 = new Sankanje("Mika", "2A", 12, 0.65);
    cout << "Putnik 1: " << *p1 << endl;
    Putnik* p2 = new Skijanje("Anta", "5B", 170, 2700, 1900);
    cout << "Putnik 2: " << *p2 << endl;


    Autobus a1(4);
    Autobus* a2 = new Autobus(4);

    for (int i = 0; i < a1.BrojPutnika() / 2; i++) {
    a1.Dodaj(new Sankanje("Mara", "4C", 13, 0.7));
    a1.Dodaj(new Skijanje("Ana", "7D", 175, 2700, 1900));
    }
   
    a2->Dodaj(new Sankanje("Zika", "4C", 14, 0.75));  //bice duplikat u a3
    a2->Dodaj(new Skijanje("Joca", "7D", 180, 2750, 2000));//bice duplikat u a3
    a2->Dodaj(new Sankanje("Branka", "5A", 11, 0.6));
    a2->Dodaj(new Skijanje("Goca", "15A", 165, 1900, 1800));

 
    cout << "Autobus a1:" << endl << a1 << endl;
    cout << "Autobus a2:" << endl << *a2 << endl;


    Autobus a3 = a1 + *a2;
    cout << "Autobus a3:" << endl << a3 << endl;

  
    delete a2;

    // Upis u fajl (2 poena)
    a1.Upisi("zimovanje.txt");
    cout << "Putici u zimovanje.txt" << endl;

    // Pronalaženje putnika sa najtežom opremom (3 poena)
    Putnik* pmaxOprema = a3.MaxOprema();
    if (pmaxOprema) {
        cout << "Putnik sa najtezom opremom: " << *pmaxOprema << endl;
        delete pmaxOprema; // Oslobodi memoriju
    }

    // Ispis nakon uklanjanja
    cout << "Autobus a3 :" << endl << a3 << endl;

    // Ukupna masa opreme (2 poena)
    cout << "Ukupna masa u a3: " << a3.UkupnaOprema() << "g" << endl;

    // Oslobađanje memorije
    delete p1;
    delete p2;

    // B) Odlazak na Staru planinu kombijem

    try {
    
        Kombi<Skijas> k1(3); 
        Kombi<double> k2(3); 

       
        k1.Dodaj(Skijas(1500, 2000, true)); 
        k1.Dodaj(Skijas(1200, 1800, false)); 
        try {
            k1.Dodaj(Skijas(1300, 3100, true)); // bice izuzetak jer je vece od 3000
        }
        catch (const runtime_error& e) {
            cout << "Izuzetak: " << e.what() << endl; //aktivirace se 
        }

        // Dodavanje masa saonica u k2 (2 poena)
        k2.Dodaj(800.0); // Masa saonica
        k2.Dodaj(600.0);

       
        cout << "\nKombi k1 (Skijas):" << endl << k1 << endl;
        cout << "Kombi k2 (Mase saonica):" << endl << k2 << endl;

        // Ukupna masa opreme (2 poena)
        cout << "Ukupna masa opreme u k1: " << k1.UkupnaMasaOpreme() << "g" << endl;
        cout << "Ukupna masa opreme u k2: " << k2.UkupnaMasaOpreme() << "g" << endl;

        // Pronalaženje najlakše opreme (2 poena)
        try {
            Skijas minSkijas = k1.MinOprema();
            cout << "Najlaksi skijas: " << minSkijas << endl;
            double minMasa = k2.MinOprema();
            cout << "Najlaksa masa saonica: " << minMasa << "g" << endl;
        }
        catch (const runtime_error& e) {
            cout << "Izuzetak: " << e.what() << endl;
        }

      
        try {
            k1.Izbaci(0);
            cout << "Kombi k1 nakon uklanjanja prvog skijasa:" << endl << k1 << endl;
            k2.Izbaci(1); 
            cout << "Kombi k2 nakon uklanjanja druge mase:" << endl << k2 << endl;
        }
        catch (const runtime_error& e) {
            cout << "Izuzetak: " << e.what() << endl;
        }

        
        try {
            k1.Ucitaj("putnici.txt"); //mora da se napravi rucno fajl
            cout << "Kombi k1 nakon učitavanja iz putnici.txt:" << endl << k1 << endl;
        }
        catch (const runtime_error& e) {
            cout << "Izuzetak: " << e.what() << endl;
        }
    }
    catch (const runtime_error& e) {
        cout << "Glavni izuzetak: " << e.what() << endl;
    }

    return 0;
}