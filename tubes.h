#ifndef TUBES_H_INCLUDED
#define TUBES_H_INCLUDED
#include <iostream>

using namespace std;

struct dokter{
    string nama,spesialis;
    int id;
};
struct pasien{
    string nama,jenis_kelamin,penyakit;
    int id,umur;
};

typedef struct elmdokter *adrdkt;
typedef struct elmpasien *adrpas;
typedef struct elmrelasi *adrrelasi;

struct elmdokter{
    dokter info;
    adrdkt next;
};

struct elmpasien{
    pasien info;
    adrpas next;
};

struct elmrelasi{
    adrdkt todkt;
    adrpas topas;
    adrrelasi next;
};
struct listdok{
    adrdkt first;
};

struct listpas{
    adrpas first;
};

struct listrelasi{
    adrrelasi first;
};

void createListdok(listdok &p);
void createListpas(listpas &p);
void createListrelasi(listrelasi &p);

adrdkt allocDokter(dokter d);
adrpas allocPasien(pasien d);
adrrelasi allocRelasi(adrdkt d,adrpas c);

void insertFirstdok(listdok &p,adrdkt c);
void insertLastdok(listdok &p,adrdkt c);
void insertAfterdok(listdok &p,adrdkt c,adrdkt target);

void insertFirstpas(listpas &p,adrpas c);
void insertLastpas(listpas &p,adrpas c);
void insertAfterpas(listpas &p,adrpas c,adrpas target);

void insertFirstrelasi(listrelasi &p,adrrelasi c);
void insertLastrelasi(listrelasi &p,adrrelasi c);
void insertAfterrelasi(listrelasi &p,adrrelasi c,adrrelasi target);

void deleteFirstdok(listdok &p,adrdkt &c);
void deleteLastdok(listdok &p,adrdkt &c);
void deleteAfterdok(listdok &p,adrdkt &c,adrdkt target);

void deleteFirstpas(listpas &p,adrpas &c);
void deleteLastpas(listpas &p,adrpas &c);
void deleteAfterpas(listpas &p,adrpas &c,adrpas target);

void deleteFirstrelasi(listrelasi &p,adrrelasi &c);
void deleteLastrelasi(listrelasi &p,adrrelasi &c);
void deleteAfterrelasi(listrelasi &p,adrrelasi &c,adrrelasi target);

void deleteDokterById(listrelasi &p,listdok &c,int id);
void deletePasienById(listrelasi &p,listpas &c,int id);

adrdkt findDokter(listdok p,int id);
adrpas findPas(listpas p,int id);
adrrelasi findRelasi(listrelasi p,int idDok,int idPas);

void showAllDokter(listdok p);
void showAllPasien(listpas p);
void showPasFromDkt(listrelasi p,int idDok);
void showDktFromPas(listrelasi p,int idPas);
void showAlldktAndpas(listrelasi p,listdok c);
void showAllpasAnddkt(listrelasi p,listpas c);

int countpasFromdkt(listrelasi p,int idDok);
int countdktFrompas(listrelasi p,int idPas);
int countpasNotdkt(listrelasi p,listpas c);
int countdktNotpas(listrelasi p,listdok c);

void editrelasiPas(listrelasi &p,int idPas,int idDkt_target,int idDkt_lama,listdok c);
void editrelasiDok(listrelasi &p,int idDok,int idPas_target,int idPas_lama,listpas c);

#endif // TUBES_H_INCLUDED
