INTRODUCTION
For our final lab project, we have created a phone console that can access multiple apps as per the user’s
own convenience. The purpose of this project was to design and develop a fully functional phone console
system that integrates multiple interactive applications within a single, cohesive interface. Inspired by real
mobile operating systems, our console simulates the core functionalities of a smartphone while operating
entirely through a text-based or graphical runtime environment (depending on the implementation).
Using C++, we not only created a user-friendly program that the user can navigate using their keyboard
only, but we have also added multiple features that help the user with their daily tasks as well as
organization, leisure, and convenience.

The system includes several key applications:
1. A secure login system which helps the user register, login or exit the program

2. A notes application to help stay organized and track daily tasks and retrieve past records

3. A drawing application called PIXEL DRAW

4. A clock utility

5. An interactive game titled Space Traders,

6. A calculator, and

7. a settings panel for theme customization.

Each of these apps was designed to work independently while remaining linked through a centralized
console menu. The project focuses not only on creating individual functional components but also on
ensuring smooth communication and navigation between them.
This project demonstrates our understanding of software design, modular programming, system
integration, and user-interface structuring. It also shows how multiple small programs can be merged into
a larger, practical, and user-friendly system.
OBJECTIVES
The main objectives of this project were:
1. To design and implement a modular phone console system.
Each application (notes, drawing, calculator, game, etc.) was built as a self-contained module that could
be accessed through the main console interface. Instead of adding a main function in every app, we used
the header files of each program in the final main.cpp program by turning the main functions of each
program into a different function that could be called in the main function of our actual console project.
This way, we were able to connect multiple programs all at once through modular programming.

2. To develop a secure and functional login system.
We aimed to implement authentication to ensure only registered users can access the console, simulating
the security layer of a real smartphone. Any user who tries to log in without the correct password or
username would not be allowed to access the console because of the encryption and password
authentication feature we have added.

To add a new username, we can register a new username and password in the login system.

3. To integrate multiple applications under one interface.

A major goal was ensuring smooth navigation and communication between modules without errors or
system crashes. For this, we used file handling and made use of modular programming to make our
system more organised, easy to navigate and understand, and even easier to sort.

4. To practice using programming fundamentals in a real-world context.
This includes file handling, user input validation, loops, conditionals, class structures (if applicable), and
modular program design. We made the interface even more interactive by adding audio features,
themes, and accessibility features.

5. To create applications that solve real, practical problems.
Each app is designed with utility in mind; taking notes, calculating values, displaying time, playing a game,
customizing settings, etc., simulating features commonly found on actual devices.

6. To prepare system documentation for academic and professional purposes.
The final report explains how the system works, how components connect, and how a user can interact
with the console, reflecting the importance of technical communication in software development.
FLOW CHART FOR THE CONSOLE:
Here are the flowcharts for all the programs that we have included in the console:
https://drive.google.com/drive/folders/1mqzdmHwMYa03lS4MCc2bRW-wexQjFkvK n
SYSTEM REQUIREMENTS
This section outlines the hardware, software, and operational requirements necessary to run the Phone
Console System. These requirements ensure that the system functions smoothly and that all integrated
applications (login system, notes, drawing, location, clock, Space Traders game, calculator, and settings)
operate as intended.
HARDWARE REQUIREMENTS
The phone console system is designed to run on any standard personal computer with basic processing
capabilities. The minimum recommended hardware specifications are:
1. Processor: Dual-core CPU or above

2. Memory (RAM): 2 GB minimum

3. Storage: At least 200 MB of free disk space

4. Input Device: Standard keyboard for user interaction

5. Display: Monitor capable of displaying console text output

These requirements ensure the smooth execution of the console interface and all integrated applications.
SOFTWARE REQUIREMENTS
To compile and run the phone console system, the following software components are required:
1. Programming Language: C++

2. Compiler: GCC, Clang, or Microsoft Visual C++

3. Development Environment (anyone):

a. Code::Blocks

b. Visual Studio

c. Dev-C++

d. Visual Studio Code with C++ extension

4. Operating System:

. Windows OS (required) – because the program uses conio.h and windows.h, which are Windows-
specific libraries

5. Required Libraries:

• <iostream> – for basic input/output

• <string> – for string handling

• <conio.h> – for getch(), kbhit(), and other console functions

