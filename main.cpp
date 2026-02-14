#include <iostream>
using namespace std;

const int MAX = 100;

// PARTE A
double lunghezzaTotale(double mat[][MAX], int N) {
    double somma = 0;

    for (int i = 0; i < N; i++) {
        for (int j = i + 1; j < N; j++) {
            somma += mat[i][j];
        }
    }

    return somma;
}

// PARTE B
int stazioniAdiacenti(double mat[][MAX], int N, int stazione, int risultato[]) {
    int contatore = 0;

    for (int i = 0; i < N; i++) {
        if (mat[stazione][i] != 0) {
            risultato[contatore] = i;
            contatore++;
        }
    }

    return contatore;
}

int main() {
    int N;
    double mat[MAX][MAX];

    cout << "Numero di stazioni: ";
    cin >> N;

    cout << "Inserisci la matrice delle distanze:\n";
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cin >> mat[i][j];
        }
    }

    // --- Parte A ---
    double totale = lunghezzaTotale(mat, N);
    cout << "\nLunghezza totale della rete: " << totale << " km\n";

    // --- Parte B ---
    int stazione;
    cout << "\nInserisci il codice della stazione: ";
    cin >> stazione;

    int risultato[MAX];
    int numeroAdiacenti = stazioniAdiacenti(mat, N, stazione, risultato);

    cout << "Stazioni direttamente connesse a " << stazione << ": ";

    if (numeroAdiacenti == 0) {
        cout << "Nessuna";
    } else {
        for (int i = 0; i < numeroAdiacenti; i++) {
            cout << risultato[i] << " ";
        }
    }

    cout << endl;

    return 0;
}
