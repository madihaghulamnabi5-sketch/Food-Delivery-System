#include<iostream>
#include<fstream>
#include<string>
using namespace std;

// Global Arrays

string cartItem[50];
int cartQty[50];
int cartPrice[50];

int cartCount = 0;

// Function Prototypes

void welcome();
void showCategories();
void pizzaMenu();
void burgerMenu();
void drinksMenu();
void sandwichMenu();
void friesMenu();
void shawarmaMenu();
void pastaMenu();
void bbqMenu();
void dessertMenu();
void iceCreamMenu();

void viewCart();
void updateCart();
void removeItem();
void generateBill();
void saveOrderHistory(double finalBill);
void viewHistory();


// Welcome Screen

void welcome()
{
    cout<<"\n====================================";
    cout<<"\n      FOOD DELIVERY SYSTEM";
    cout<<"\n====================================";
    cout<<"\nWelcome To Online Food Ordering";
    cout<<"\n====================================\n";
}


// Categories

void showCategories()
{
    cout<<"\n========== CATEGORIES ==========";
    cout<<"\n1. Pizza";
    cout<<"\n2. Burger";
    cout<<"\n3. Drinks";
    cout<<"\n4. Sandwiches";
    cout<<"\n5. Fries";
    cout<<"\n6. Shawarma";
    cout<<"\n7. Pasta";
    cout<<"\n8. BBQ";
    cout<<"\n9. Desserts";
    cout<<"\n10. Ice Cream";
    cout<<"\n11. Checkout";
}


// Pizza

void pizzaMenu()
{
    cout<<"\n\n----- PIZZA MENU -----";
    cout<<"\n1. Chicken Pizza     Rs.1200";
    cout<<"\n2. Cheese Pizza      Rs.1000";
    cout<<"\n3. Pepperoni Pizza   Rs.1500";
    cout<<"\n4. Fajita Pizza      Rs.1200";
    
}


// Burger

void burgerMenu()
{
    cout<<"\n\n----- BURGER MENU -----";
    cout<<"\n1. Zinger Burger   Rs.650";
    cout<<"\n2. Beef Burger     Rs.700";
    cout<<"\n3. Cheese Burger   Rs.480";
    cout<<"\n4. BBQ Burger      Rs.550";
}


// Drinks

void drinksMenu()
{
    cout<<"\n\n----- DRINKS MENU -----";
    cout<<"\n1. Coke            Rs.150";
    cout<<"\n2. Pepsi           Rs.150";
    cout<<"\n3. Fanta           Rs.150";
    cout<<"\n4. Sprite          Rs.150";
}


// Sandwiches

void sandwichMenu()
{
    cout<<"\n\n----- SANDWICH MENU -----";
    cout<<"\n1. Club Sandwich      Rs.450";
    cout<<"\n2. Chicken Sandwich   Rs.500";
}


// Fries

void friesMenu()
{
    cout<<"\n\n----- FRIES MENU -----";
    cout<<"\n1. Regular Fries   Rs.250";
    cout<<"\n2. Loaded Fries    Rs.450";
    cout<<"\n3. Cheese Fries    Rs.550";
}


// Shawarma

void shawarmaMenu()
{
    cout<<"\n\n----- SHAWARMA MENU -----";
    cout<<"\n1. Chicken Shawarma   Rs.300";
    cout<<"\n2. Zinger Shawarma    Rs.400";
}


// Pasta

void pastaMenu()
{
    cout<<"\n\n----- PASTA MENU -----";
    cout<<"\n1. Alfredo Pasta    Rs.850";
    cout<<"\n2. Red Sauce Pasta  Rs.800";
}


// BBQ

void bbqMenu()
{
    cout<<"\n\n----- BBQ MENU -----";
    cout<<"\n1. Chicken Tikka   Rs.550";
    cout<<"\n2. Malai Boti      Rs.650";
}


// Desserts

void dessertMenu()
{
    cout<<"\n\n----- DESSERT MENU -----";
    cout<<"\n1. Chocolate Cake  Rs.350";
    cout<<"\n2. Brownie         Rs.300";
}


// Ice Cream

void iceCreamMenu()
{
    cout<<"\n\n----- ICE CREAM MENU -----";
    cout<<"\n1. Vanilla         Rs.200";
    cout<<"\n2. Chocolate       Rs.250";
    cout<<"\n3. Caramel         Rs.250";
    cout<<"\n4. Strawberry      Rs.250";
    cout<<"\n5. Mango           Rs.250";
}
// View Cart

