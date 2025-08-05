#include <bits/stdc++.h>
using namespace std;
class Point
{
public:
    double x;
    double y;
    Point() : x(0), y(0) {}
    Point(double x, double y)
    {
        this->x = x;
        this->y = y;
    }
};
class Polygon
{
public:
    Point *points;
    int nPoints;
    Polygon(int nPoints)
    {
        this->nPoints = nPoints;
        points = new Point[nPoints]();
    }
};
double areaOfPolygon(Polygon p, int n)
{
    double Farea = 0;
    for (int i = 1; i < n - 1; i++)
    {
        double x1 = p.points[i].x - p.points[0].x;
        double y1 = p.points[i].y - p.points[0].y;
        double x2 = p.points[i + 1].x - p.points[0].x;
        double y2 = p.points[i + 1].y - p.points[0].y;
        double cross_product = x1 * y2 - x2 * y1;
        Farea += cross_product;
    }
    return abs(Farea / 2);
}
int main()
{
    int n;
    cout << "Enter the number of points in polygon:->";
    cin >> n;
    Polygon p(n);

    for (int i = 0; i < n; i++)
    {
        double x, y;
        cout << "Enter the Coordinates of Points for Polygon:->";
        cin >> x >> y;
        p.points[i] = Point(x, y);
        cout << "\n";
    }
    cout << "Area of polygon is:-> " << areaOfPolygon(p, n) << "\n";
    return 0;
}