
# 10.1 Entweder-Oder Typen I

Zu Aufgabe 1.2 sollten Sie inzwischen eine Lösung für die Implementierung in Haskell und Rust haben.
Leider haben wir in der Aufgabenstellung die Fehlerbehandlung völlig außer Acht gelassen. So kann z.B.
der Benutzer negative Zahlen eingeben, für die die Quadratwurzel nicht definiert und der Algorithmus
damit nicht anwendbar ist.

Erweitern Sie die Haskell und die Rust Implementierung jeweils um einen neuen Datentyp *Opt*, der entweder
die Lösung der Quadratwurzelberechung enthält oder im Fehlerfall (z.B. falsche Eingabe) eine Fehlermeldung
als String. Die Funktion zur Berechnung der Quadratwurzel soll nun eine Instanz des *Opt*-Typen zurückliefern.
Im Hauptprogramm soll dieser Rückgabewert dann entsprechend verarbeitet werden und entweder ein Ergebnis oder
die Fehlermeldung auf dem Bildschirm ausgeben.

# 10.2 Entweder-Oder Typen II

Die Rust Standardbibliothek enthält bereits einen vordefinierten Datentyp *Option<T>*, um optionale Werte
zu speichern. Auf diesem Typ ist die Methode "unwrap()" definiert, die es dem Programmierer erlaubt, direkt den
im Datentyp gespeicherten Wert zu extrahieren, ohne ein Pattern Matching durchzuführen.

Lesen Sie sich die Rust Dokumentation zur *unwrap()* Methode durch. Wie müsste diese Methode implementiert sein?
Implementieren Sie eine Funktion *my_unwrap*, welche einen Parameter vom Typ *Option<T>* erhält und sich ansonsten
genauso verhält, wie die Methode *unwrap()* (selbstverständlich dürfen Sie diese für diese Aufgabe nicht verwenden!).

# 10.3 Entweder-Oder Typen III

Implementieren Sie eine Lösung zu Aufgabe 10.2 in C++.
