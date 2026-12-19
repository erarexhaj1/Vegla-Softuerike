# Projekti 4 - Menaxhimi i Kodit Burimor dhe Bashkëpunimi në GitHub

## Përshkrimi i projektit

Ky projekt paraqet transformimin e prototipit të dizajnuar në Figma, **"Trendy Luxury Store"**, në një aplikacion konsolë (Console Application), të zhvilluar në gjuhën programuese **C++**.

Qëllimi i projektit është zbatim i koncepteve të menaxhimit të kodit burimor dhe bashkëpunimit në grup përmes platformës **GitHub**.

## Veçoritë

- Shfaqja e listës së produkteve me ID dhe çmim
- Shtimi i produkteve në shportë sipas ID-së dhe sasisë
- Shfaqja e shportës me totalin e përgjithshëm
- Arka me konfirmim blerjeje dhe faturë
- Pastrimi i shportës pas blerjes
- Mesazhe për gabimet (ID e pavlefshme, sasi e pavlefshme, shportë bosh ose e plotë)

## Menuja kryesore

```
------------- MENYJA KRYESORE -------------
1. Shfaq produktet
2. Shto produkt ne shporte
3. Shfaq shporten e blerjeve
4. Pagesa (Checkout)
5. Dil
-------------------------------------------
```
## Struktura e projektit

```
Trendy/
├── main.cpp        # programi kryesor
├── funksionet.h    # produktet, shporta, fatura dhe arka (të gjitha funksionet)
└── README.md
```

## Përdorimi

### Tools

- **Git** për të shkarkuar projektin
- Një kompajller **C++**

### Hapat

1. Klono projektin:

   ```bash
   git clone https://github.com/erarexhaj1/Vegla-Softuerike.git
   cd Vegla-Softuerike
   ```

2. Kompiloje:

   ```bash
   g++ vegla.cpp -o vegla
   ```

3. Ekzekimi (ndryshon sipas sistemit operativ, në rastin tonë Windows):

   ```bash
   .\vegla
   ```

Në versionet e S.O. Windows mund të ekzekutohet edhe nga  `vegla.exe`. Projekti mund të hapet edhe në Visual Studio ose VSCode, duke bërë 'run' kodin në  `vegla.cpp`.
