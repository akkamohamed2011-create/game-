#include <iostream>
#include <windows.h>
using namespace std;

int main() {
	while (true) {
		HANDLE h = GetStdHandle(STD_OUTPUT_HANDLE);
		
		SetConsoleTextAttribute(h, 4);
			int position = 0;
	    	for (int t = 0; t < 41; t++) {
    			system("cls");
    			for (int i = 0; i < position; i++) {
        			cout << "  ";
    			}
    			cout << "------MENU---------" << endl;
    			Sleep(90);
   				 position++;

   				 if (position > 50) {
       			 position = 0;
   				}
			}
		cout << "choice 1: Exit" << endl;
		cout << "choice 2: out of game" << endl;
		
		int choice;
		cout << "choice:";
		cin >> choice;
		
		if (choice == 1) {
			cout << "by" <<  endl;
			break;
		}
		if (choice == 2) {
			
    		int x = 2, y = 2;
   			 char move;

    		while (true) {
    
        	system("cls"); 
			SetConsoleTextAttribute(h, 3);
       		 for (int i = 0; i < 5; i++) {
            for (int j = 0; j < 5; j++) {
                if (i == y && j == x)
                    cout << "P ";
                else
                    cout << "_ ";
                    cout << "|";
                    
            }
            cout << endl;
        }

        cout << "Move (WASD) or X to exit: ";
        cin >> move;
		
        if (move == 'x' || move == 'X') break;
		
        if (move == 'w') y--;
        if (move == 's') y++;
        if (move == 'a') x--;
        if (move == 'd') x++;

       
        if (x < 0) x = 0;
        if (x > 4) x = 4;
        if (y < 0) y = 0;
        if (y > 4) y = 4;
    }

    cout << "Game Over" << endl;
		}
	}
	
	
	
	return 0;
}

