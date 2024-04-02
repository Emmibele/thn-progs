
# 1.1 "Hallo Welt"

Implementieren Sie ein "Hallo Welt" Programm in den Sprachen

  - C++
  - Python
  - Rust
  - Haskell
  - ECMAScript (Javascript)

Welche Unterschiede gibt es, die in den einzelnen Sprachen vom Quellcode zum ausführbaren Programm führen?

Geben Sie für jede Sprache an, was nun genau mit dem "ausführbaren Programm" gemeint ist.

|cpp|python|rust|haskell|ecmascript|
|-|-|-|-|-|
|erfordert bauen mit `clang++ helloWorld.cpp -o helloWorldcpp`|ausführen mit `python3 helloWorld.py`| bauen ausführbarer binary mit `rustc helloWorld.rs`|  bauen ausführbarer binary mit `ghc helloWorld.hs`| ausführen von Datei (interpretiert) durch nodejs `node helloWorld.js`

# 1.2 Quadratwurzel

Um die Quadratwurzel einer Zahl zu bestimmen, verwendet man häufig das [Newton-Verfahren](https://en.wikipedia.org/wiki/Newton%27s_method).

Schreiben Sie eine Funktion *newton_sqrt* in den Sprachen C++, Python, Rust, Haskell und ECMAScript, die den Algorithmus
implementiert und damit die Quadratwurzel einer Zahl berechnet. Erstellen Sie dazu ein vollständiges Beispielprogramm,
welches eine Ein-/Ausgabemöglichkeit durch/an den Benutzer enthält und die Anwendung der Funktion demonstriert.

# 1.3 Insertion Sort

Implementieren Sie den [Insertion-Sort](https://en.wikipedia.org/wiki/Insertion_sort) Algorithmus in den Sprachen C++, Python,
Rust, Haskell und ECMAScript. Erstellen Sie dazu jeweils eine Funktion *insertion_sort*, die das Verfahren umsetzt, sowie ein
kleines Beispielprogramm, das ihre Anwendung demonstriert.

# 1.4 Strukturierung des Quellcodes

Teilen Sie die, in Aufgaben 1.2 und 1.3 implementierten Programme, in je zwei Teile auf:

  * Eine Datei, die den entsprechenden Quellcode der Implementierung des Verfahrens enthält (newton_sqrt, insertion_sort), sowie
  * eine zweite Datei, die das Hauptprogramm enthält.

Welche Schritte sind notwendig, um die verschiedenen Dateien in den jeweiligen Sprachen zu einem ausführbaren Programm zusammenzuführen?

Gibt es wesentliche Unterschiede in der Durchführung dieser Aufteilung zwischen den einzelnen Sprachen? Welche?

|cpp|python|rust|haskell|ecmascript|
|-|-|-|-|-|
|bauen mit `clang++ main.cpp implementation.cpp -o cpp`|ausführen mit `python3 main.py`| bauen mit `rustc main.rs`|  bauen mit `ghc main.hs`| ausführen mit `node main.js`
|Verwendung einer Header Datei um Signaturen zu "versprechen" und zu definieren: `#include implementation.h` in main.cpp und implementation.cpp|import *untergeordneter* Datei mit `import implementation` und Aufruf mit `implementation.Method`| zu verwendende Methoden als `pub`(lic) Kennzeichnen und Datei / Modul mit `pub mod implementation;` importieren. Verwenden mit `implementation::method`| Deklarieren zu exportierenden Moduls mit Funktionen: `module Implementation ( newton_sqrt, insertion_sort) where ...` was in main durch `import Implementation` aufgelöst wird. Dabei muss Dateiname == Modulname. Aufruf Funktionen durch `Module.Funktion`|  exportieren von Funktionen durch `module.exports = {newton_sqrt, insertion_sort}` und import durch `const { newton_sqrt, insertion_sort } = require('./implementation.js')`. Können dann *nativ* verwendet werden
# 1.5 Zusatzaufgabe - Assembler vs. Hochsprachen

Untersuchen Sie das Programm **Assembler/programm.asm**.

Sie können das Programm mit folgendem Befehl auf der Kommandozeile (Visual Studio **x86** Native Tools Command Prompt) assemblieren:

    ml.exe programm.asm /link /subsystem:console kernel32.lib

Als Ergebnis erhalten Sie eine Binärdatei "programm.exe", welche Sie ausführen können.

Versuchen Sie herauszufinden, was das Programm tut und geben Sie eine äquivalente Implementierung in einer Hochsprache Ihrer Wahl an.
Vergleichen Sie diese mit der Assemblerimplementierung.
