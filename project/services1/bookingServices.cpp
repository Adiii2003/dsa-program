#include "bookingServices.hpp"
template<typename T>
void BookingServices<T>::bookTicket(string userId, string entityId)
{
    // Logic to book a ticket
    cout << "Booking ticket for user: " << userId << " for entity: " << entityId << endl;
    T entity;
    saveBooking(entity);
}