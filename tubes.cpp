#include <iostream>
#include "tubes.h"

using namespace std;

void createListdok(listdok &p){
    p.first = nullptr;
}

void createListpas(listpas &p){
    p.first = nullptr;
}

void createListrelasi(listrelasi &p){
    p.first = nullptr;
}

adrdkt allocDokter(dokter d){
    adrdkt p = new elmdokter;
    p->info = d;
    p->next = nullptr;
    return p;
}
adrpas allocPasien(pasien d){
    adrpas p = new elmpasien;
    p->info = d;
    p->next = nullptr;
    return p;
}
adrrelasi allocRelasi(adrdkt d, adrpas c){
    adrrelasi p = new elmrelasi;
    p->todkt = d;
    p->topas = c;
    p->next = nullptr;
    return p;
}
// punya nora nora maryam
void insertFirstdok(listdok &p, adrdkt c){
    if(p.first == nullptr){
        p.first = c;
        c->next = nullptr;
    } else {
        c->next = p.first;
        p.first = c;
    }
}

void insertLastdok(listdok &p, adrdkt c){
    if(p.first == nullptr){
        p.first = c;
        c->next = nullptr;
    } else {
        adrdkt q = p.first;
        while(q->next != nullptr){
            q = q->next;
        }
        q->next = c;
        c->next = nullptr;
    }
}

void insertAfterdok(listdok &p, adrdkt c, adrdkt target){
    c->next = target->next;
    target->next = c;
}

void insertFirstpas(listpas &p, adrpas c){
    if(p.first == nullptr){
        p.first = c;
        c->next = nullptr;
    } else {
        c->next = p.first;
        p.first = c;
    }
}

void insertLastpas(listpas &p, adrpas c){
    if(p.first == nullptr){
        p.first = c;
        c->next = nullptr;
    } else {
        adrpas q = p.first;
        while(q->next != nullptr){
            q = q->next;
        }
        q->next = c;
        c->next = nullptr;
    }
}

void insertAfterpas(listpas &p, adrpas c, adrpas target){
    c->next = target->next;
    target->next = c;
}

void insertFirstrelasi(listrelasi &p, adrrelasi c){
    if(p.first == nullptr){
        p.first = c;
        c->next = nullptr;
    } else {
        c->next = p.first;
        p.first = c;
    }
}

void insertLastrelasi(listrelasi &p, adrrelasi c){
    if(p.first == nullptr){
        p.first = c;
        c->next = nullptr;
    } else {
        adrrelasi q = p.first;
        while(q->next != nullptr){
            q = q->next;
        }
        q->next = c;
        c->next = nullptr;
    }
}

void insertAfterrelasi(listrelasi &p, adrrelasi c, adrrelasi target){
    c->next = target->next;
    target->next = c;
}

// punya farel sigma
void deleteFirstdok(listdok &p, adrdkt &c){
    if(p.first == nullptr){
        c = nullptr;
    } else {
        c = p.first;
        p.first = c->next;
        c->next = nullptr;
    }
}

void deleteLastdok(listdok &p, adrdkt &c){
    if(p.first == nullptr){
        c = nullptr;
    } else if(p.first->next == nullptr){
        c = p.first;
        p.first = nullptr;
    } else {
        adrdkt q = p.first;
        while(q->next->next != nullptr){
            q = q->next;
        }
        c = q->next;
        q->next = nullptr;
    }
}

void deleteAfterdok(listdok &p, adrdkt &c, adrdkt target){
    if(target == nullptr || target->next == nullptr){
        c = nullptr;
    } else {
        c = target->next;
        target->next = c->next;
        c->next = nullptr;
    }
}
void deleteFirstpas(listpas &p, adrpas &c){
    if(p.first == nullptr){
        c = nullptr;
    } else {
        c = p.first;
        p.first = c->next;
        c->next = nullptr;
    }
}

void deleteLastpas(listpas &p, adrpas &c){
    if(p.first == nullptr){
        c = nullptr;
    } else if(p.first->next == nullptr){
        c = p.first;
        p.first = nullptr;
    } else {
        adrpas q = p.first;
        while(q->next->next != nullptr){
            q = q->next;
        }
        c = q->next;
        q->next = nullptr;
    }
}

void deleteAfterpas(listpas &p, adrpas &c, adrpas target){
    if(target == nullptr || target->next == nullptr){
        c = nullptr;
    } else {
        c = target->next;
        target->next = c->next;
        c->next = nullptr;
    }
}
void deleteFirstrelasi(listrelasi &p, adrrelasi &c){
    if(p.first == nullptr){
        c = nullptr;
    } else {
        c = p.first;
        p.first = c->next;
        c->next = nullptr;
    }
}

