#include <iostream>
#include <string>
#include <vector>
#include <iomanip>

using namespace std;

class Review
{
public:
    int id{};
    string name;
    string feedback;
    float rating;

    Review() : id(0), name("N/A"), feedback("N/A"), rating(0) {}

    Review(int id, string name, string feedback, float rating)
        : id(id), name(name), feedback(feedback), rating(rating) {}
};

class Book
{
public:
    int id;
    string title;
    string author;
    float price;
    float reviews;

    Book() : title("N/A"), author("N/A"), id(0), price(0), reviews(0) {}

    Book(string title, string author, int id, float price, float reviews)
        : title(title), author(author), id(id), price(price), reviews(reviews) {}
};

class Product
{
public:
    int id;
    string title, description, is_available;
    float qty, price;

    Product() : id(0), title("N/A"), description("N/A"), is_available("No"), qty(0), price(0) {}

    Product(int id, string title, string description, string is_available, float qty, float price)
        : id(id), title(title), description(description), is_available(is_available), qty(qty), price(price) {}
};

class User
{
public:
    int id, phone;
    string first_name, last_name, address, email, username, password, role;

    User() : id(0), phone(0), first_name("N/A"), last_name("N/A"), address("N/A"),
             email("N/A"), username("N/A"), password("N/A"), role("Customer") {}

    User(int id, int phone, string first_name, string last_name, string address,
         string email, string username, string password, string role)
        : id(id), phone(phone), first_name(first_name), last_name(last_name), address(address),
          email(email), username(username), password(password), role(role) {}
};

int main()
{
    system("cls");

    Book book1("Atomic Habits", "James Clear", 101, 14.99, 4.8);
    Book book2("The Hobbit", "J.R.R. Tolkien", 102, 12.50, 4.7);

    Review rev1(1, "Alice Smith", "Great book, life changing!", 5.0);
    Review rev2(2, "Bob Jones", "Good practical advice.", 4.5);

    Product prod1(501, "Bookmark", "Leather magnetic bookmark", "Yes", 150, 3.99);
    Product prod2(502, "Reading Light", "Clip-on LED night light", "Yes", 45, 12.49);

    User user1(1001, 012345, "vathana", "Super", "123 ChomChav", "vathana@gmail.com", "vathana", "vathana21", "Admin");
    User user2(1002, 012345, "Sovannary", "Vy", "123 ThmarPUk", "RXY@email.com", "RXY", "sovannary12", "Coutomer");

    cout << fixed << setprecision(2);

    cout << "=========================================================================" << endl;
    cout << "                               BOOKS                                     " << endl;
    cout << "=========================================================================" << endl;
    cout << left << setw(10) << "Book ID"
         << setw(25) << "Title"
         << setw(20) << "Author"
         << setw(10) << "Price"
         << setw(10) << "Rating" << endl;
    cout << "-------------------------------------------------------------------------" << endl;
    cout << left << setw(10) << book1.id
         << setw(25) << book1.title
         << setw(20) << book1.author
         << "$" << setw(9) << book1.price
         << setw(10) << book1.reviews << endl;
    cout << left << setw(10) << book2.id
         << setw(25) << book2.title
         << setw(20) << book2.author
         << "$" << setw(9) << book2.price
         << setw(10) << book2.reviews << endl;
    cout << "=========================================================================" << endl;

    cout << "=========================================================================" << endl;
    cout << "                              REVIEWS                                    " << endl;
    cout << "=========================================================================" << endl;
    cout << left << setw(10) << "Rev ID"
         << setw(20) << "Reviewer"
         << setw(35) << "Feedback"
         << setw(10) << "Rating" << endl;
    cout << "-------------------------------------------------------------------------" << endl;
    cout << left << setw(10) << rev1.id
         << setw(20) << rev1.name
         << setw(35) << rev1.feedback
         << setw(10) << rev1.rating << endl;
    cout << left << setw(10) << rev2.id
         << setw(20) << rev2.name
         << setw(35) << rev2.feedback
         << setw(10) << rev2.rating << endl;
    cout << "=========================================================================" << endl;

    cout << "=========================================================================" << endl;
    cout << "                             PRODUCTS                                    " << endl;
    cout << "=========================================================================" << endl;
    cout << left << setw(10) << "Prod ID"
         << setw(20) << "Title"
         << setw(25) << "Description"
         << setw(10) << "Qty"
         << setw(10) << "Price"
         << setw(10) << "Stock" << endl;
    cout << "-------------------------------------------------------------------------" << endl;
    cout << left << setw(10) << prod1.id
         << setw(20) << prod1.title
         << setw(25) << prod1.description
         << setw(10) << static_cast<int>(prod1.qty)
         << "$" << setw(9) << prod1.price
         << setw(10) << prod1.is_available << endl;
    cout << left << setw(10) << prod2.id
         << setw(20) << prod2.title
         << setw(25) << prod2.description
         << setw(10) << static_cast<int>(prod2.qty)
         << "$" << setw(9) << prod2.price
         << setw(10) << prod2.is_available << endl;
    cout << "=========================================================================" << endl;

    cout << "===============================================================================================================" << endl;
    cout << "                                                 USERS                                                         " << endl;
    cout << "===============================================================================================================" << endl;
    cout << left << setw(10) << "User ID"
         << setw(22) << "Name"
         << setw(22) << "Email"
         << setw(12) << "Phone"
         << setw(15) << "Username"
         << setw(15) << "Role"
         << setw(20) << "Address" << endl;
    cout << "---------------------------------------------------------------------------------------------------------------" << endl;
    cout << left << setw(10) << user1.id
         << setw(22) << (user1.first_name + " " + user1.last_name)
         << setw(22) << user1.email
         << setw(12) << user1.phone
         << setw(15) << user1.username
         << setw(15) << user1.role
         << setw(20) << user1.address << endl;
    cout << left << setw(10) << user2.id
         << setw(22) << (user2.first_name + " " + user2.last_name)
         << setw(22) << user2.email
         << setw(12) << user2.phone
         << setw(15) << user2.username
         << setw(15) << user2.role
         << setw(20) << user2.address << endl;
    cout << "===============================================================================================================" << endl;

    return 0;
}