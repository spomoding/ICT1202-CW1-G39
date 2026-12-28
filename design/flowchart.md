
# GROUP 39 - COOKING GAS REFILL PRICE CALCULATOR

**CASE 39 - VERSION G | ICT 1202 / 1203 COURSEWORK ONE**

```mermaid
flowchart TD
    A([START]) --> B["DISPLAY PROGRAM HEADER: ICT 1202/1203 LVC - Gas Refill Calculator. Client: Landlord Cooking Gas d"]
    D -->|NO| E[/OUTPUT REJECTED: Cylinder size must be 6, 12 or 45. No slip is printed.\]
    E --> F([STOP])

    D -->|YES| G["INPUT distance (km)"]

    G --> H{"Is distance a WHOLE NUMBER AND between 0 and 30 km?"}

    H -->|NO| I[/OUTPUT REJECTED: Distance must be a whole number from 0 to 30 km. No slip.\]
    I --> J([STOP])
H --> X(("A"))
X -->P["SET REFILL PRICE BY SIZE"]
P --> Q{"distance <= 3 km?"}
Q -->|Yes| R["delivery = UGX 0"]
Q --|No| S{"distance <=10km?"}
S --|Yes| T["delivery = UGX 3000"]
S --|No| U["delivery = UGX 7000"]
R --> V["total =price+delivery"]
T --> V
U --> V
V --> W[/OUTPUT itemised receipt:Group 39,client,size,distance,price,delivery,TOTAL/]
W --> Z([END])
```

*Rejected inputs end without calculating a price or printing a refill slip.*
