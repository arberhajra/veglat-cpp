# veglat-cpp
# ATM Simulator (C++)

## Përshkrimi
Ky projekt simulon punën e një bankomati (ATM) në konsolë duke përdorur gjuhën C++. Përdoruesi mund të futet me kod PIN dhe të kryejë veprime bazë bankare si kontrolli i bilancit, depozitimi dhe tërheqja e parave.

Programi është ndërtuar në mënyrë modulare, ku secili veprim realizohet përmes një funksioni të veçantë jashtë funksionit `main()`.

## Anëtarët e ekipit dhe funksionet
- **Fidan Kelani** – `verifikoPin()` (kontrolli i PIN-it me deri në 3 tentativa)
- **Elona Muckurtaj** – `shfaqBilancin()` (shfaqja e bilancit aktual)
- **Arber Hajra** – `depozito()` (shtimi i parave me verifikim të shumës)
- **Arber Simnica** – `terhiq()` (tërheqja e parave me kontroll të fondeve)

## Udhëzime për të nisur projektin lokal
1. Klononi repository-n ose shkarkoni projektin si ZIP nga GitHub (**Code → Download ZIP**).
2. Hapeni skedarin `main.cpp` në VS Code, Code::Blocks ose Dev-C++.
3. Kompilojeni dhe ekzekutojeni programin (në terminal me `g++`: `g++ main.cpp -o atm` dhe pastaj `./atm`, ose `atm.exe` në Windows).

## Si të kontribuosh
1. Sinkronizoni ndryshimet më të fundit nga dega `main` (`git pull`).
2. Krijoni një *branch* të ri për funksionin tuaj (p.sh., `feature/terhiq`).
3. Bëni *commits* të qarta dhe domethënëse që shpjegojnë çfarë keni shtuar.
4. Bëni *push* në GitHub dhe hapni një **Pull Request** që një anëtar tjetër ta rishikojë kodin (*code review*) para se të bëhet *merge* në `main`.
