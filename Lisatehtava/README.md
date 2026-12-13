 Matkustamisen päästöt Oulusta Eurooppaan. Ohjelma vertailee edestakaisen lento- ja sähköjunamatkan päästöjä kymmeneen pääkaupunkiin. Lentoreitti kulkee Helsingin kautta ja junareitti Tornion ja Haaparannan kautta. Etäisyydet ja laskentakertoimet ovat harjoituksen lähtötietoja.

 Laokkakaavio

```mermaid
classDiagram
    class Destination {
        -string name
        -int flightKm
        -int trainKm
        +Destination(string city, int flight, int train)
        +getName() string
        +getFlightKm() int
        +getTrainKm() int
    }
    class Transport {
        -double emissionFactor
        +Transport(double factor)
        +perPerson(int km) double
        +totalTonnes(int km, int people) double
    }
```

Pääohjelma hakee valitusta Destination-oliosta kummankin reitin pituuden. Se antaa lentokilometrit plane-oliolle ja junakilometrit train-oliolle. Molemmat ovat Transport-olioita. Niillä on sama laskentatapa ja eri päästökertoimet.

 Esimerkkiajo Oslon valinnalla. Ohjelman tuloste, kun käyttäjä valitsee numeron 2 eli Oslon (oslo.png) Lentomatkan päästöt ovat 2 600 × 0,13 = 338 kg CO₂e. Junamatkan päästöt ovat 3 600 × 0,02 = 72 kg CO₂e. Junalla matkustavan päästöt ovat siten 266 kg CO₂e pienemmät. Luvut kattavat meno- ja paluumatkan. Ohjelma kertoo yhden matkustajan päästöt 5 652 881 henkilöllä ja jakaa tuloksen tuhannella, jotta koko väestön päästöt saadaan tonneina. Pyöristys tehdään vasta tulostuksessa.