• <windows.h> – for Sleep(), system commands, and Windows console control functions
• <cstdlib> - includes general-purpose utility functions. Common features include: rand()
/ srand() → random number generation and system() → execute system commands
(e.g., system("cls")
• <vector>This library provides the std::vector container, part of the C++ Standard Template
Library (STL). Includes functions like .push_back(), .pop_back(), .size(), .clear()
• <ctime> -- This library handles date and time functions.

Useful Functions
• time() → gets current time as time_t
• localtime() / gmtime() → convert time to readable structure
• clock() → measure CPU processing time
• difftime() → difference between two times
• Used for things like timestamps or random seeds (e.g., srand(time(NULL)))
⚠ Why Windows OS is required
conio.h and windows.h are not available on Linux or macOS.
This means your program can only run on Windows unless rewritten to use standard C++ libraries.

The program is cross-platform and can run on any OS that supports a C++ compiler.
FUNCTIONAL REQUIREMENTS
These requirements describe the essential operations the system must perform:
1. The system must authenticate users through a login interface.

2. The main console menu must allow navigation between applications.

3. Each application (notes, drawing, location, clock, calculator, game, settings) must function
independently and return to the main menu upon exit.

4. The Space Traders game must run interactively and maintain correct gameplay logic.

5. All user inputs must be processed correctly and validated where necessary.
NON-FUNCTIONAL REQUIREMENTS
These requirements define the quality expectations of the system:
1. Usability: The interface should be simple and intuitive for the user.

2. Performance: The system should respond immediately to user input with no noticeable delay.

3. Reliability: Applications must run without crashing or producing invalid output.

4. Consistency: All apps should maintain the same console layout and navigation style.

5. Error Handling: Invalid inputs should be detected and managed without terminating the program.

COMPLETE USER GUIDE
Phone Simulator Main Menu
The main program acts as a central hub for a simulated “phone” environment. From here, users
can:
• Log in to the system.
• Access various mini-applications including Settings, Calculator, Space Trader, Planner,
Pixel Draw, and Clock.
• Navigate through the menu using keyboard inputs.
• Exit the program safely.
This program relies on separate modules (loginsystem, settings, calculator, spacetraders, planner,
pixeldraw, clock) for the functionality of each app.
Starting the Program
1. Run the compiled executable.
2. The console sets the output encoding to UTF-8 for proper character display.
3. You will be prompted with a login screen.
Login Screen
• The program calls login_logic() from the login system.
• Users must enter valid credentials.
• If login fails, the system asks whether to retry:
o Press y or Y to attempt login again.
o Press any other key to exit the program.
• Upon successful login, a welcome message displays:
• Welcome, <username>!

Main Menu
Once logged in, the user sees the Phone Simulator Menu:
WELCOME TO YOUR PHONE SIMULATOR
#========================#
|| PHONE MENU ||
||1. ⚙ Settings ||
||2. 🧮 Calculator ||
||3. 🎮 Space Trader ||
||4. 🗓 Planner ||
||5. 🎨 Pixel Draw ||
||6. ⏰ Clock ||
#========================#

Controls
• Use the number keys (1–6) to select an option.
• The program uses _getch() to detect key presses instantly (no Enter needed for selection
in most cases).
Menu Options
1. Settings (1)
o Opens the Settings module (settings_logic()).
o Users can adjust audio, display, and other configurations.
2. Calculator (2)
o Launches the Calculator module (calculator_logic()).
o Perform basic arithmetic operations.
3. Space Trader (3)
o Starts the Space Trader game (space_trader_logic()).
o Navigate, trade, and explore space as described in the Space Trader user guide.
4. Planner (4)
o Opens the Planner module (planner_logic()).
o Manage tasks and schedules.

5. Pixel Draw (5)
o Launches the Pixel Drawing application (showMainMenu()).
o Create pixel art in the console.
6. Clock (6)
o Opens the Clock module (clock_logic()).
o Display real-time clock and possibly alarms.

Invalid Input Handling
• If a user presses a key outside 1–6, the program shows:
• Invalid choice. Please try again.
• After which it returns to the main menu.
Exiting the Program
• Exit is handled in two ways:
1. During login — if login fails and the user chooses not to retry.
2. Closing the console window or logging out from modules (handled by individual
apps as needed).
Visual & Audio Enhancements
• The console uses SetConsoleOutputCP(CP_UTF8) for proper emoji and symbol display.
• Menu colors are set with setColor() to improve readability:
o Menu title: yellow (14)
o Menu borders: blue (9)
o Options: red (12)

Login System
The login system provides user authentication for the phone simulator. It allows users to:
• Log in with an existing account.
• Register a new account.
• Generate a random password if desired.
• Exit the system safely.
It stores login credentials in a plain text file named passwords.txt in the format:
username:password
⚠Note: Passwords are stored in plaintext, so this is not secure for sensitive applications. It is
intended for simulation purposes only.

Starting the Login System
• The login_logic() function launches the login system menu.
• Navigation is keyboard-based, using:
o Arrow Up (↑) – move selection up
o Arrow Down (↓) – move selection down
o Enter – select option

Login Menu
When the login system starts, you see:

=========================================

LOGIN MENU

=========================================

1.=>Login
2. Register
3. Exit

=========================================

• The currently selected option is highlighted with => (for example: 1.=> LOGIN).
Menu Options
1. Login
• Prompts the user for:
• Enter username:
• Enter password:
• Credentials are verified against the passwords.txt file.
• If login is successful:
• Login successful! Welcome, <username>
o The user is marked as logged in (logged_in = true).
o The system pauses to allow reading the message.
• If login fails:
• Invalid username or password.
o User can try again from the main menu.

2. Register
• Prompts the user for a new username and password:
• Enter new username:
• Enter new password Or generate custom password (press n):
• If the user types n, a random 5-character password is generated automatically:

• Generated password: <random_password>
• New credentials are appended to passwords.txt in the format:
• username:password
• Confirmation message is displayed:
• User registered successfully!
3. Exit
• Exits the login system with the message:
• Exiting...
• Ends the login loop and returns control to the main program (or exits entirely if used
standalone).
Password Generator
• Generates a 5-character random password consisting of:
o Lowercase letters a-z
o Uppercase letters A-Z
o Numbers 0-9
• Used automatically when registering a user and opting for a generated password.

Navigation
• Use ↑ / ↓ arrows to move between Login, Register, and Exit.
• Press Enter to confirm selection.
• The menu refreshes after each action unless the system is exited.
Global Variables
• username – stores the currently logged-in username.
• password – stores the input password temporarily.
• logged_in – true if a user is successfully logged in.
• running – controls the login menu loop.

Settings Module
The Settings module allows the user to customize the console theme of the Phone Simulator.
Each theme changes the console text and background color to give a different visual experience.
The module is launched via the settings_logic() function from the main menu.
Starting Settings
When you select Settings from the main menu:
choose a theme:
1. Dark Mode
2. Light Mode
3. Retro Mode
4. Blueberry Purple Mode
5. Strawberry Mode
6. Mint Green Mode
7. Exit

• Keyboard input: Press the number corresponding to the desired theme.
• The selected theme is applied immediately.
Available Themes
Option Theme Name Console Color Code Description
1 Dark Mode 0F Black background, white text
2 Light Mode F0 White background, black text
3 Retro Mode 2E Green text on yellow background
4 Blueberry Purple Mode 5E Purple text on yellow background
5 Strawberry Mode 4E Red text on yellow background
6 Mint Green Mode 3E Cyan text on yellow background
7 Exit N/A Exit Settings menu without changes

Note: system("color XY") sets the console background to X and text color to Y.
Behavior
1. Valid input: The theme is applied instantly, and a message confirms the selection:
2. Dark Mode selected.

3. Invalid input: Displays:
4. Invalid choice. Please try again.
o Waits 1 second (Sleep(1000)) before returning control.

Exiting Settings
• Choose option 7 to exit the Settings menu and return to the main Phone Simulator menu.
Implementation Notes
• Uses _getch() for single-key input without requiring Enter.
• Uses system("color XY") to apply color changes.
• Themes can be expanded by adding new cases in the switch statement.
Calculator Module
The Calculator module provides basic arithmetic operations: Addition, Subtraction, Multiplication,
and Division. Accessed via calculator_logic() from the main menu.
Starting Calculator
• Navigate to Calculator in the main menu.
• Use arrow keys to select an operation.
• Press Enter to confirm.
Operations
Option Action Notes
Addition Adds two numbers Prompts for two numeric inputs
Subtraction Subtracts second number from first Numeric inputs only
Multiplication Multiplies two numbers Numeric inputs only
Division Divides first number by second Division by zero is handled with an error message
Exit Returns to main menu –

Input Rules
• Only numeric input is accepted.
• Invalid input prompts retry.

Implementation Notes
• Uses _getch() for menu navigation.
• Recursive input handling ensures only valid numbers are accepted.
• system("pause") allows users to see results before returning to the menu.
Clock Module
The Clock module lets you view the current time/date and set alarms. Accessed via clock_logic()
from the main menu.
Menu Navigation
• Use arrow keys to move through options.
• Press Enter to select
Options
Option Action Notes
View Time Displays current date and time Format: DD/MM/YYYY

HH:MM:SS

Set Alarm Sets an alarm at a specific time Input format: HH MM SS (24-

hour)
Exit Returns to main menu –

Alarm Behavior
• Validates time input (HH: 0–23, MM/SS: 0–59).
• Triggers a series of beeps when the alarm time is reached.
• Uses a blocking loop, so the program waits until alarm rings.
Implementation Notes
• Uses time() and localtime() to fetch system time.
• _getch() for menu navigation.
• Beep() for alarm notification.

Pixel Draw Module
Pixel Draw is a console-based pixel art program that lets you create, edit, and customize pixel art
using a simple keyboard interface. You can draw pixels, undo/redo actions, fill the canvas, and
select colors.
It’s designed to be intuitive while offering flexibility for creative experimentation. Access it via
showMainMenu() from the main program.
Main Menu
When launched, you see the main Pixel Draw menu:
Option Action
Start Drawing

Opens the drawing canvas for interactive pixel art
creation.

Controls / Tutorial Displays all available key controls and how to use them.
Quit

Exits the Pixel Draw module and returns to the phone
menu.

Navigation: Use UP/DOWN arrow keys to select an option and press ENTER to confirm.
Drawing Canvas
Once in drawing mode, you interact with a 30x10 grid canvas by default (modifiable in the code).
Cursor Movement
• Arrow Keys: Move the cursor around the canvas.
• The cursor is highlighted in a distinct color (default cyan) so you can see where you are
drawing.
Drawing Pixels
• D: Draws a pixel at the current cursor position using the selected color and character (*
by default).
• Every drawn pixel is tracked for undo/redo functionality.
Undo / Redo

• U: Undo the last pixel drawing or color change.
• R: Redo the most recent undone action.
• Stack-based system: The program tracks each action as an Action struct containing
previous and new pixel state, making multiple undos/redos possible.
Color Management
• C: Choose the drawing color from a predefined palette:
o RED, GREEN, BLUE, YELLOW, PURPLE, CYAN, WHITE, GRAY
• F: Fill the entire canvas background with a chosen color.
• Colors are applied via SetConsoleTextAttribute.

Help Menu
• H: Opens a help screen showing all available key controls.
• This can be accessed anytime while drawing for reference.
Exit Drawing Mode
• Q: Quit the drawing session and return to the Pixel Draw main menu.
Canvas and Color System
• Canvas: Stored in canvas[height][width].
• Colors: Stored in colorMap[height][width] with foreground and background bits.
• Cursor tracking: cursorX and cursorY keep track of the current position.
• Undo/Redo: Implemented with std::stack<Action> to revert changes.
Tips for Effective Use
1. Use fill mode (F) to set a background color before drawing detailed pixels.

2. Undo (U) frequently to experiment without losing work.
3. Use Help (H) if you forget any key mappings.
4. Color selection can be done anytime during drawing for maximum flexibility.
Planner Module
The Planner module is a console-based notes application that allows users to create, view, edit,
delete, and search notes, while also supporting categorization and theming.
Notes are stored in category-specific text files (work.txt, personal.txt, ideas.txt, study.txt), making it
easy to organize and retrieve information.
Access it via planner_logic() from the main program.
Main Menu
Upon launch, you see the following options:

Option Action

Add Note (with Category) Create a new note and assign it to a category.
View Notes (with Category) View all notes in a selected category.
Delete Notes Delete a specific note from a category.
Change Theme Change the color theme of the console

interface.

Edit Note Edit an existing note in a category.

Option Action

Search Notes Search for notes containing a keyword in a

category.

Exit Exit the Planner module.

Navigation: Use UP/DOWN arrow keys to move through menu options and press ENTER to select.
Features
1. Adding Notes
• Press Add Note.
• Choose a category: Work, Personal, Ideas, Study.
• Enter your note text.
• Note is appended to the corresponding file (work.txt, etc.).
• Supports quick categorization to keep notes organized.
2. Viewing Notes
• Press View Notes.
• Select a category to display all notes in that category.
• Notes are numbered for easy reference.
3. Deleting Notes
• Press Delete Notes.
• Choose a category.
• Select the number corresponding to the note you wish to delete.
• Deleted note is removed permanently from the file.
4. Editing Notes
• Press Edit Note.
• Choose a category.
• Select the note number to edit.
• Enter new text to replace the existing note.
• Updated note is saved to the category file.
5. Searching Notes
• Press Search Notes.

• Choose a category.
• Enter a keyword.
• All notes containing the keyword will be displayed.
• Useful for quickly locating specific information.
6. Changing Theme
• Press Change Theme.
• Available themes:
1. Dark Mode (0F)
2. Light Mode (F0)
3. Retro Green Mode (2E)
4. Blueberry Purple Mode (5E)
• Changes console colors dynamically.

Technical Notes
• Notes are saved in plaintext files, ensuring persistence between sessions.
• Menu uses arrow key navigation and ENTER to select.
• Input is handled carefully:
o cin.ignore() is used to avoid leftover newline issues.
o Input errors are gracefully managed.
• The module is category-focused, keeping personal and work notes separated.
• Each function (add, view, delete, edit, search) works independently on category files.
Tips for Effective Use
1. Always assign categories to keep your notes organized.
2. Use search for quick retrieval instead of scrolling through long lists.
3. Edit instead of deleting if you want to update a note while retaining its position.
4. Themes can help reduce eye strain during extended use.

5. Back up your category files if you want long-term storage beyond the app.
Space Trader
Space Trader is a fast-paced space trading adventure. You pilot a spaceship across multiple
planets, buy and sell goods, upgrade your ship, and survive random space events. The goal is to
accumulate credits, upgrade your ship, and explore the galaxy while managing fuel and cargo.
Key features:
• Travel between Earth, Mars, Jupiter, Saturn, and Uranus.
• Buy and sell goods at variable prices per planet.
• Random space events can affect fuel, credits, or cargo.
• Ship upgrades improve cargo capacity, fuel efficiency, and navigation.
• Save and load game progress.
2. Installation & Starting the Game
1. Compile the game code in a C++ compiler that supports windows.h and conio.h.
2. Run the compiled executable.
3. On launch, you can choose to load a previous save or start a new game.
3. Main Menu
Navigate using arrow keys or number keys. Press Enter to select:
1. Settings – Configure audio, visuals, and controls.
2. Play – Start or continue your journey in space.
3. About the Game – View the game description and credits.

4. Exit – Quit the game.

4. Settings Menu
You can configure:
Audio Settings
• Toggle audio ON/OFF.
• Set beep frequency for sound effects.
Video Settings
• Select a console color theme (Dark, Light, Retro, Blueberry Purple, Strawberry, Mint
Green).
Control Settings
• Use W/A/S/D for menu navigation.
• Enter selects options.
• Esc returns to the previous menu.

5. Game Controls
• A / D – Move spaceship left or right.
• Space / Movement – Consume fuel and take steps forward.
• S – Save your game progress.
• Esc – Pause / exit game.
6. Stats Panel
During gameplay, the right side of the screen displays:
• Fuel – Remaining fuel units.
• Credits – Your current money.
• Cargo – Items stored in your ship and maximum capacity.
• Area – Current planet.

• Steps – Distance traveled.
• Controls reminders – For movement and saving.
• Event messages – Updates from space events.

7. Traveling Between Planets
Planets are reached after a certain number of steps:
Planet Steps to Reach Bonus
Earth 0 Start
Mars 100 Trading + Ship Shop
Jupiter 200 Trading + Ship Shop
Saturn 300 Trading + Ship Shop
Uranus 400 Trading + Ship Shop

Each planet affects item prices differently.

8. Trading
Visit the Trading Post at each planet.
Buy Goods
• Items: Water, Fuel Cells, Electronics, Minerals, Food.
• Price varies by planet.
• Cannot exceed available credits or cargo space.
Sell Goods
• Sell items at current planet prices.
• Cannot sell more than you own.
View Market Prices
• See base price, current price, and your owned quantity.

9. Ship Upgrade Shop
Improve your ship with credits:
Upgrade Effect Cost
Increase Cargo Capacity by 20 +20 cargo slots 300
Increase Fuel Tank +10 fuel per event 400
Improve Fuel Efficiency -0.5 fuel per move 500
Better Navigation System Faster event triggers 600

10. Space Events
Random events occur every 70-80 steps, with effects on:
• Fuel (gain or loss)
• Credits (gain or loss)
• Gambling opportunities – Risk rewards or penalties.
Examples of events:
• Fuel pod found: +50 fuel
• Asteroid hit: -30 fuel
• Pirates attack: -75 credits
• TREASURE FOUND: +500 credits
11. Saving and Loading
• Save: Press S during gameplay to store progress.
• Load: Prompted at game start to resume from last save.

Saved data includes:
• Jet position, fuel, credits, steps, cargo, current planet, fuel efficiency, navigation bonus,
and owned items.