void viewCart()
{
    if(cartCount==0)
    {
        cout<<"\nCart Is Empty\n";
        return;
    }

    cout<<"\n========== YOUR CART ==========\n";

    for(int i=0;i<cartCount;i++)
    {
        cout<<i+1<<". "
            <<cartItem[i]
            <<" | Qty: "<<cartQty[i]
            <<" | Price: Rs."
            <<cartPrice[i]
            <<endl;
    }
}


// Update Cart

void updateCart()
{
    int itemNo,newQty;

    viewCart();

    cout<<"\nEnter Item Number To Update: ";
    cin>>itemNo;

    if(itemNo>=1 && itemNo<=cartCount)
    {
        cout<<"Enter New Quantity: ";
        cin>>newQty;

        cartQty[itemNo-1]=newQty;

        cout<<"\nCart Updated Successfully.\n";
    }
    else
    {
        cout<<"\nInvalid Item Number.\n";
    }
}


// Remove Item

void removeItem()
{
    int itemNo;

    viewCart();

    cout<<"\nEnter Item Number To Remove: ";
    cin>>itemNo;

    if(itemNo>=1 && itemNo<=cartCount)
    {
        for(int i=itemNo-1;i<cartCount-1;i++)
        {
            cartItem[i]=cartItem[i+1];
            cartQty[i]=cartQty[i+1];
            cartPrice[i]=cartPrice[i+1];
        }

        cartCount--;

        cout<<"\nItem Removed Successfully.\n";
    }
    else
    {
        cout<<"\nInvalid Item Number.\n";
    }
}


// Delivery Charges

int getDeliveryCharges()
{
    int area;

    cout<<"\n========== DELIVERY AREA ==========\n";
    cout<<"1. Johar Town   (Rs.150)\n";
    cout<<"2. DHA          (Rs.250)\n";
    cout<<"3. Wapda Town   (Rs.200)\n";
    cout<<"4. Gulberg      (Rs.300)\n";
    cout<<"5. Model Town   (Rs.220)\n";

    cout<<"\nSelect Area: ";
    cin>>area;

    switch(area)
    {
        case 1:
            return 150;

        case 2:
            return 250;

        case 3:
            return 200;

        case 4:
            return 300;

        case 5:
            return 220;

        default:
            return 150;
    }
}


// Save Order History

void saveOrderHistory(double finalBill)
{
    ofstream file("orders.txt",ios::app);

    file<<"\n================================\n";
    file<<"NEW ORDER\n";
    file<<"================================\n";

    for(int i=0;i<cartCount;i++)
    {
        file<<cartItem[i]
            <<" Qty:"<<cartQty[i]
            <<" Amount:"
            <<cartQty[i]*cartPrice[i]
            <<endl;
    }

    file<<"\nFinal Bill: "<<finalBill<<endl;
    file<<"================================\n";

    file.close();
}


// View History

void viewHistory()
{
    ifstream file("orders.txt");

    string line;

    cout<<"\n========== ORDER HISTORY ==========\n";

    while(getline(file,line))
    {
        cout<<line<<endl;
    }

    file.close();
}
// Generate Final Bill

