# 5.1 Closures in C++

Untersuchen Sie das Programm **CPP/a5_1.cpp**.

* Erklären Sie, was das Programm tun soll.
>Erzeugen eine closure, die einen Int Wrapper fängt und als Ausgabe den Inhalt des wrappers mit einer zahl addiert ausgibt
* Welchen Typ hat x?
> int
* Welchen Typ hat f?
> "anonyme funktion"(y) { return i.get_integer() + y; };
* Was erwarten Sie als Ausgabe des Programms?
> 4
* Kompiliert das Programm? Falls ja, führen Sie es aus.
> je
* Erklären Sie genau, was bei der Ausführung passiert.
> Die Lambda Funktion fängt IntegerCls "by Value", wodurch eine Kopie von dem Objekt angelegt wird, wobei beide allerdings auf die selbe Adresse des referenzwertes bzgl. i_ schauen
> Bei Verlassen der ursprg. Umgebung von getAdder wird das orig. IntegerCls und das darin enthaltene i_ gelöscht.
> Die gefangene Kopie zeigt auf den nun freigegeben Bereich im Speicher und greift auch auf diesen zu wenn die Fn ausgeführt wird
# 5.2 C++

Untersuchen Sie das Programm **CPP/a5_2.cpp**.

* Was erwarten Sie als Ausgabe des Programms?
* Was ist die tatsächliche Ausgabe?
* Erklären Sie das Verhalten des Programms.

# 5.3 Noch mehr C++

Untersuchen Sie das Programm **CPP/a5_3.cpp**.

* Erklären Sie den Unterschied zwischen einem L-Value und einem R-Value.
* Compilieren Sie das Programm. Erklären Sie für jede Ausgabe genau, wie diese zustande kommt.

# 5.4 Wieder C++

Untersuchen Sie das Programm **CPP/a5_4.cpp**.

* Kompilieren Sie das Programm. Erklären Sie genau was passiert.
* Offensichtich gibt es mit dem Programm ein Problem. Geben Sie eine Lösung dafür an.

# 5.5 Stack in C++

Untersuchen Sie das Programm **CPP/a5_5.cpp**.

* Sehen Sie sich nur den Quellcode des Programm an. Fällt Ihnen ein Fehler auf?
* Kompilieren Sie das Programm. Kompiliert es ohne Fehler und/oder Warnungen?
* Was ist die Ausgabe des Programms?

* Zeichnen Sie ein Abbild des Stacks und des Heaps des Programms. Können Sie
anhand dessen die Ausgabe erklären?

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
* Erklären Sie, was passiert.

# 5.7 Typen in JavaScript II

Javascript-Objekte kennen die Methoden *toString()* und *valueOf()*.

* Erklären Sie, in welchem Zusammenhang die beiden Methoden stehen und wie bzw. wann diese  verwendet werden.
