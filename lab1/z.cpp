#include <iostream>
#include <vector>

using namespace std;

class Paral{
    private:
        int a;
        int b;
        int h;
    public:
        Paral () { a = 1; b = 1; h = 1; }
        Paral (int A, int B, int H) { a=A; b=B; h=H; }

        int getA() { return a; }
        int getB() { return b; }
        int getH() { return h; }

        void setA(int A) { a = A; }
        void setB(int B) { b = B; }
        void setH(int H) { h = H; }

        int getPerimeter() {
            int P = 4 * (a+b+h);
            return P;
        }
        int getS() {
            int S = 2 * (a*b + b*h + a*h);
            return S;
        }
        int getV() {
            int V = a*b*h;
            return V;
        }

        void Show(){
            cout << "a = " << a << endl;
            cout << "b = " << b << endl;
            cout << "h = " << h << endl;

            cout << "Периметр: " << getPerimeter() << endl;
            cout << "Площадь: " << getS() << endl;
            cout << "Объем:" << getV() << endl;
        }
};

int main(){
    vector<Paral> List;
    int N;
    cout << "Количество: ";
    cin >> N;
    List.emplace_back();
    for(int i = 1; i < N; i++){
        int a, b, c;
        cout << "a = ";
        cin >> a;
        cout << "b = ";
        cin >> b;
        cout << "c = ";
        cin >> c;
        List.emplace_back(a, b, c);
        cout << endl;
    }
    cout << "============= Вывод ===============" << endl;
    for(int i = 0; i<N; i++){
        List[i].Show();
    }
    cout << "============= МЕНЬШИЙ =============" << endl;
    int j = 0;
    for(int i = 0; i < N; i++){
        if(List[j].getV() > List[i].getV()){
            j = i;
        }
    }
    List[j].Show();
}