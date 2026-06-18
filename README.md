# Cinema Reservation System

An interactive, graphical desktop application built in C++ using the Simple and Fast Multimedia Library (SFML). This project provides a complete cinema ticketing experience—from browsing categories and scheduling times to booking seats, choosing snacks, and generating invoices.

---

## Key Features

*   **Welcome & Interface Screen:** A visually appealing welcoming graphical landing page.
*   **Genre Selection:** Browse movies organized into Lollywood, Bollywood, and Hollywood categories.
*   **Interactive Movie Selection:** Browse local movie listings with graphical poster artwork.
*   **Showtime Selection:** Select dynamic show timings for reservation.
*   **Seat Booking Interface:** Interactive seating arrangement display. Click and select available seats (green indicators) and avoid booked seats (red indicators).
*   **Snacks Selection:** Choose movie snacks (Popcorn, Nachos, Soda) with live quantity increments.
*   **Payment & Bill Generation:** Real-time billing calculations and output of a detailed receipt (`paymentslip.txt`).

---

## Project Structure Overview

```text
SFML_PRACTICE/
│
├── SFML_PRACTICE.sln        # Visual Studio Solution
├── .gitignore               # Configured Git tracking rules
├── README.md                # Comprehensive project documentation
│
├── .vscode/                 # VS Code IDE configurations
│   ├── c_cpp_properties.json
│   ├── launch.json
│   └── tasks.json
│
├── EXTERNAL/                # Pre-packaged dependencies
│   └── SFML/
│       ├── include/         # SFML C++ header files
│       └── lib/             # SFML pre-compiled static libraries
│
└── SFML_PRACTICE/           # Main Project Folder
    ├── SFML_PRACTICE.vcxproj         # MSBuild project file
    ├── SFML_PRACTICE.vcxproj.filters # MSBuild filters file
    │
    ├── src/                 # Active Application Source Code
    │   ├── FAST_CINE_HIVE_CODE.cpp   # Core program logic and entrypoint
    │   └── practice/        # Uncompiled standalone practice snippets
    │       ├── basic_RenderWindow.cpp
    │       ├── basic_handlingevents.cpp
    │       └── basic_sound.cpp
    │
    └── assets/              # Reorganized static assets
        ├── audio/           # Sound tracks and voiceovers
        ├── fonts/           # TrueType (.ttf) font assets
        ├── images/          # Image and GUI spritesheets
        └── data/            # Runtime text files and generated receipts
```

---

## Technologies Used

*   **Language:** C++14 / C++17
*   **Graphics & Windowing:** SFML 2.6.x (Simple and Fast Multimedia Library)
*   **Audio Engine:** SFML Audio module (OpenAL)
*   **Toolchain:** MSBuild (Microsoft Visual Studio Build Tools 2022)
*   **IDE Support:** Visual Studio Code / Visual Studio 2022

---

## Installation & Setup Guide

This project is pre-configured with all header files and libraries, making it plug-and-play for Windows systems running Visual Studio 2022.

### Prerequisites

1.  **Operating System:** Windows (64-bit).
2.  **C++ Build Tools:** Install [Visual Studio 2022](https://visualstudio.microsoft.com/vs/) with the **Desktop development with C++** workload.
3.  **Editor:** [Visual Studio Code](https://code.visualstudio.com/) with the official **C/C++** extension by Microsoft installed.

### Step-by-Step Setup

1.  **Clone the Repository:**
    ```bash
    git clone https://github.com/your-username/cinema-reservation-system.git
    cd cinema-reservation-system
    ```
2.  **Open in VS Code:**
    Open the cloned folder in VS Code:
    ```bash
    code .
    ```

---

## Running the Project Locally

### 1. Running with VS Code (Recommended)
1.  Open the workspace in VS Code.
2.  Press `Ctrl+Shift+D` to open the **Run & Debug** panel.
3.  Ensure the configuration **Debug SFML Project (x64)** is selected in the dropdown.
4.  Press **F5** (or click the green Run button). VS Code will invoke MSBuild to compile the source and run the application automatically.

### 2. Running with Visual Studio 2022
1.  Double-click `SFML_PRACTICE.sln` to open the solution in Visual Studio 2022.
2.  Set the Configuration to **Debug** or **Release** and Platform to **x64**.
3.  Press **F5** or click **Local Windows Debugger** to compile and run.

---

## Screenshots

> [!NOTE]
> *Add your application screenshots here once deployed.*

| Welcome Screen | Seating Layout |
| :---: | :---: |
| ![Welcome Screen Placeholder](https://via.placeholder.com/400x250?text=Welcome+Screen) | ![Seat Booking Placeholder](https://via.placeholder.com/400x250?text=Seat+Booking) |

---

## Future Improvements

*   **Database Integration:** Switch from text files (`.txt`) to SQLite or PostgreSQL for storing reservations.
*   **User Accounts:** Add user login, registrations, and booking history tracking.
*   **Payment Gateway API:** Integrate online payment methods (Mock Stripe/PayPal).
*   **Multi-theater Layouts:** Add support for multiple screens, ticket tiers (VIP, Premium), and variable pricing.

---

## Author
*   **Your Name** - C++ Developer

---

## License
This project is licensed under the MIT License - see the LICENSE file for details.
