#include <iostream>
   int main () {

        // Nested loops = loops inside of other loops
         
        // i have created a program that will ask the user for the number of rows and columns and a symbol to use and then it will print a grid of the symbol with the specified number of rows and columns
        int rows;
        int columns;
        char symbol;

        std::cout << "How many rows?: ";
        std::cin >> rows;

        std::cout << "How many columns?: ";
        std::cin >> columns;

        std::cout << "Enter a symbol to use: ";
        std::cin >> symbol;
        
        
        for(int i = 1; i <= rows; i++) {
         for(int j = 1; j <= columns; j++) {
            std::cout << symbol;
         }
           std::cout << '\n';
        }
        


      return 0;
   }