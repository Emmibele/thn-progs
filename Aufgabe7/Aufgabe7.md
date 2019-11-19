
# 7.1 Promises in Javascript

Die HTML5 fetch-API verpackt eine asynchrone HTTP Anfrage und liefert eine Promise zurück.
Ursprünglich wurde für asynchrone HTTP Anfragen die XMLHttpRequest-API verwendet. Schreiben
Sie eine Funktion

    myfetch(url)

in Javascript, die einen klassischen XMLHttpRequest kapselt und eine Promise zurückliefert,
die sich entsprechend verhält.

# 7.2 Nochmal Promises in Javascript

Erklären Sie den Unterschied zwischen den folgenden vier Promises:

    doSomething().then(function () {
      return doSomethingElse();
    });

    doSomething().then(function () {
      doSomethingElse();
    });

    doSomething().then(doSomethingElse());

    doSomething().then(doSomethingElse);

# 7.3 Promise vs. Future

C++ und Rust kennen sowohl für Promises als auch für Futures
eigene Typen. Geben Sie an, welche dies sind und erklären Sie
den Unterschied.

Implementieren Sie jeweis ein eigenes Beispielprogramm in C++
und Rust, welches Promises und Futures verwendet. Erklären Sie,
was Ihr Programm tut. Vergleichen Sie es mit einer Javascript
Implementerung.

# 7.4 Rekursion

Implementieren Sie eine rest-rekursive Berechnung der Fakultätsfunktion (n!) in Haskell.