void deleteLastrelasi(listrelasi &p, adrrelasi &c){
    if(p.first == nullptr){
        c = nullptr;
    } else if(p.first->next == nullptr){
        c = p.first;
        p.first = nullptr;
    } else {
        adrrelasi q = p.first;
        while(q->next->next != nullptr){
            q = q->next;
        }
        c = q->next;
        q->next = nullptr;
    }
}

void deleteAfterrelasi(listrelasi &p, adrrelasi &c, adrrelasi target){
    if(target == nullptr || target->next == nullptr){
        c = nullptr;
    } else {
        c = target->next;
        target->next = c->next;
        c->next = nullptr;
    }
}
void deleteDokterById(listrelasi &p, listdok &c, int id){
    adrdkt d = findDokter(c, id);

    if(d != nullptr){
        adrrelasi r = p.first;
        adrrelasi prev = nullptr;

        while(r != nullptr){
            if(r->todkt == d){
                adrrelasi del;
                if(prev == nullptr){
                    deleteFirstrelasi(p, del);
                    r = p.first;
                } else {
                    deleteAfterrelasi(p, del, prev);
                    r = prev->next;
                }
            } else {
                prev = r;
                r = r->next;
            }
        }

        adrdkt delD;
        if(d == c.first){
            deleteFirstdok(c, delD);
        } else {
            adrdkt q = c.first;
            while(q->next != d){
                q = q->next;
            }
            deleteAfterdok(c, delD, q);
        }
    }
}
void deletePasienById(listrelasi &p, listpas &c, int id){
     adrpas s = findPas(c, id);

    if(s != nullptr){
        adrrelasi r = p.first;
        adrrelasi prev = nullptr;

        while(r != nullptr){
            if(r->topas == s){
                adrrelasi del;
                if(prev == nullptr){
                    deleteFirstrelasi(p, del);
                    r = p.first;
                } else {
                    deleteAfterrelasi(p, del, prev);
                    r = prev->next;
                }
            } else {
                prev = r;
                r = r->next;
            }
        }

        adrpas delP;
        if(s == c.first){
            deleteFirstpas(c, delP);
        } else {
            adrpas q = c.first;
            while(q->next != s){
                q = q->next;
            }
            deleteAfterpas(c, delP, q);
        }
    }
}
// punya rayan sigma jugak

adrdkt findDokter(listdok p,int id){
    adrdkt a=p.first;
    while(a != nullptr ){
        if(a->info.id== id){
            return a;
        }else{
            a=a->next;
        }
    }
    return nullptr;
}

adrpas findPas(listpas p,int id){
    adrpas a=p.first;
    while(a != nullptr ){
        if(a->info.id== id){
            return a;
        }else{
            a=a->next;
        }
    }
    return nullptr;
}

adrrelasi findRelasi(listrelasi p,int idDok,int idPas){
    adrrelasi a=p.first;
    while (a !=nullptr){
        if (a->todkt->info.id == idDok && a->topas->info.id == idPas){
            return a;
        }
        a=a->next;
    }
    return nullptr;
}

void showAllDokter(listdok p){
    adrdkt a=p.first;
    int b=1;
    while (a != nullptr){
        cout<<"dokter "<<b<<endl;
        cout<<"nama dokter :"<<a->info.nama<<endl;
        cout<<"spesialis :"<<a->info.spesialis<<endl;
        cout<<"id :"<<a->info.id<<endl;
        cout<<"___________________________________________"<<endl;
        b=b+1;
        a=a->next;
    }
}

void showAllPasien(listpas p){
    adrpas a=p.first;
    int b=1;
    while (a != nullptr){
        cout<<"pasien "<<b<<endl;
        cout<<"nama pasien :"<<a->info.nama<<endl;
        cout<<"jenis kelamin :"<<a->info.jenis_kelamin<<endl;
        cout<<"id :"<<a->info.id<<endl;
        cout<<"penyakit :"<<a->info.penyakit<<endl;
        cout<<"umur :"<<a->info.umur<<endl;
        cout<<"___________________________________________"<<endl;
        b=b+1;
        a=a->next;
    }
}

void showPasFromDkt(listrelasi p,int idDok){
    adrrelasi a=p.first;
    while (a != nullptr){
        if (a->todkt->info.id == idDok){
            cout<<"nama pasien :"<<a->topas->info.nama<<", ";
            cout<<"jenis kelamin :"<<a->topas->info.jenis_kelamin<<", ";
            cout<<"id :"<<a->topas->info.id<<", ";
            cout<<"penyakit :"<<a->topas->info.penyakit<<", ";
            cout<<"umur :"<<a->topas->info.umur<<endl<<", ";
        }
        a=a->next;
    }
}

