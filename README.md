# Stellar Corp: Departmental Dashboard (C++ Namespaces)

Questo progetto simula la gestione dei dipartimenti di un'azienda in rapida crescita (**Stellar Corp**). L'obiettivo principale è organizzare il codice in modo che i diversi team (Sales, Marketing) possano coesistere senza conflitti di nomi, utilizzando i **Namespace** di C++.

## Obiettivi del Progetto

- Implementare l'incapsulamento logico tramite **Namespaces**.

- Gestire classi con nomi identici (`Team`) in contesti diversi.

- Utilizzare i **Nested Namespaces** (namespace annidati) per funzioni di supporto.

- Ottimizzare la leggibilità del codice tramite **Namespace Aliases**.

---

## Architettura del Progetto

Il progetto è suddiviso in moduli per riflettere la struttura aziendale:

### 1. `Marketing.hpp`

Contiene tutto ciò che riguarda il team di marketing:

- **Classe `Team`**: Gestisce il nome del team, i membri (tramite `std::vector`) e il budget.

- **Namespace Annidato `Support`**: Una sezione speciale dedicata all'audit dei team di marketing. Separare `Support` all'interno di `Marketing` permette di raggruppare funzioni di controllo senza "sporcare" la classe principale.

- **Funzione `auditTeam()`**: Esegue un controllo formale dei dati del team (budget e numero di membri).

### 2. `Sales.hpp`

Contiene la gestione del team vendite:

- **Classe `Team`**: Nonostante abbia lo stesso nome della classe nel marketing, non genera conflitti perché isolata nel namespace `Sales`.

- **Caratteristiche specifiche**: Gestisce la localizzazione geografica del team (es. "London" o "New York") e la stampa dei dettagli operativi.

---



### Namespace Alias

Per evitare di scrivere catene lunghe di nomi (come `Marketing::Support::auditTeam`), nel progetto è stato utilizzato un **Alias**:



```
namespace audit = Marketing::Support;
audit::auditTeam(marketingTeam);
```

Questa tecnica rende il codice più pulito e facile da mantenere, specialmente in progetti aziendali di grandi dimensioni.

---

## Struttura dei File

- `include/Marketing.hpp`: Dichiarazione dei namespace Marketing e Support.

- `include/Sales.hpp`: Dichiarazione del namespace Sales e della gestione location.

- `src/main.cpp`: Punto di ingresso dell'applicazione dove vengono creati i team, aggiunti i membri e simulati trasferimenti e audit.


