# Charity Donation System

[![GitHub Repo Size](https://img.shields.io/github/repo-size/maryam-javaid/Charity-Donation-System-.svg?style=for-the-badge)](https://github.com/maryam-javaid/Charity-Donation-System-)
[![GitHub Issues](https://img.shields.io/github/issues/maryam-javaid/Charity-Donation-System-.svg?style=for-the-badge)](https://github.com/maryam-javaid/Charity-Donation-System-/issues)
[![MIT License](https://img.shields.io/github/license/maryam-javaid/Charity-Donation-System-.svg?style=for-the-badge)](LICENSE)

---

## Table of Contents

- [About the Project](#about-the-project)
- [System Features](#system-features)
- [Technology Stack](#technology-stack)
- [Architecture](#architecture)
- [Setup & Installation](#setup--installation)
- [Usage](#usage)
- [Screenshots](#screenshots)
- [Contributing](#contributing)
- [License](#license)
- [Contact](#contact)

---

## About the Project

The **Charity Donation System** is a C++-based solution designed to facilitate streamlined, secure, and transparent charitable donations. It enables donors, organizations, and administrators to interact through a unified platform, empowering charities and making social impact measurable, accountable, and user-friendly.

---

## System Features

- **User Roles:** Supports both donor and administrator accounts with tailored permissions.
- **Secure Registration/Login:** Robust user authentication for data protection.
- **Donation Management:** Donors contribute to causes; charities administer campaigns and drives.
- **Donation History:** Lifetime transaction logs for traceability and transparency.
- **Reporting & Analytics:** Real-time statistics, summaries, and data export for organizational insights.
- **Administrative Controls:** User management, campaign approval, and detailed governance.
- **CLI-based Interaction:** Optimized for simplicity, portability, and ease of use.

---

## Technology Stack

- **Language:** C++ (100%)
- **Build Tools:** Standard C++ toolchain (`g++`, `clang++`, MSVC)
- **Version Control:** Git / GitHub

---

## Architecture

The system is modular, with clear separation of concerns:

- **User Management Module:** Handles authentication, registration, and permissions.
- **Donation Processing Module:** Manages donation transactions and receipts.
- **Reporting & Logging Module:** Provides analytics and historical record-keeping.
- **Admin Dashboard:** Controls user roles, campaigns, and handles system oversight.

A traditional (non-GUI) command-line interface allows rapid prototyping and deployment on most operating systems.

---

## Setup & Installation

### 1. Clone the Repository

```bash
git clone https://github.com/maryam-javaid/Charity-Donation-System-.git
cd Charity-Donation-System-
```

### 2. Compile the Source Code

Ensure you have a C++11+ compatible compiler.

```bash
g++ -std=c++11 -o CharityDonationSystem main.cpp
```

> If the codebase consists of multiple source files, adjust accordingly:  
> `g++ -std=c++11 *.cpp -o CharityDonationSystem`

### 3. Run the Application

```bash
./CharityDonationSystem
```

---

## Usage

1. **Start the application** using the command above.
2. **Register or log in** as a donor or admin.
3. **Navigate** through the menu to make donations, review campaigns, or access reports.
4. **Administrators** can approve organizations, manage users, and generate analytics.

_Sample command-line interface:_

```
Welcome to Charity Donation System
1. Register
2. Log In
3. Exit
Select your option:
...
```

---

## Screenshots

Below are sample screenshots from the system.
_(Replace with your actual file names; ensure they are located in the `/screenshots` directory)_

|          Login Screen           |            Dashboard Screen             |
| :-----------------------------: | :-------------------------------------: |
| ![Login](screenshots/login.png) | ![Dashboard](screenshots/dashboard.png) |

|                  Donation Form                  |
| :---------------------------------------------: |
| ![Donation Form](screenshots/donation_form.png) |

---

## Contributing

We welcome professional and open-source contributions.  
To contribute:

1. Fork this repository
2. Create a feature branch (`git checkout -b feature/YourFeature`)
3. Commit your changes (`git commit -m 'Add key feature'`)
4. Push your branch (`git push origin feature/YourFeature`)
5. Open a Pull Request with a clear description

Please adhere to the [Code of Conduct](CODE_OF_CONDUCT.md) and check for open issues prior to submitting new ones.

---

## License

Distributed under the MIT License. See [LICENSE](LICENSE) for full details.

---

## Contact

For support, questions, or business inquiries:

**Maryam Javaid**  
GitHub: [@maryam-javaid](https://github.com/maryam-javaid)  
Email: maryamjavaidbcs164@gmail.com

---

> © 2026 Charity Donation System —
