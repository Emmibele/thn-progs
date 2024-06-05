# 5.1 Closures in C++

Untersuchen Sie das Programm **CPP/a5_1.cpp**.

* Erklären Sie, was das Programm tun soll.
>Erzeugen eine closure, die einen Int Wrapper fängt und als Ausgabe den Inhalt des wrappers mit einer zahl addiert ausgibt
* Welchen Typ hat x?
> int
* Welchen Typ hat f?
> std::function<int(int)>
* Was erwarten Sie als Ausgabe des Programms?
> 4
* Kompiliert das Programm? Falls ja, führen Sie es aus.
> je
* Erklären Sie genau, was bei der Ausführung passiert.
> Dangling Reference:
>
> Die Lambda Funktion fängt IntegerCls "by Value", wodurch eine Kopie von dem Objekt angelegt wird, wobei beide allerdings auf die selbe Adresse des referenzwertes bzgl. i_ schauen
> 
> Bei Verlassen der ursprg. Umgebung von getAdder wird das orig. IntegerCls und das darin enthaltene i_ gelöscht.
> 
> Die gefangene Kopie zeigt auf den nun freigegeben Bereich im Speicher und greift auch auf diesen zu wenn die Fn ausgeführt wird
# 5.2 C++

Untersuchen Sie das Programm **CPP/a5_2.cpp**.

* Was erwarten Sie als Ausgabe des Programms?
> Ausgabe der Adresse, die x innerhalb von foo zugewiesen wurde.
> 
> *could also be 42, da y an "2." stelle im Stack*
* Was ist die tatsächliche Ausgabe?
> 42
* Erklären Sie das Verhalten des Programms.
> `reference to stack memory associated with local variable 'x' returned`
> 
> es wird das ausgegeben, was an der Stelle von x liegt. in bar wird an die stelle von x 42 geschrieben
> 
> stack Adresse bleibt, aber Stelle wird von anderer Funktion verwendet und überschrieben

# 5.3 Noch mehr C++

Untersuchen Sie das Programm **CPP/a5_3.cpp**.

* Erklären Sie den Unterschied zwischen einem L-Value und einem R-Value.
> **lvalue**: object with identifiable location (address) in memory
> - hat speicherplatz, kann links von zuweisungen stehen, kann beschrieben werden
>
> **rvalue**: object with no identifiable location in memory. (cant have a value assigned)
>
> [quick overview](https://www.geeksforgeeks.org/lvalue-and-rvalue-in-c-language/)
> [detail microsoft](https://learn.microsoft.com/en-us/cpp/cpp/lvalues-and-rvalues-visual-cpp?view=msvc-170)
* Compilieren Sie das Programm. Erklären Sie für jede Ausgabe genau, wie diese zustande kommt.
```cpp
Foo a;
  foo ctor          // default constructor
Foo b;
  foo ctor          // default constructor
Foo c = a;
  foo copy ctor     // zuweisung zu nichtinitialisiertem: copyconstructor
Foo d(a);
  foo copy ctor     // copyconstructor
Foo e{b};           
  foo copy ctor     // copyconstructor || generische Initialisierungssyntax -> bessere Syntax

a = b;
  foo copy =        // lvalue wird assigned
a = fn();
  foo ctor          // default constructor (Foo())
  foo rvalue =      // von Methode zurückgegebener wert ist rvalue. rvalue wird zugewiesen
                  // return value Optimierung: Zeiger auf Objekt ist Rückgabewert, wird sonst nicht mehr verwendet. Durch Optimierung wird speicherplatz wiederverwendet

b = fn2(Foo());
  foo ctor          // default constructor für Objekt, das als Param übergeben wird
  foo rvalue ctor   // parameter ist nicht mutable und hat keine wirkliche Adresse. Auf basis des nicht immutable parameters wird der copy constructor für rvalues (werte ohne Adresse aufgerufen)
                    // alt auch copyconstructor rvalues weil methoden rückgabe werte rvalues sind
  foo rvalue =      // von methode zurückgegebener wert ist rvalue. rvalue wird zugewiesen
```

# 5.4 Wieder C++

Untersuchen Sie das Programm **CPP/a5_4.cpp**.

* Kompilieren Sie das Programm. Erklären Sie genau was passiert.
> does not compile
>
> `Foo x()` wird als Funktionsdeklaration interpretiert. auf einer Funktion kann kein member Funktion ausgeführt werden
* Offensichtich gibt es mit dem Programm ein Problem. Geben Sie eine Lösung dafür an.
> `Foo x;` oder
> `Foo x = new Foo();`
> `Foo x{};`
# 5.5 Stack in C++

Untersuchen Sie das Programm **CPP/a5_5.cpp**.

* Sehen Sie sich nur den Quellcode des Programm an. Fällt Ihnen ein Fehler auf?
> array position -1 -> ausserhalb des arrays wird beschrieben
* Kompilieren Sie das Programm. Kompiliert es ohne Fehler und/oder Warnungen?
* Was ist die Ausgabe des Programms?
> 42
* Zeichnen Sie ein Abbild des Stacks und des Heaps des Programms. Können Sie
anhand dessen die Ausgabe erklären?
> TODO: aktuell zu doof um mich mit stack layout zu beschäftigen

# 5.6 Typen in JavaScript I 

Gegeben ist folgender Javascript Code:

    function sumit(a, first, n) {
      var sum = 0;
      var i;
      for (i = first; i < first+n; i++) {
        sum += a[i];
      }

      return sum;
    }

    var f = sumit([ 1, 2, 3, 4 ], 1, '3');

    console.log(f);

* Was ist die Ausgabe des Programms?
```js
NaN
undefined
```
* Erklären Sie, was passiert.
>first + n -> `1 + '3'` wird zu string `"13"` ausgewertet
>
>sobald ausserhalb des array gegangen wird und zu sum addiert wird wird sum = NaN
# 5.7 Typen in JavaScript II

Javascript-Objekte kennen die Methoden *toString()* und *valueOf()*.

* Erklären Sie, in welchem Zusammenhang die beiden Methoden stehen und wie bzw. wann diese verwendet werden.
