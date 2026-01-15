#include <iostream>
#include <conio.h>
#include <windows.h>
#include <stack>
using namespace std;

const int width = 30;
const int height = 10;
int backClr = 0;
char canvas[height][width];
int colorMap[height][width];

int cursorX = 0, cursorY = 0;

char drawChar = '*';
int currentColor = 14;

struct Action {
    int x, y;
    char prevChar, newChar;
    int prevColor, newColor;
};

stack<Action> undoStack;
stack<Action> redoStack;

void setColor(int c) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), c);
}

void clearRedo() {
    while (!redoStack.empty()) redoStack.pop();
}

void showHelp() {
    system("cls");
    cout << "======== CONTROLS ========\n";
    cout << "Arrow Keys  - Move cursor\n";
    cout << "D           - Draw pixel\n";
    cout << "U           - Undo\n";
    cout << "R           - Redo\n";
    cout << "C           - Choose color\n";
    cout << "F           - Fill console with color\n";
    cout << "H           - Help menu\n";
    cout << "Q           - Quit drawing\n";
    cout << "==========================\n\n";
    cout << "Press any key to return...";
    _getch();
}

void drawCanvas() {
    system("cls");
    cout << "=================================\n";

    cout << "PIXEL DRAW  |  Press Q to quit\n\n";
    cout << "=================================\n";
    cout << "*\n";

    cout<<"********************************\n";


    const char* controls[] = {
    "Controls:",
    "Arrow Keys - Move",
    "D - Draw",
    "U - Undo",
    "R - Redo",
    "C - Change Color",
    "F - Fill Canvas",
    "Q - Quit Drawing"
    };
    int controlLines = sizeof(controls) / sizeof(controls[0]);

    for (int y = 0; y < height; y++) {


        setColor(15);
        cout << "*";

        for (int x = 0; x < width; x++) {
            if (x == cursorX && y == cursorY) {
                setColor(11);
                cout << drawChar;
            }
            else {
                int col = colorMap[y][x];
                int fg = col & 0x0F;
                int bg = (col >> 4) & 0x0f;
                setColor(colorMap[y][x]);
                cout << canvas[y][x];
            }
        }


        setColor(15);
        cout << "*   ";

        if (y < controlLines) {
            setColor(15);
            cout << controls[y];
        }

        cout << "\n";
    }
    cout << "********************************\n";
}

void drawPixelAtCursor() {
    Action act;
    act.x = cursorX;
    act.y = cursorY;
    act.prevChar = canvas[cursorY][cursorX];
    act.prevColor = colorMap[cursorY][cursorX];

    canvas[cursorY][cursorX] = drawChar;
    colorMap[cursorY][cursorX] = currentColor;

    act.newChar = drawChar;
    act.newColor = currentColor;

    undoStack.push(act);
    clearRedo();
}

void undo() {
    if (undoStack.empty()) return;

    Action act = undoStack.top();
    undoStack.pop();

    canvas[act.y][act.x] = act.prevChar;
    colorMap[act.y][act.x] = act.prevColor;

    Action redoAct = act;
    redoAct.prevChar = act.newChar;
    redoAct.prevColor = act.newColor;
    redoAct.newChar = act.prevChar;
    redoAct.newColor = act.prevColor;

    redoStack.push(redoAct);
}

void redo() {
    if (redoStack.empty()) return;

    Action act = redoStack.top();
    redoStack.pop();

    canvas[act.y][act.x] = act.newChar;
    colorMap[act.y][act.x] = act.newColor;

    undoStack.push(act);
}

