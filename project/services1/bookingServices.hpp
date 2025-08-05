#include <iostream>
using namespace std;
template <typename T>
class BookingServices
{
public:
    void bookTicket(string userId, string entityId);
    void cancelTicket(string userId, string entityId);
    void viewBookedTickets(string userId, string entityId);

private:
    void saveBooking(T entity);
};
