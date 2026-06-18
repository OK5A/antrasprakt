#include <iostream>
#include <string>

using namespace std;

int main()
{
    const int MAX_MOKINIAI = 100;
    const int MAX_PAZYMIAI = 10;

    string vardai[MAX_MOKINIAI];
    int pazymiai[MAX_MOKINIAI][MAX_PAZYMIAI];

    int pazymiuKiekis[MAX_MOKINIAI]; // kiek kiekvienas mokinys turi pažymių
    int mokiniuSkaicius = 0;

    int pasirinkimas;

    while (true)
    {
        cout << "\n=== MOKINIU PAZYMIU SISTEMA ===\n";
        cout << "1 - Prideti mokini\n";
        cout << "2 - Perziureti visus mokinius\n";
        cout << "3 - Perziureti vieno mokinio pazymius\n";
        cout << "4 - Prideti pazymi\n";
        cout << "5 - Atnaujinti pazymi\n";
        cout << "6 - Pasalinti mokini\n";
        cout << "0 - Iseiti\n";
        cout << "Pasirinkimas: ";
        cin >> pasirinkimas;

        // 1. PRIDETI MOKINI
        if (pasirinkimas == 1)
        {
            if (mokiniuSkaicius >= MAX_MOKINIAI)
            {
                cout << "Daugiau mokiniu prideti nebegalima!\n";
                continue;
            }

            cout << "Iveskite mokinio varda: ";
            cin >> vardai[mokiniuSkaicius];

            pazymiuKiekis[mokiniuSkaicius] = 0;
            mokiniuSkaicius++;

            cout << "Mokinys pridetas.\n";
        }

        // 2. PERZIURETI VISUS
        else if (pasirinkimas == 2)
        {
            for (int i = 0; i < mokiniuSkaicius; i++)
            {
                cout << i + 1 << ". " << vardai[i] << " | pazymiai: ";

                for (int j = 0; j < pazymiuKiekis[i]; j++)
                {
                    cout << pazymiai[i][j] << " ";
                }

                cout << endl;
            }
        }

        // 3. VIENO MOKINIO PAZYMIAI
        else if (pasirinkimas == 3)
        {
            string vardas;
            cout << "Iveskite mokinio varda: ";
            cin >> vardas;

            bool rasta = false;

            for (int i = 0; i < mokiniuSkaicius; i++)
            {
                if (vardai[i] == vardas)
                {
                    cout << vardai[i] << " pazymiai: ";

                    for (int j = 0; j < pazymiuKiekis[i]; j++)
                    {
                        cout << pazymiai[i][j] << " ";
                    }

                    cout << endl;
                    rasta = true;
                    break;
                }
            }

            if (!rasta)
                cout << "Mokinys nerastas.\n";
        }

        // 4. PRIDETI PAZYMĮ
        else if (pasirinkimas == 4)
        {
            string vardas;
            cout << "Iveskite mokinio varda: ";
            cin >> vardas;

            int paz;
            cout << "Iveskite pazymi: ";
            cin >> paz;

            bool rasta = false;

            for (int i = 0; i < mokiniuSkaicius; i++)
            {
                if (vardai[i] == vardas)
                {
                    if (pazymiuKiekis[i] < MAX_PAZYMIAI)
                    {
                        pazymiai[i][pazymiuKiekis[i]] = paz;
                        pazymiuKiekis[i]++;
                        cout << "Pazymys pridetas.\n";
                    }
                    else
                    {
                        cout << "Mokinys jau turi maksimalu pazymiu kieki.\n";
                    }

                    rasta = true;
                    break;
                }
            }

            if (!rasta)
                cout << "Mokinys nerastas.\n";
        }

        // 5. ATNAUJINTI PAZYMĮ
        else if (pasirinkimas == 5)
        {
            string vardas;
            cout << "Iveskite mokinio varda: ";
            cin >> vardas;

            int indeksas, naujas;

            cout << "Kelintas pazymys (1-" << MAX_PAZYMIAI << "): ";
            cin >> indeksas;

            cout << "Naujas pazymys: ";
            cin >> naujas;

            bool rasta = false;

            for (int i = 0; i < mokiniuSkaicius; i++)
            {
                if (vardai[i] == vardas)
                {
                    if (indeksas >= 1 && indeksas <= pazymiuKiekis[i])
                    {
                        pazymiai[i][indeksas - 1] = naujas;
                        cout << "Pazymys atnaujintas.\n";
                    }
                    else
                    {
                        cout << "Neteisingas pazymio indeksas.\n";
                    }

                    rasta = true;
                    break;
                }
            }

            if (!rasta)
                cout << "Mokinys nerastas.\n";
        }

        // 6. PASALINTI MOKINĮ
        else if (pasirinkimas == 6)
        {
            string vardas;
            cout << "Iveskite mokinio varda: ";
            cin >> vardas;

            bool rasta = false;

            for (int i = 0; i < mokiniuSkaicius; i++)
            {
                if (vardai[i] == vardas)
                {
                    for (int j = i; j < mokiniuSkaicius - 1; j++)
                    {
                        vardai[j] = vardai[j + 1];
                        pazymiuKiekis[j] = pazymiuKiekis[j + 1];

                        for (int k = 0; k < MAX_PAZYMIAI; k++)
                        {
                            pazymiai[j][k] = pazymiai[j + 1][k];
                        }
                    }

                    mokiniuSkaicius--;
                    cout << "Mokinys pasalintas.\n";
                    rasta = true;
                    break;
                }
            }

            if (!rasta)
                cout << "Mokinys nerastas.\n";
        }

        // 0. ISEITI
        else if (pasirinkimas == 0)
        {
            cout << "Programa baigia darba.\n";
            break;
        }
        else
        {
            cout << "Neteisingas pasirinkimas.\n";
        }
    }

    return 0;
}