#include <iostream>
using namespace std;

class Trip
{
private:
    float distance;
    float rate;
public:
    Trip()
    {
        distance = 0;
        rate = 12.5f;
    }

    void set_distance(float dist)
    {
        if (dist >= 0)
        {
            distance = dist;
        }
        else
        {
            cout << "Invalid distance!" << endl;
        }
    }

    void set_rate_per_km(float rate)
    {
        if (rate > 0)
        {
            distance = rate;
        }
        else
        {
            cout << "Invalid rate!" << endl;
        }
    }

    float get_fare()
    {
        return distance * rate;
    }
};

int main()
{
    Trip trip;

    float dist, rate;
    cin >> dist >> rate;

    trip.set_distance(dist);
    trip.set_rate_per_km(rate);

    cout.setf(ios::fixed);
    cout.precision(2);

    cout << "Fare: " << trip.get_fare() << endl;

    return 0;
}