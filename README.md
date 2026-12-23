# Waste Collection and Municipal Complaint Management System — C language

## Compile
From the project root:
- Windows MinGW: `gcc -std=c11 -Wall -Wextra -Iinclude src/*.c -o waste.exe`
- Run: `waste.exe`
- Linux/macOS: `gcc -std=c11 -Wall -Wextra -Iinclude src/*.c -o waste && ./waste`

Default demo admin: `admin@cleancity.local` / `Admin@123`.

## Included
Citizen registration/login, admin and worker roles, complaint entry, category and keyword-based priority suggestion, manual GPS coordinate entry, complaint tracking, worker creation/assignment, task progress, verification code, reports/hotspot candidate listing, notifications, feedback, and persistent binary file storage.

## Notes
This is a terminal C11 application. A standard C console program cannot directly provide a web dashboard, actual camera uploads, live map tiles, email/SMS delivery, QR scanning, or machine-learning AI without additional libraries/services. Photo filename/reference and GPS coordinates are recorded; keyword classification is a simple rule-based demonstration. Passwords are plain text for beginner readability and must be replaced with secure hashing for real use. Binary records are local demo storage.
