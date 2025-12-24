#include <iostream>
#include "tubes.h"

using namespace std;

int main(){
    listdok LD;
    listpas LP;
    listrelasi LR;

    createListdok(LD);
    createListpas(LP);
    createListrelasi(LR);

    int pilih;
    do{
        cout << endl;
        cout << "===================================" << endl;
        cout << "      APLIKASI RUMAH SAKIT    " << endl;
        cout << "===================================" << endl;
        cout << "1. Tambahkan Dokter" << endl;
        cout << "2. Tambahkan Pasien" << endl;
        cout << "3. Hubungkan relasi dokter ke pasien" << endl;
        cout << "-----------------------------------" << endl;
        cout << "4. Hapus Dokter" << endl;
        cout << "5. Hapus Pasien" << endl;
        cout << "6. Hapus Relasi" << endl;
        cout << "-----------------------------------" << endl;
        cout << "7. Cari Dokter" << endl;
        cout << "8. Cari Pasien" << endl;
        cout << "9. Cek Relasi Dokter & Pasien" << endl;
        cout << "-----------------------------------" << endl;
        cout << "10. Tampilkan Semua Dokter" << endl;
        cout << "11. Tampilkan Semua Pasien" << endl;
        cout << "12. Tampilkan Pasien dari Dokter Tertentu" << endl;
        cout << "13. Tampilkan Dokter dari Pasien Tertentu" << endl;
        cout << "-----------------------------------" << endl;
        cout << "14. Tampilkan Semua Dokter & Pasiennya" << endl;
        cout << "15. Tampilkan Semua Pasien & Dokternya" << endl;
        cout << "-----------------------------------" << endl;
        cout << "16. Hitung Pasien dari Dokter Tertentu" << endl;
        cout << "17. Hitung Dokter dari Pasien Tertentu" << endl;
        cout << "18. Hitung Pasien tanpa Dokter" << endl;
        cout << "19. Hitung Dokter tanpa Pasien" << endl;
        cout << "-----------------------------------" << endl;
        cout << "20. Edit Relasi Dokter / Pasien" << endl;
        cout << "0. Keluar" << endl;
        cout << "-----------------------------------" << endl;
        cout << "Pilih menu : ";
        cin >> pilih;

       if(pilih == 1){
        int metode;
        cout << "1. First\n2. Last\n3. After\nPilih metode: ";
        cin >> metode;

        dokter d;
        cout << "ID Dokter   : "; cin >> d.id;
        cout << "Nama Dokter : "; cin >> d.nama;
        cout << "Spesialis   : "; cin >> d.spesialis;

        adrdkt baru = allocDokter(d);

        if(metode == 1){
            insertFirstdok(LD, baru);
            cout << "dokter berhasil ditambahkan (first)" << endl;
        } else if(metode == 2){
            insertLastdok(LD, baru);
              cout << "dokter berhasil ditambahkan (Last)" << endl;
        } else if(metode == 3){
            if(LD.first == nullptr){
                cout << "Gagal: List dokter kosong, tidak bisa Insert After." << endl;
            } else {
                int idTarget;
                cout << " Masukkan setelah ID Dokter yang diinginkan  : ";
                cin >> idTarget;

                adrdkt target = findDokter(LD, idTarget);
                if(target == nullptr){
                    cout << "Gagal: Dokter target tidak ditemukan." << endl;
                } else {
                    insertAfterdok(LD, baru, target);
                      cout << "dokter berhasil ditambahkan (after)" << endl;
                }
            }
        } else {
            cout << "Metode tidak valid." << endl;
        }
        }

        else if(pilih == 2){
            int metode;
            cout << "1. First\n2. Last\n3. After\nPilih metode: ";
            cin >> metode;

            pasien p;
            cout << "ID Pasien       : "; cin >> p.id;
            cout << "Nama Pasien     : "; cin >> p.nama;
            cout << "Jenis Kelamin   : "; cin >> p.jenis_kelamin;
            cout << "Penyakit        : "; cin >> p.penyakit;
            cout << "Umur            : "; cin >> p.umur;

            adrpas baru = allocPasien(p);

            if(metode == 1){
                insertFirstpas(LP, baru);
                  cout << "Pasien berhasil ditambahkan (first)" << endl;

            } else if(metode == 2){
                insertLastpas(LP, baru);
                cout << "Pasien berhasil ditambahkan (last)" << endl;

            } else if(metode == 3){
                if(LP.first == nullptr){
                    cout << "Gagal: List pasien kosong, tidak bisa Insert After." << endl;
                } else {
                    int idTarget;
                    cout << "Insert setelah ID Pasien: ";
                    cin >> idTarget;

                    adrpas target = findPas(LP, idTarget);
                    if(target == nullptr){
                        cout << "Gagal: Pasien target tidak ditemukan." << endl;
                    } else {
                        insertAfterpas(LP, baru, target);
                         cout << "pasien berhasil ditambahkan (after)" << endl;
                    }
                }
            } else {
                cout << "Metode tidak valid." << endl;
            }
        }

        else if(pilih == 3){
            int metode;
            cout << "1. First\n2. Last\n3. After\nPilih metode: ";
            cin >> metode;

            int idD, idP;
            cout << "ID Dokter: "; cin >> idD;
            cout << "ID Pasien: "; cin >> idP;

            adrdkt d = findDokter(LD, idD);
            adrpas p = findPas(LP, idP);

            if(d == nullptr || p == nullptr){
                cout << "Gagal: Dokter atau Pasien tidak ditemukan." << endl;
            } else {
                if(findRelasi(LR, idD, idP) != nullptr){
                    cout << "Gagal: Relasi sudah ada." << endl;
                } else {
                    adrrelasi baru = allocRelasi(d, p);

                    if(metode == 1){
                        insertFirstrelasi(LR, baru);
                        cout << "relasi berhasil ditambahkan (first)" << endl;
                    } else if(metode == 2){
                        insertLastrelasi(LR, baru);
                        cout << " relasi berhasil ditambahkan (last)" << endl;
                    } else if(metode == 3){
                        if(LR.first == nullptr){
                            cout << "Gagal: List relasi kosong, tidak bisa Insert After." << endl;
                        } else {
                            int idDT, idPT;
                            cout << "Insert setelah relasi (ID Dokter target): ";
                            cin >> idDT;
                            cout << "Insert setelah relasi (ID Pasien target): ";
                            cin >> idPT;

                            adrrelasi target = findRelasi(LR, idDT, idPT);
                            if(target == nullptr){
                                cout << "Gagal: Relasi target tidak ditemukan." << endl;
                            } else {
                                insertAfterrelasi(LR, baru, target);
                                cout << "relasi berhasil di tambahkan (after)" << endl;
                            }
                        }
                    } else {
                        cout << "Metode tidak valid." << endl;
                    }
                }
            }
        }

        else if(pilih == 4){
            int metode;
            cout << "1. Dokter pertama (First) \n2. Dokter Terakhir (Last)\n3. Setelah Dokter yang diinginkan (After)\n4. By ID Dokter\n Pilih metode: ";
            cin >> metode;

            if(LD.first == nullptr){
                cout << "Gagal: List dokter kosong." << endl;
            } else {
                adrdkt del;

                if(metode == 1){
                    deleteFirstdok(LD, del);
                    cout <<" dokter berhasil di hapus (first)" << endl;
                } else if(metode == 2){
                    deleteLastdok(LD, del);
                    cout <<" dokter berhasil di hapus (last)" << endl;
                } else if(metode == 3){
                    int idTarget;
                    cout << "Delete setelah ID Dokter: ";
                    cin >> idTarget;

                    adrdkt target = findDokter(LD, idTarget);
                    if(target == nullptr){
                        cout << "Gagal: Dokter target tidak ditemukan." << endl;
                    } else if(target->next == nullptr){
                        cout << "Gagal: Tidak ada node setelah target." << endl;
                    } else {
                        deleteAfterdok(LD, del, target);
                        cout <<" dokter berhasil di hapus (after)" << endl;
                    }
                } else if(metode == 4){
                    int id;
                    cout << "ID Dokter yang dihapus: ";
                    cin >> id;

                    if(findDokter(LD, id) == nullptr){
                        cout << "Gagal: Dokter tidak ditemukan." << endl;
                    } else {
                        deleteDokterById(LR, LD, id);
                        cout << " dokter berhasil dihapus " << endl;
                    }
                } else {
                    cout << "Metode tidak valid." << endl;
                }
            }
        }

        else if(pilih == 5){
            int metode;
            cout << "1. First\n2. Last\n3. After\n4. By ID\nPilih metode: ";
            cin >> metode;

            if(LP.first == nullptr){
                cout << "Gagal: List pasien kosong." << endl;
            } else {
                adrpas del;

                if(metode == 1){
                    deleteFirstpas(LP, del);
                    cout <<" pasien berhasil di hapus (first)" << endl;
                } else if(metode == 2){
                    deleteLastpas(LP, del);
                    cout <<" pasien berhasil di hapus (Last)" << endl;
                } else if(metode == 3){
                    int idTarget;
                    cout << "Delete setelah ID Pasien: ";
                    cin >> idTarget;

                    adrpas target = findPas(LP, idTarget);
                    if(target == nullptr){
                        cout << "Gagal: Pasien target tidak ditemukan." << endl;
                    } else if(target->next == nullptr){
                        cout << "Gagal: Tidak ada node setelah target." << endl;
                    } else {
                        deleteAfterpas(LP, del, target);
                        cout <<" pasien berhasil di hapus (after)" << endl;
                    }
                } else if(metode == 4){
                    int id;
                    cout << "ID Pasien yang dihapus: ";
                    cin >> id;

                    if(findPas(LP, id) == nullptr){
                        cout << "Gagal: Pasien tidak ditemukan." << endl;
                    } else {
                        deletePasienById(LR, LP, id);
                        cout << "berhasil di hapus" << endl;
                    }
                } else {
                    cout << "Metode tidak valid." << endl;
                }
            }
        }

        else if(pilih == 6){
            int metode;
            cout << "1. First\n2. Last\n3. After\n4. By Pair(ID Dokter & ID Pasien)\nPilih metode: ";
            cin >> metode;

            if(LR.first == nullptr){
                cout << "Gagal: List relasi kosong." << endl;
            } else {
                adrrelasi del;

                if(metode == 1){
                    deleteFirstrelasi(LR, del);
                    cout << " relasi berhasil di hapus" << endl;
                } else if(metode == 2){
                    deleteLastrelasi(LR, del);
                    cout << " relasi berhasil di hapus" << endl;
                } else if(metode == 3){
                    int idDT, idPT;
                    cout << "Delete setelah relasi (ID Dokter target): ";
                    cin >> idDT;
                    cout << "Delete setelah relasi (ID Pasien target): ";
                    cin >> idPT;

                    adrrelasi target = findRelasi(LR, idDT, idPT);
                    if(target == nullptr){
                        cout << "Gagal: Relasi target tidak ditemukan." << endl;
                    } else if(target->next == nullptr){
                        cout << "Gagal: Tidak ada node setelah target." << endl;
                    } else {
                        deleteAfterrelasi(LR, del, target);
                        cout << " relasi berhasil di hapus" << endl;
                    }
                } else if(metode == 4){
                    int idD, idP;
                    cout << "ID Dokter : "; cin >> idD;
                    cout << "ID Pasien : "; cin >> idP;

                    adrrelasi r = findRelasi(LR, idD, idP);
                    if(r == nullptr){
                        cout << "Gagal: Relasi tidak ditemukan." << endl;
                    } else {
                        if(r == LR.first){
                            deleteFirstrelasi(LR, del);
                        } else {
                            adrrelasi q = LR.first;
                            while(q->next != r){
                                q = q->next;
                            }
                            deleteAfterrelasi(LR, del, q);
                        }
                    }
                } else {
                    cout << "Metode tidak valid." << endl;
                }
            }
        }

        else if(pilih == 7){
            int id;
            cout << "ID Dokter : "; cin >> id;
            adrdkt d = findDokter(LD, id);
            if(d != nullptr){
                cout << "Dokter ditemukan : " << d->info.nama << endl;
            } else {
                cout << "Dokter tidak ditemukan" << endl;
            }
        }
        else if(pilih == 8){
            int id;
            cout << "ID Pasien : "; cin >> id;
            adrpas p = findPas(LP, id);
            if(p != nullptr){
                cout << "Pasien ditemukan : " << p->info.nama << endl;
            } else {
                cout << "Pasien tidak ditemukan" << endl;
            }
        }
        else if(pilih == 9){
            int idD, idP;
            cout << "ID Dokter : "; cin >> idD;
            cout << "ID Pasien : "; cin >> idP;
            if(findRelasi(LR, idD, idP) != nullptr){
                cout << "Memiliki relasi" << endl;
            } else {
                cout << "Tidak memiliki relasi" << endl;
            }
        }
        else if(pilih == 10){
            if(LD.first == nullptr){
            cout << "Belum ada data dokter." << endl;
            } else {
            showAllDokter(LD);
            }
        }
        else if(pilih == 11){
            if(LP.first == nullptr){
            cout << "Belum ada data pasien." << endl;
            } else {
            showAllPasien(LP);
            }
        }
        else if(pilih == 12){
            int id;
            cout << "ID Dokter : "; cin >> id;
            showPasFromDkt(LR, id);
        }
        else if(pilih == 13){
            int id;
            cout << "ID Pasien : "; cin >> id;
            showDktFromPas(LR, id);
        }
        else if(pilih == 14){
            showAlldktAndpas(LR, LD);
        }
        else if(pilih == 15){
            showAllpasAnddkt(LR, LP);
        }
        else if(pilih == 16){
            int id;
            cout << "ID Dokter : "; cin >> id;
            cout << "Jumlah Pasien : " << countpasFromdkt(LR, id) << endl;
        }
        else if(pilih == 17){
            int id;
            cout << "ID Pasien : "; cin >> id;
            cout << "Jumlah Dokter : " << countdktFrompas(LR, id) << endl;
        }
        else if(pilih == 18){
            cout << "Pasien tanpa dokter : " << countpasNotdkt(LR, LP) << endl;
        }
        else if(pilih == 19){
            cout << "Dokter tanpa pasien : " << countdktNotpas(LR, LD) << endl;
        }
        else if(pilih == 20){
    int opsi;
    cout << "1. Edit relasi berdasarkan Dokter\n";
    cout << "2. Edit relasi berdasarkan Pasien\n";
    cout << "Pilih opsi: ";
    cin >> opsi;

    if(opsi == 1){
        int idD, idPbaru, idPlama;
        cout << "ID Dokter        : "; cin >> idD;
        cout << "ID Pasien Lama   : "; cin >> idPlama;
        cout << "ID Pasien Baru   : "; cin >> idPbaru;
        editrelasiDok(LR, idD, idPbaru, idPlama, LP);
    }
    else if(opsi == 2){
        int idP, idDbaru, idDlama;
        cout << "ID Pasien        : "; cin >> idP;
        cout << "ID Dokter Lama   : "; cin >> idDlama;
        cout << "ID Dokter Baru   : "; cin >> idDbaru;
        editrelasiPas(LR, idP, idDbaru, idDlama, LD);
    }
    else{
        cout << "Opsi tidak valid" << endl;
    }
}


    } while(pilih != 0);

    return 0;
}
