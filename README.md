# Spēles Dizaina Dokuments (GDD): Op Snake

## 1. Iedvesmas spēles un apjoms

| Iedvesmas spēles | Iespējamā vienkāršotā versija |
| :--- | :--- |
| **Snake** | Čūska, kustība, āboli |
| **Fortnite** | Sienas |

**Spēles robeža:** Singleplayer, 2D, viens spēles laukums, 3–5 galvenās mehānikas.

---

## 2. GDD Sadaļas

### A. Spēles nosaukums un ideja
| Parametrs | Apraksts |
| :--- | :--- |
| **Spēles nosaukums** | Op Snake |
| **Spēles autors** | Nils Gāliņš |

**Spēles "gameplay":** Tu esi čūska, kura ēd ābolus, lai kļūtu lielāka. Tu mēģini neiekost sev, citādāk spēle ir beigusies. Ir bezgalīgi daudz kartes, par cik sienas ģenerējas nejauši (*random*). Mērķauditorija ir cilvēki, kuriem nepiesaista modernās spēles vai kuri spēlē uz vienkāršākām ierīcēm.

### B. Mērķis, noteikumi un spēles cikls
- **Mērķis:** Apēst pēc iespējas vairāk ābolu, neieskrienot sienā vai neiekožot sev.
- **Punktu ieguve:** Punktus iegūst par katru ābolu, ko čūska apēd.
- **Uzvara:** Apēst pietiekami daudz ābolu, lai piepildītu visu karti.
- **Zaudēšana:** Ietriecoties sienā vai iekožot sev pašam.
- **Spēles atkārtošana:** Spēli var atkārtot, nospiežot "Retry" pogu.

#### Spēles cikls:
1. Spēle sākas.
2. Spēlētājs kustina čūsku.
3. Spēlētājs mēģina nekur neietriekties.
4. Spēlētājs uzvar vai zaudē.
5. Spēlētājs spiež "Retry" vai "Play Again".

### C. Vadība
| Poga | Rīcība |
| :--- | :--- |
| **W** | Iet uz augšu |
| **A** | Iet pa kreisi |
| **S** | Iet uz leju |
| **D** | Iet pa labi |

### D. Spēles objekti un mehānikas
| Objekts | Mijiedarbība | Mehānika |
| :--- | :--- | :--- |
| **Ābols** | Objekts pazūd | Spēlētājs iegūst punktu un kļūst garāks |
| **Siena** | Mape notīrās | Spēle beidzas, spēlētājs zaudē |
| **Kartes robežas** | Mape notīrās | Spēle beidzas, spēlētājs zaudē |

**Ābols:** Kad spēlētājs saduras ar ābolu, ābols pazūd un uzrodas citā vietā pēc nejaušības principa (*random*), spēlētājs iegūst punktu un kļūst par vienu lauciņu garāks.

### E. Spēles ekrāna makets
Zemāk ir redzams spēles vizuālais izskats.

![Spēles ekrāna makets](snake.png)

### F. Tehniskais plāns un pseidokods (C++)
- **Izstrāde:** Spēle tiek veidota C++ valodā.
- **Mainīgie:** `score`, `laiks`, `random sienas`.

- **Pseidokods spēles atjaunināšanai (ar vārdiem):**
  1. **Virziena maiņa:** Ja spēlētājs nospiež virziena taustiņu un tas nav pretējs pašreizējam virzienam , čūskas kustības virziens tiek nomainīts uz jauno.
  2. **Kustība:** Čūskas ķermeņa pozīcija tiek atjaunināta atbilstoši izvēlētajam virzienam.
  3. **Sadursmju pārbaude:** 
     - Tiek pārbaudīts, vai čūska nav sadūrusies laukuma sienā vai pati savī. 
     - Ja ir notikusi sadursme, spēle tiek iestatīta uz "Spēle beigusies".
  4. **Ābola apēšana:** 
     - Tiek pārbaudīts, vai čūskas galva atrodas uz tām pašām koordinātām, kur atrodas ābols.
     - Ja čūska ir apēdusi ābolu, punktu skaitam pieskaita 10 punktus, nejaušā vietā parādās jauns ābols un čūska kļūsta garāka.



*Spēle pārbauda, kas notiek, un attiecīgi veic funkciju.*

---

### G. Minimālā spēlējamā versija (MVP) un funkcijas

**Galvenās MVP funkcijas:**
1. Kustība uz augšu (`W`)
2. Kustība uz leju (`S`)
3. Kustība pa kreisi (`A`)
4. Kustība pa labi (`D`)
5. Ābola apēšana un augšana
6. Spēles beigas (`Game Over`)

| Funkcija | Personīgais sasniedzamais rezultāts |
| :--- | :--- |
| **Kustības** | Izdarīt tā, lai katra kustības funkcija strādātu bez aiztures. |
| **Punktu sistēma** | Izdarīt tā, lai punktu sistēma darbotos, saglabātu *high score* un notīrītu *score* katru reizi, kad spēle beidzas. |
| **Spēles beigas** | Izdarīt tā, lai spēles zaudējums vai uzvara pareizi apturētu spēles ciklu. |

---

### H. Spēles testēšanas plāns

| Situācija / Sākuma stāvoklis | Spēlētāja darbība | Sagaidāmais rezultāts |
| :--- | :--- | :--- |
| **1. Sadursmes tests** | Vadīt čūskas galvu tieši sienā vai pret savu asti. | Spēle uzreiz apstājas un parādās zaudējuma paziņojums. |
| **2. Punktu sistēmas tests** | Virzīt čūsku virsū ābolam un vairākkārt sakrāt punktus. | Rezultāts palielinās, čūska kļūst garāka un *high score* saglabājas. |
| **3. Retry pogas tests** | Pēc spēles beigām (`Game Over`) nospiest atiestatīšanas taustiņu. | Spēles laukums notīrās un spēle sākas no jauna ar 0 punktiem. |
