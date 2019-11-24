
# 8.1 Exceptions in C++

Die [C++ Core Guidelines](https://isocpp.github.io/CppCoreGuidelines/CppCoreGuidelines) tragen
einen Satz von Regeln - "Best Practices" - für die Verwendung der C++ Programmiersprache zusammen.

Regel E.15 sagt aus: "Catch exceptions from a hierachy by reference".

* Erklären Sie, weshalb die Regel dies empfiehlt.

# 8.2 Exceptions in C++ (II)

Bertachten Sie folgenden Codeausschnitt:

    void f() {
      // ...
      try {
            // ...
      }
      catch (Base& b) { /* ... */ }
      catch (Derived& d) { /* ... */ }
      catch (...) { /* ... */ }
      catch (std::exception& e){ /* ... */ }
    }

* Erklären Sie, was an diesem Code problematisch ist.

# 8.3 Typen

Welche primitiven Typen gibt es in den Sprachen C++, Rust, Haskell und Javascript?

# 8.4 Typen II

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

# 8.5 Javascript

Javascript-Objekte kennen die Methoden *toString()* und *valueOf()*.

* Erklären Sie, in welchem Zusammenhang die beiden Methoden stehen und wie diese in der Regel verwendet werden.


