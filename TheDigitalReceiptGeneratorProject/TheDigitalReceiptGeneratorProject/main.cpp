//Goal: Create a program that mimics a retail checkout. It should allow a user to enter multiple item prices and quantities until they are finished, then display a formatted summary.
//Success Metric: The final output must show the subtotal, a calculated tax amount (e.g., 7%), and the final grand total.
#include <iostream>
using namespace std;

int main(){
    cout << "Groceries:" << endl << endl;
    cout << "Protein:" << endl << "-Large White Eggs: $1.67" << endl << "-Whole Milk: $2.92" << endl << "-Chicken Breasts: $8.94" << endl << "-Ground Beef: $6.24" << endl << "-Peanut Butter: $1.98" << endl << endl;
    cout << "Produce:" << endl;
    cout << "-Bananas: $0.20" << endl << "-Russet Potatoes: $2.47" << endl << "-Carrots: $0.89" << endl << endl;
    cout << "Pantry & Grains:" << endl;
    cout << "-White Bread: $1.48" << endl << "-Spaghetti Noodles: $0.98" << endl << "-Pasta Sauce: $1.98" << endl << "-Jasmine Rice: $6.92" << endl  << "-Instant Oats: $2.66" << endl << endl;
    cout << "Frozen:" << endl;
    cout << "-Frozen Broccoli: $1.00" << endl << endl;
    cout << "Cart:" << endl << endl << "Type (Finished) to calculate total when done" << endl << endl << "Enter: (Item, Quantity of Item)" << endl;
    
    string startTotal, item;
    int quant;
    double total;
    
    cin >> startTotal;
    
    for(int i = 1; i > 0; i++){
        if(startTotal == "Finished"){
            break;
        }
        
    }
    
    
    
    
    
    return 0;
}