void showDktFromPas(listrelasi p,int idPas){
    adrrelasi a=p.first;
    while (a != nullptr){
        if (a->topas->info.id == idPas){
            cout<<"nama dokter :"<<a->todkt->info.nama<<", ";
            cout<<"id :"<<a->todkt->info.id<<", ";
            cout<<"spesialis :"<<a->todkt->info.spesialis<<", "<<endl;
        }
        a=a->next;
    }
}

void showAlldktAndpas(listrelasi p,listdok c){
    adrrelasi a;
    adrdkt b=c.first;
    while(b !=nullptr){
        cout<<"dokter "<<b->info.nama<<endl;
        a=p.first;
         while(a !=nullptr){
            if(a->todkt->info.id == b->info.id){
                cout<<"nama pasien :"<<a->topas->info.nama<<"; ";
                cout<<"id :"<<a->topas->info.id<<", ";
                cout<<"penyakit :"<<a->topas->info.penyakit<<endl;
            }
            a=a->next;
        }
        cout<<"___________________________________________"<<endl;
        cout<< endl;
        b=b->next;
    }
}

void showAllpasAnddkt(listrelasi p,listpas c){
    adrrelasi a;
    adrpas b=c.first;
    while(b !=nullptr){
        cout<<"pasien "<<b->info.nama<<endl;
        a= p.first;
        while(a !=nullptr){
            if(a->topas->info.id == b->info.id){
                cout<<"nama dokter :"<<a->todkt->info.nama<<", ";
                cout<<"id :"<<a->todkt->info.id<<", ";
                cout<<"spesialis :"<<a->todkt->info.spesialis<<endl;

            }
            a=a->next;
        }
        cout<<"___________________________________________"<<endl;
        cout<< endl;
        b=b->next;
    }
}

int countpasFromdkt(listrelasi p,int idDok){
    adrrelasi a=p.first;
    int jumlah=0;
    while(a != nullptr){
        if (a->todkt->info.id == idDok){
            jumlah=jumlah+1;
        }
        a=a->next;
    }
    return jumlah;
}

int countdktFrompas(listrelasi p,int idPas){
    adrrelasi a=p.first;
    int jumlah=0;
    while(a != nullptr){
        if (a->topas->info.id == idPas){
            jumlah=jumlah+1;
        }
        a=a->next;
    }
    return jumlah;
}

int countpasNotdkt(listrelasi p,listpas c){
    adrrelasi a=p.first;
    adrpas b=c.first;
    bool d;
    int jumlah=0;
    while(b != nullptr){
        a=p.first;
        d=false;
        while (a != nullptr && !d){
            if(a->topas->info.id == b->info.id){
                d=true;
            }
            a=a->next;
        }
        b=b->next;
        if (d==false){
            jumlah=jumlah+1;
        }
    }
    return jumlah;
}

int countdktNotpas(listrelasi p,listdok c){
    adrrelasi a;
    adrdkt b=c.first;
    bool d;
    int jumlah=0;
    while(b != nullptr){
        a=p.first;
        d=false;
        while (a != nullptr && !d){
            if(a->todkt->info.id == b->info.id){
                d=true;
            }
            a=a->next;
        }
        b=b->next;
        if (d==false){
            jumlah=jumlah+1;
        }
    }
    return jumlah;
}

void editrelasiDok(listrelasi &p,int idDok,int idpas_target,int idPas_lama,listpas c){
    adrpas pasienBaru=findPas(c,idpas_target);
    adrrelasi a=p.first;
    bool found=false;
    if(pasienBaru ==nullptr){
        cout<<"pasien tidak ditemukan:";
    }else{
        while(a!=nullptr&& !found){
            if(a->todkt->info.id==idDok && a->topas->info.id==idPas_lama){
            cout<<"pasien lama:"<<a->topas->info.nama<<", ";
                a->topas=pasienBaru;
                found=true;
                cout<<"pasien baru:"<<a->topas->info.nama;

            }
            a=a->next;
        }
    }
    if(!found){
        cout<<"dokter dan pasien tidak ditemukan";
    }
}


void editrelasiPas(listrelasi &p,int idPas,int idDkt_target,int idDkt_lama,listdok c){
    adrdkt dokterbaru=findDokter(c,idDkt_target);
    adrrelasi a=p.first;
    bool found=false;
    if(dokterbaru ==nullptr){
        cout<<"dokter tidak ditemukan:";
    }else{
        while(a!=nullptr&&found==false){
            if(a->topas->info.id==idPas&&a->todkt->info.id==idDkt_lama){
            cout<<"dokter lama:"<<a->todkt->info.nama<<", ";
                a->todkt=dokterbaru;
                found=true;
                cout<<"dokter baru:"<<a->todkt->info.nama<<", ";
            }
            a=a->next;
        }
    }
    if(!found){
        cout<<"pasien dan dokter tidak ditemukan";
    }
}