void generateBill()
{
    int subtotal = 0;

    for(int i=0; i<cartCount; i++)
    {
        subtotal += cartQty[i] * cartPrice[i];
    }

    int delivery = getDeliveryCharges();

    double discount = 0;

    if(subtotal >= 3000)
    {
        discount = subtotal * 0.10;
    }

    double finalBill =
    subtotal + delivery - discount;

    cout<<"\n\n========== FINAL BILL ==========\n";

    for(int i=0; i<cartCount; i++)
    {
        cout<<cartItem[i]
            <<" Qty:"<<cartQty[i]
            <<" Amount: Rs."
            <<cartQty[i] * cartPrice[i]
            <<endl;
    }

    cout<<"\nSubtotal: Rs."<<subtotal;
    cout<<"\nDelivery Charges: Rs."<<delivery;
    cout<<"\nDiscount: Rs."<<discount;
    cout<<"\nFinal Bill: Rs."<<finalBill;

    cout<<"\n\nPayment Method: Cash On Delivery";
    cout<<"\nOrder Confirmed Successfully\n";

    saveOrderHistory(finalBill);
}
int main()
{
    int category, choice, qty;
    char more;

    welcome();

    do
    {
        showCategories();

        cout<<"\n\nEnter Category: ";
        cin>>category;

        if(category==11)
        {
            break;
        }

        switch(category)
        {
	
        {
            case 1:
               do {
    pizzaMenu();
    cout << "\nSelect Item: ";
    cin >> choice;
    if (choice < 1 || choice > 4) {
        cout << "\nInvalid Choice, Select Again From Above Menu.\n";
    }
} while (choice < 1 || choice > 4);
cout << "Quantity: ";
    break;
}
                cout<<"Quantity: ";
                cin>>qty;

                if(choice==1)
                {
                    cartItem[cartCount]="Chicken Pizza";
                    cartQty[cartCount]=qty;
                    cartPrice[cartCount]=1200;
                    cartCount++;
                }
                else if(choice==2)
                {
                    cartItem[cartCount]="Cheese Pizza";
                    cartQty[cartCount]=qty;
                    cartPrice[cartCount]=1000;
                    cartCount++;
                }
                	else if(choice==3)
               {
    cartItem[cartCount]="Pepperoni Pizza";
    cartQty[cartCount]=qty;
    cartPrice[cartCount]=1500;
    cartCount++;
                  }
                  else if(choice==4)
              {
    cartItem[cartCount]="Fajita Pizza";
    cartQty[cartCount]=qty;
    cartPrice[cartCount]=1200;
    cartCount++;
}
                break;

            case 2:
                burgerMenu();
                cout<<"\nSelect Item: ";
                cin>>choice;
                if(choice<1 || choice>4)
{
    cout<<"\nInvalid Choice !";
    break;
}
                cout<<"Quantity: ";
                cin>>qty;

                if(choice==1)
                {
                    cartItem[cartCount]="Zinger Burger";
                    cartQty[cartCount]=qty;
                    cartPrice[cartCount]=650;
                    cartCount++;
                }
                else if(choice==2)
                {
                    cartItem[cartCount]="Beef Burger";
                    cartQty[cartCount]=qty;
                    cartPrice[cartCount]=700;
                    cartCount++;
                }
                else if(choice==3)
{
    cartItem[cartCount]="Cheese Burger";
    cartQty[cartCount]=qty;
    cartPrice[cartCount]=480;
    cartCount++;
}
else if(choice==4)
{
    cartItem[cartCount]="BBQ  Burger";
    cartQty[cartCount]=qty;
    cartPrice[cartCount]=550;
    cartCount++;
}
                break;

            case 3:
                drinksMenu();
                
                if(choice<1 || choice>4)
{
    cout<<"\nInvalid Choice !";
    drinksMenu();
    cout<<"\nSelect Item: ";
                cin>>choice;
    break;
}
                cout<<"Quantity: ";
                cin>>qty;

                if(choice==1)
                {
                    cartItem[cartCount]="Coke";
                    cartQty[cartCount]=qty;
                    cartPrice[cartCount]=150;
                    cartCount++;
                }
                else if(choice==2)
                {
                    cartItem[cartCount]="Pepsi";
                    cartQty[cartCount]=qty;
                    cartPrice[cartCount]=150;
                    cartCount++;
                }
                else if(choice==3)
{
    cartItem[cartCount]="Fanta";
    cartQty[cartCount]=qty;
    cartPrice[cartCount]=150;
    cartCount++;
}
else if(choice==4)
{
    cartItem[cartCount]="Sprite";
    cartQty[cartCount]=qty;
    cartPrice[cartCount]=150;
    cartCount++;
}
                break;

            case 4:
                sandwichMenu();
                cout<<"\nSelect Item: ";
                cin>>choice;
                if(choice<1 || choice>2)
{
    cout<<"\nInvalid Choice !";
    break;
}
                cout<<"Quantity: ";
                cin>>qty;

                if(choice==1)
                {
                    cartItem[cartCount]="Club Sandwich";
                    cartQty[cartCount]=qty;
                    cartPrice[cartCount]=450;
                    cartCount++;
                }
                else if(choice==2)
                {
                    cartItem[cartCount]="Chicken Sandwich";
                    cartQty[cartCount]=qty;
                    cartPrice[cartCount]=500;
                    cartCount++;
                }
               
                break;

            case 5:
                friesMenu();
                cout<<"\nSelect Item: ";
                cin>>choice;
                if(choice<1 || choice>3)
{
    cout<<"\nInvalid Choice !";
    break;
}
                cout<<"Quantity: ";
                cin>>qty;

                if(choice==1)
                {
                    cartItem[cartCount]="Regular Fries";
                    cartQty[cartCount]=qty;
                    cartPrice[cartCount]=250;
                    cartCount++;
                }
                else if(choice==2)
                {
                    cartItem[cartCount]="Loaded Fries";
                    cartQty[cartCount]=qty;
                    cartPrice[cartCount]=450;
                    cartCount++;
                }
                else if(choice==3)
{
    cartItem[cartCount]="Cheese Fries";
    cartQty[cartCount]=qty;
    cartPrice[cartCount]=150;
    cartCount++;
}

                break;

            case 6:
                shawarmaMenu();
                cout<<"\nSelect Item: ";
                cin>>choice;
                if(choice<1 || choice>2)
{
    cout<<"\nInvalid Choice !";
    break;
}
                cout<<"Quantity: ";
                cin>>qty;

                if(choice==1)
                {
                    cartItem[cartCount]="Chicken Shawarma";
                    cartQty[cartCount]=qty;
                    cartPrice[cartCount]=300;
                    cartCount++;
                }
                else if(choice==2)
                {
                    cartItem[cartCount]="Zinger Shawarma";
                    cartQty[cartCount]=qty;
                    cartPrice[cartCount]=400;
                    cartCount++;
                }
 
                break;

            case 7:
                pastaMenu();
                cout<<"\nSelect Item: ";
                cin>>choice;
                if(choice<1 || choice>3)
{
    cout<<"\nInvalid Choice !";
    break;
}
                cout<<"Quantity: ";
                cin>>qty;

                if(choice==1)
                {
                    cartItem[cartCount]="Alfredo Pasta";
                    cartQty[cartCount]=qty;
                    cartPrice[cartCount]=850;
                    cartCount++;
                }
                else if(choice==2)
                {
                    cartItem[cartCount]="Red Sauce Pasta";
                    cartQty[cartCount]=qty;
                    cartPrice[cartCount]=800;
                    cartCount++;
                }
                else if(choice==3)
                break;

            case 8:
                bbqMenu();
                cout<<"\nSelect Item: ";
                cin>>choice;
                if(choice<1 || choice>2)
{
    cout<<"\nInvalid Choice !";
    break;
}
                cout<<"Quantity: ";
                cin>>qty;

                if(choice==1)
                {
                    cartItem[cartCount]="Chicken Tikka";
                    cartQty[cartCount]=qty;
                    cartPrice[cartCount]=550;
                    cartCount++;
                }
                else if(choice==2)
                {
                    cartItem[cartCount]="Malai Boti";
                    cartQty[cartCount]=qty;
                    cartPrice[cartCount]=650;
                    cartCount++;
                }
               

                break;

            case 9:
                dessertMenu();
                cout<<"\nSelect Item: ";
                cin>>choice;
                if(choice<1 || choice>2)
{
    cout<<"\nInvalid Choice !";
    break;
}
                cout<<"Quantity: ";
                cin>>qty;

                if(choice==1)
                {
                    cartItem[cartCount]="Chocolate Cake";
                    cartQty[cartCount]=qty;
                    cartPrice[cartCount]=350;
                    cartCount++;
                }
                else if(choice==2)
                {
                    cartItem[cartCount]="Brownie";
                    cartQty[cartCount]=qty;
                    cartPrice[cartCount]=300;
                    cartCount++;
                }
                break;

            case 10:
                iceCreamMenu();
                cout<<"\nSelect Item: ";
                cin>>choice;
                if(choice<1 || choice>5)
{
    cout<<"\nInvalid Choice !";
    break;
}
                cout<<"Quantity: ";
                cin>>qty;

                if(choice==1)
                {
                    cartItem[cartCount]="Vanilla Ice Cream";
                    cartQty[cartCount]=qty;
                    cartPrice[cartCount]=200;
                    cartCount++;
                }
                else if(choice==2)
                {
                    cartItem[cartCount]="Chocolate Ice Cream";
                    cartQty[cartCount]=qty;
                    cartPrice[cartCount]=250;
                    cartCount++;
                }
                else if(choice==3)
{
    cartItem[cartCount]="Caramel";
    cartQty[cartCount]=qty;
    cartPrice[cartCount]=250;
    cartCount++;
}
else if(choice==4)
{
    cartItem[cartCount]="Strawberry";
    cartQty[cartCount]=qty;
    cartPrice[cartCount]=250;
    cartCount++;
}
else if(choice==5)
{
    cartItem[cartCount]="Mango";
    cartQty[cartCount]=qty;
    cartPrice[cartCount]=250;
    cartCount++;
}
                break;

            default:
                cout<<"\nInvalid Choice";
        	}

        cout<<"\nAdd More Items? (Y/N): ";
        cin>>more;

    }while(more=='Y' || more=='y');


    int option;

    do
    {
        cout<<"\n\n========== CART MENU ==========";
        cout<<"\n1. View Cart";
        cout<<"\n2. Update Cart";
        cout<<"\n3. Remove Item";
        cout<<"\n4. Checkout";
        cout<<"\n5. View Order History";
        cout<<"\n6. Exit";

        cout<<"\nEnter Choice: ";
        cin>>option;

        switch(option)
        {
            case 1:
                viewCart();
                break;

            case 2:
                updateCart();
                break;

            case 3:
                removeItem();
                break;

            case 4:
                generateBill();
                break;

            case 5:
                viewHistory();
                break;
        }

    }while(option!=6);

    return 0;
}