int pickColorByName() {
    system("cls");

    cout << "====== CHOOSE COLOR ======\n\n";
    cout << "Type a color name:\n\n";

    setColor(12); cout << "RED\n";
    setColor(10); cout << "GREEN\n";
    setColor(9);  cout << "BLUE\n";
    setColor(14); cout << "YELLOW\n";
    setColor(13); cout << "PURPLE\n";
    setColor(11); cout << "CYAN\n";
    setColor(15); cout << "WHITE\n";
    setColor(8);  cout << "GRAY\n";

    setColor(15);

    cout << "\nColor: ";
    string choice;
    cin >> choice;

    for (auto& c : choice) c = toupper(c);

    if (choice == "RED") return 12;
    if (choice == "GREEN") return 10;
    if (choice == "BLUE") return 9;
    if (choice == "YELLOW") return 14;
    if (choice == "PURPLE") return 13;
    if (choice == "CYAN") return 11;
    if (choice == "WHITE") return 15;
    if (choice == "GRAY") return 8;

    cout << "\nInvalid color. Defaulting to WHITE.\n";
    _getch();
    return 15;
}

void chooseColor() {
    currentColor = pickColorByName();
    cout << "\nSelected color!\nPress any key...";
    _getch();
}

int pickBackgroundColor() {
    system("cls");
    cout << "===== FILL CANVAS BACKGROUND =====\n";
    cout << "Type a color name to fill canvas background:\n";
    cout << "BLACK\n BLUE\n GREEN\n CYAN\n RED\n MAGENTA\n YELLOW\n WHITE\n";

    string choice;
    cin >> choice;
    for (auto& c : choice) c = toupper(c);

    if (choice == "BLACK") backClr= 0;
    else if (choice == "BLUE") backClr = 1;
    else if (choice == "GREEN") backClr = 2;
    else if (choice == "CYAN") backClr = 3;
    else if (choice == "RED") backClr = 4;
    else if (choice == "MAGENTA") backClr = 5;
    else if (choice == "YELLOW") backClr = 6;
    else if (choice == "WHITE") backClr = 7;
    else {
        cout << "\nInvalid color. Defaulting to BLACK\n";
        backClr = 0;
    }
    
    _getch();
    return backClr;
}

void fillAll() {
    backClr = pickBackgroundColor();
    int text = 15;
   
    for (int y = 0; y < height; y++)
        for (int x = 0; x < width; x++) {
            canvas[y][x] = ' ';
            colorMap[y][x] = (backClr << 4) | text;  
        }
}

void runDrawingMode() {
    cursorX = cursorY = 0;
    for (int y = 0; y < height; y++)
        for (int x = 0; x < width; x++) {
            canvas[y][x] = ' ';
            colorMap[y][x] = 15;
        }

    bool drawing = true;
    while (drawing) {
        drawCanvas();
        char key = _getch();

        if ((key == 'h' || key == 'H') && key != 72) {
            showHelp();
            continue;
        }

        switch (key) {
        case 72: cursorY = max(0, cursorY - 1); break;
        case 80: cursorY = min(height - 1, cursorY + 1); break;
        case 75: cursorX = max(0, cursorX - 1); break;
        case 77: cursorX = min(width - 1, cursorX + 1); break;

        case 'd': case 'D': drawPixelAtCursor(); break;
        case 'u': case 'U': undo(); break;
        case 'r': case 'R': redo(); break;
        case 'c': case 'C': chooseColor(); break;
        case 'f': case 'F': fillAll(); break;
        case 'q': case 'Q': drawing = false; break;
        }
    }
}

void showMainMenu() {
    bool running = true;
    int selected = 0;

    while (running) {
        system("cls");

        cout << "\n";
        cout << "***********************************\n";
        cout << "*        PIXEL DRAW          *\n";
        cout << "***********************************\n";
        cout << "\n\n";
        cout << "Use UP / DOWN arrows and press ENTER\n\n";

        string options[3] = { "Start Drawing", "Controls / Tutorial", "Quit" };

        for (int i = 0; i < 3; i++) {
            if (i == selected) {
                setColor(11);
                cout << "> " << options[i] << "\n";
                setColor(15);
            }
            else {
                cout << "  " << options[i] << "\n";
            }
        }

        char key = _getch();

        if (key == -32) {
            key = _getch();
            if (key == 72) selected = (selected + 2) % 3;
            if (key == 80) selected = (selected + 1) % 3;
        }
        else if (key == 13) {
            switch (selected) {
            case 0: runDrawingMode(); break;
            case 1: showHelp(); break;
            case 2: running = false; break;
            }
        }
    }
}

