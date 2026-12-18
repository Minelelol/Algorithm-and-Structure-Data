#include <iostream>
using namespace std;

class Point2D {
private:
    int x, y;

public:
    Point2D(int x = 0, int y = 0) : x(x), y(y) {}

    int getX() const { return x; }
    int getY() const { return y; }

    void move(int dx, int dy) {
        x += dx;
        y += dy;
    }
};

void printPoint(const string& label, const Point2D& p) {
    cout << label << ": (" << p.getX() << ", " << p.getY() << ")\n";
}

int main() {
    // 1. Membuat objek dengan nilai default (0, 0) dan nilai kustom
    Point2D origin;
    Point2D p1(99, 3);
    Point2D p2(-4, 10);

    printPoint("Origin", origin);
    printPoint("p1 awal", p1);
    printPoint("p2 awal", p2);

    // 2. Memanggil method move() untuk menggeser titik
    p1.move(1, -1);
    p2.move(4, -5);

    printPoint("p1 setelah move(1, -1)", p1);
    printPoint("p2 setelah move(4, -5)", p2);

    // 3. Mengambil nilai koordinat secara langsung menggunakan getter
    cout << "Koordinat X dari p1: " << p1.getX() << "\n";
    cout << "Koordinat Y dari p1: " << p1.getY() << "\n";

    return 0;
}