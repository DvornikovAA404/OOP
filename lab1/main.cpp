#include <iostream>
#include <string>
#include <vector>

using namespace std;

class PO {
    private:
        string Mark;
        int version;
    public:
        PO (string M, int v) { Mark=M; version=v; }

        void set_Mark(string M) { Mark = M; }
        void set_Version(int v) { version = v; }

        string get_Mark() { return Mark; }
        int get_Version() { return version; }

        void Show() {
            cout << "Торговая марка: " << Mark << endl;
            cout << "Версия: " << version << endl;
        }
};

int main(){
    vector<PO> List;
    int m = 0;
    while(true){
        string Mark = "";
        int version = 0;
        cout << "Торговая марка: ";
        cin >> Mark;
        cout << "Версия: ";
        cin >> version;
        if(Mark == "0"){ break; }
        List.emplace_back(Mark, version);
        cout << "=== Добавлена запись! ===" << endl;
        m++;
    }
    if (m == 0) { cout << "Записей нет!" << endl; return 0; }
    for(int i = 0; i<m; i++){
        cout << "=============================" << endl;
        List[i].Show();
    }
    return 0;
}
