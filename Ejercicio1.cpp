#include <iostream>


//Este es el primero de la lista
using namespace std;


struct Product {
   int Id;
   string Name;
   float Price;
   int Stock;
};


void Search(Product products[], int n) {
   int Id;
   bool found = false;


   cout << "Please enter the product Id: ";
   cin >> Id;


   for (int i = 0; i < n; i++) {
       if (products[i].Id == Id) {
           cout << "\nProduct found:\n";
           cout << "Id: " << products[i].Id << endl;
           cout << "Name: " << products[i].Name << endl;
           cout << "Price: $" << products[i].Price << endl;
           cout << "Stock: " << products[i].Stock << endl;
           found = true;
           break;
       }
   }


   if (!found) {
       cout <<"Product not found.\n";
   }
}


int CalculateTotalStock(Product products[], int n) {
   int Total = 0;
   for (int i = 0; i < n; i++) {
       Total += products[i].Stock;
   }
   return Total;
}


float CalculateInventoryValue(Product products[], int n) {
   float totalValue = 0;
   for (int i = 0; i < n; i++) {
       totalValue += products[i].Price * products[i].Stock;
   }
   return totalValue;
}


int main() {
   const int MaxStock = 100;
   Product products[1000];
   int n = 0;
   int Option;


   do {
       cout << "===== MENU ====="<<endl;
       cout << "1. Add products"<<endl;
       cout << "2. Search for a product"<<endl;
       cout << "3. Show total stock"<<endl;
       cout << "4. Show total inventory value"<<endl;
       cout << "5. Exit"<<endl;
       cout << "Choose an option: ";
       cin >> Option;


       switch (Option) {
           case 1: {
               int Amount;
               cout << "How many products do you want to add? "<<endl;
               cin >> Amount;


               if (Amount > 0) {
                   for (int i = 0; i < Amount; i++) {
                       cout <<"Product " << (n + 1) <<endl;
                       cout <<"Enter product name: ";
                       cin >> products[n].Name;
                       cout <<"Enter product Id: ";
                       cin >> products[n].Id;
                       cout <<"Enter product price: ";
                       cin >> products[n].Price;


                       int EnteredStock;
                       cout <<"Enter product stock: ";
                       cin >> EnteredStock;


                       if (CalculateTotalStock(products, n) + EnteredStock <= MaxStock) {
                           products[n].Stock = EnteredStock;
                           n++;
                           cout << "Product added successfully."<<endl;
                       } else {
                           cout << "Cannot add product. Exceeds maximum stock of " << MaxStock <<endl;
                       }
                   }
               } else {
                   cout << "The value you entered is not valid."<<endl;
               }
               break;
           }


           case 2:
               if (n > 0) {
                   Search(products, n);
               } else {
                   cout << "No products have been added yet."<<endl;
               }
               break;


           case 3:
               cout << "Total stock: " << CalculateTotalStock(products, n)
                    << " " << MaxStock << endl;
               break;


           case 4:
           cout << "Total inventory value: $" << CalculateInventoryValue(products, n) << endl;
           break;


           case 5:
               cout << "Exiting program...\n";
               break;


           default:
               cout << "Invalid Option.\n";
               break;
       }


   } while (Option != 5);


   return 0;
}


/*No se si aca ya se exigia que el main fuera Totalmente limpio, el codigo si lo hice en ingles porque desde
fundamentos Miguel nos sugirio hacerlo en ingles.*/
