
# 3.1 Python I

Untersuchen Sie das Programm **Python/a3_1.py**.

* Geben Sie an, was die Ausgabe des Programms ist, ohne das Programm vom Interpreter ausführen zu lassen.
```
5
Fehler
```
* Überprüfen Sie Ihre Annahme. Verwenden Sie sowohl einen Python 2 als auch einen Python 3 Interpreter.
  Gibt es Unterschiede?
```
Python 3: Wie erwartet
Python 2: kann x ausserhalb scope zugreifen
```
* Was lässt sich daraus über die Gültigkeitsbereiche der Python-Programmiersprache schlussfolgern?
```
Unterschiedliche Versionen unterschiedliche Gültigkeitsbereiche

kein Block scope, sondern dann als nächst größeres function scope in python
"block scope" in diesem beispiel nur in Listcomprehension

```
# 3.2 Python II

Untersuchen Sie das Programm **Python/a3_2.py**.

* Geben Sie an, was die Ausgabe des Programms ist, ohne das Programm vom
  Interpreter ausführen zu lassen.
```
2
1
0
```
* Überprüfen Sie Ihre Annahme.
* Entfernen Sie das Kommentarzeichen (#) in Zeile 6. Was ist nun die Ausgabe des
  Programms?
```
2
2
0
```
* Ersetzen Sie das Schlüssewort *nonlocal* durch das Schlüsselwort *global*.
  Überprüfen Sie erneut die Ausgabe des Programms.
```
2
1
2
```
* Welche Schlussfolgerungen können Sie daraus über die Gültigkeitsbereiche
  in Python und die damit zusammenhängenden Schlüsselwörter *global* und *nonlocal*
  ziehen?
```
Python grundsätzlich lexikalisches scoping
nonlocal: listed identifier (hier x) zeigt auf vorherig gebundenen namen
global: listed identifier (hier x) zeigt auf wird als globale variable interpretiert
```
* Weshalb benötigt Python ein Schlüsselwort wie *nonlocal*?
```
something something call by reference
parameter sind nur Kopien
```


# 3.3 C++ vs. C#

Vergleichen Sie den C++ Quellcode **CPP/a3_3.cpp** mit dem C# Quellcode **CSharp/a3_3.cs**.

* Ermitteln Sie die Ausgabe der beiden Programme, zunächst ohne den Quellcode übersetzen zu lassen.
* Überprüfen Sie Ihre Antwort, indem Sie die beiden Programme übersetzen und ausführen.
```
cs:
cs(8,15): error CS0844: Cannot use local variable 'j' before it is declared. The declaration of the local variable hides the field 'Program.j'.

cpp:
10
20
```

* Entspricht das Ergebnis Ihren Erwartungen? Erklären Sie, falls nötig, die Unterschiede.
```
cs unerwartet: wirft Fehler das j verwendet wurde vor declaration. Zusätzlich Fehler, das locale Variable const Feld überdeckt

cpp: wie erwartet

```


# 3.4 C++ II

Untersuchen Sie das Programm **CPP/a3_4.cpp**.

* Was ist die Ausgabe des Programms?
```
10
```
* Übertragen Sie das Programm in die Sprache C# (Hinweis: verändern Sie den Code dabei soweit möglich nicht).
  Gibt es unterschiede?
```c#
class Program  {
  static void Main()  {
    int j = 10;
    {
      int j = 20;
    }
    Console.WriteLine(j);
  }
}

// compiler exception: kann j nicht neu deklarieren, da ausserhalb bereits deklariert
```
* Was passiert, wenn Sie in Zeile 7 das Schlüsselwort "int" entfernen (C++ und C#)?
```
Ausgabe 20
keine neue Namensbindung, selbe variable
```


# 3.5 C++ III

Untersuchen Sie das Programm **CPP/a3_5.cpp**.

*Hinweis*: Da das Programm in der gegebenen Form nicht kompiliert, öffnen Sie das
Programm am besten erst nach der Beantwortung der Fragen in einer IDE!

* Beantworten Sie die Fragen in den Zeilen 10, 14 und 18. Erklären Sie auch, wie Sie zu Ihrer Antwort kommen!
* Wie könnte ein vollständiges C++ Programm aussehen, mit dem Sie Ihre Antworten aus der ersten Teilfrage überprüfen können?

# 3.6 Javascript

Untersuchen Sie das Programm **Javascript/a3_6.js**. Vergleichen Sie es mit dem Programm **Python/a3_6.py**

* Was ist die Ausgabe des Programms?
* Skizzieren Sie die Gültigkeitsbereiche aller im Programm verwendeten Namen.
* Was sind die Unterschiede der beiden Implementierungen bzw. der Ausgaben?
* Wie müssen Sie das JavaScript Programm abändern, um das gleiche Verhalten wie in der Python Implementierung zu erhalten?
`var vor a schreiben`

um in python wie js zu bekommen
`nonlocal a`

# 3.7 Rust

Untersuchen Sie die Programme **Rust/a3_7_1.rs** bis **Rust/a3_7_7.rs**.

* Kompilieren alle Beispiele erfolgreich? Falls nein, erklären Sie jeweils, was
  das Problem ist und wie man es lösen könnte!


```cpp
class IntVec{
  public: 
  IntVec(){
    i = = new int[10];
  }
  
  void push(int x){
    ia[curr] = x
    curr++;
    if(curr >= max)
      realloc();
  }

  realloc(){
    // Kopiere in neues array
  }

  ~IntVec(){
    delete[] ia;
  }

  private:
  int *ia;
  int curr;
  int max;
}
```

## .1
-> Fehler im Endeffekt: Typ Vektor lässt nicht zu kopiert zu werden 

mögliche cpp Implementierung in [copyVariants](copyVariants.xopp)

## .3
kann nicht mehrfach Referenz verwenden, die sich verändern lässt

-> kann veränderbares nur einmal ausleihen

## .4
`.push()` würde bei übersteigen der max. Länge einen neuen grösseren Vektor erzeugen

neue Referenz -> konstante Referenz iterator würde noch auf alten zeigen

