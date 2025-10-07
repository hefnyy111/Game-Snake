#include <iostream>
#include <ctime>
#include <conio.h>
#include <windows.h>
using namespace std;
enum Direction { Top = 1 , Down, Right , Left};
struct Map { int width, height, FruitX, FruitY; };
struct Snake { int HeadX, HeadY, Tall_N; Direction Dir;};
struct Player { int score; bool lose; };
    
Map Map1; Snake Snake1; Player Player1;

void Generate_fruit() {
    srand(time(NULL));
    //--------------------------------//
    Map1.FruitX = rand() % (Map1.width - 2) + 1;
    Map1.FruitY = rand() % (Map1.height - 2) + 1;

}

void setUp() {
    Map1.width = 40;
    Map1.height = 20;
    Generate_fruit();
    //--------------------------------//
    Snake1.HeadX = Map1.width / 2;
    Snake1.HeadY = Map1.height / 2;
    Snake1.Tall_N = 0;
    //--------------------------------//
    Player1.lose = false;
    Player1.score = 0;
     
}

void Draw() {
    system("cls");
    for (int i = 0; i < Map1.height ; i++) {
        for (int t = 0; t < Map1.width; t++) {
            if (i == 0 || i == Map1.height - 1)cout << "*";
            else if (t == 0 || t == Map1.width - 1)cout << "*";
            else if (i == Snake1.HeadY && t == Snake1.HeadX) cout << "O";
            else if (i == Map1.FruitY && t == Map1.FruitX) cout << "*";
            else cout << " ";
        }
        cout << endl;
    }
}
void input() {
    if (_kbhit()) {
        char c = _getch();
        switch (c)
        {
        case 'w': Snake1.Dir = Top;
              break;
        case 's': Snake1.Dir = Down;
              break;
        case 'd': Snake1.Dir = Right;
              break;
        case 'a': Snake1.Dir = Left;
              break;            
        case 'x': exit(0);
        }
            }
    }
void Move() {
    switch (Snake1.Dir)
    {
    case Top: Snake1.HeadY--; break;
    case Down: Snake1.HeadY++; break;
    case Right: Snake1.HeadX++; break;
    case Left: Snake1.HeadX--; break;
    }
    if (Snake1.HeadY >= Map1.height || Snake1.HeadY <= 0 || Snake1.HeadX >= Map1.width || Snake1.HeadX <= 0)
    {
        Player1.lose = true;
    }
    if (Snake1.HeadX == Map1.FruitX && Snake1.HeadY == Map1.FruitY) {
        Generate_fruit();
        Player1.score += 1;
    }
}
        

int main()
{
    int yes, no;
    cout << "Welcome to the snake game           " << '\n';
    Sleep(5000);
    cout << "====================================" << '\n';
    cout << "=              START ?             =" << '\n';
    cout << "====================================" << '\n';
    cout << "Yes ?               No              " << '\n';
    cin >> yes;
    
    if (yes = 'yes') {

    setUp();
    while (!Player1.lose) {
        Draw();
        input();
        Move();
        Sleep(50); 
        cout << "The score is: " << Player1.score << '\n';
    }
    system("pause");
    return 0;
    }
    else {
        cout << "Thank you" << '\n';
    }
}
