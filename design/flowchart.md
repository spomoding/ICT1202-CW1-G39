
# GROUP 39 - COOKING GAS REFILL PRICE CALCULATOR

**CASE 39 - VERSION G | ICT 1202 / 1203 COURSEWORK ONE**

```mermaid
flowchart TD
    A([START]) --> B["DISPLAY PROGRAM HEADER: ICT 1202/1203 LVC - Gas Refill Calculator. Client: Landlord Cooking Gas Services - Group 39"]

    B --> C["INPUT cylinder_size (kg): Enter 6, 12 or 45"]

    C --> D{"Is cylinder size 6, 12 or 45?"}

    D -->|NO| E["OUTPUT REJECTED: Cylinder size must be 6, 12 or 45. No slip is printed."]
    E --> F([STOP])

    D -->|YES| G["INPUT distance (km)"]

    G --> H{"Is distance a WHOLE NUMBER AND between 0 and 30 km?"}

    H -->|NO| I["OUTPUT REJECTED: Distance must be a whole number from 0 to 30 km. No slip."]
    I --> J([STOP])

    H -->|YES| K["SET refill_price BY SIZE (SWITCH): 6 kg = UGX 55,000; 12 kg = UGX 110,000; 45 kg = UGX 400,000"]

    K --> L{"Is distance <= 3 km?"}

    L -->|YES| M["delivery_fee = UGX 0 (FREE)"]
    L -->|NO| N{"Is distance <= 10 km?"}

    N -->|YES| O["delivery_fee = UGX 3,000"]
    N -->|NO| P["delivery_fee = UGX 7,000 (11-30 km)"]

    M --> Q["total_charge = refill_price + delivery_fee"]
    O --> Q
    P --> Q

    Q --> R["OUTPUT REFILL SLIP / RECEIPT: Landlord Cooking Gas Services - Group 39. Cylinder size, refill price, distance, delivery fee and TOTAL AMOUNT (UGX)."]

    R --> S([END])
```

*Rejected inputs end without calculating a price or printing a refill slip.*
