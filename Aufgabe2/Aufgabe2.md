# 2.1 Reguläre Ausdrücke

**a)** Geben Sie für die folgenden Token die zugehörigen regulären Ausdrücke an:

  * Kommentare in Pascal: diese werden in (* und *) oder { und } eingeschlossen und dürfen beliebige Zeichen enthalten.
  * Numerische Integerkonstanten in C: diese können oktale, dezimale oder hexadezimale Werte sein. Oktale Integerwerte beginnen mit einer 0 und dürfen nur die Ziffern 0-7 enthalten. Hexadezimale Integerwerte beginnen mit 0x oder 0X und dürfen die Ziffern 0-9 und die Buchstaben a/A-f/F enthalten. Dezimale Integerwerte dürfen nicht mit 0 beginnen. Integerwerte können am Ende optional die Zeichen U oder u ("unsigned") und/oder L oder l ("long") oder LL oder ll ("long long") enthalten.

**b)** Zeichnen Sie die finiten Automaten für die regulären Ausdrücke (als "Kreis-Pfeil-Diagramme").

# 2.2 Grammatik I

Gegeben ist folgende Grammatik ("e") bezeichnet die leere Eingabe):

    S -> aSbS | bSaS | e

**a)** Zeigen Sie, dass die Grammatik nicht eindeutig ist.

**b)** Konstruieren Sie eine Rechtsableitung für den Satz *abab*.

**c)** Zeichnen Sie die Ableitungsbäume Ihrer Ableitungen.

# 2.3 Grammatik II

Lua ist eine kleine, sehr einfache Skriptsprache. Die vollständige Syntax in EBNF-Form finden Sie in der [Dokumentation](https://www.lua.org/manual/5.4/).

**a)** Zeichnen Sie für folgende Codebeispiele anhand der EBNF jeweils den zugehörigen Ableitungsbaum:

Beispiel 1:

    local function fac(n)
      if n == 0 then return 1
      else return n*fac(n-1)
      end
    end

Beispiel 2:

    for line in io.lines()
      io.write(line)
    end

Beispiel 3:

    opnames = { ["+"] = "add", ["-"] = "sub", ["*"] = "mul", ["/"] = "div" }

Beispiel 4:

    local i = 1
    while a[i] do
      print(a[i])
      i = i + 1

**b)** Welche Eigenschaften der Sprache können Sie aus dieser Aufgabe ableiten?

# 2.5 Grammatik III

Betrachten Sie folgenden Ausschnitt aus der Grammatik einer Programmiersprache:

    IfStatement -> if ( Expression ) Statement | if ( Expression ) Statement else Statement
    Statement -> Assignment | IfStatement | Block
    Block -> { Statements }
    Statements -> Statements Statement | Statement

Angewendet wird die Grammatik auf dieses Codestück:

    if (x < 0)
      if (y < 0) y = y-1;
      else y = 0;

**a)** Welches Problem ergibt sich für das Parsen dieses Codefragments mit der zugehörigen Grammatik?

**b)** Die Grammatik der Sprache Java hat eine interessante Lösung dafür gefunden, wie sieht diese aus?

# 2.6 Scanner

Gegeben sind folgende reguläre Ausdrücke ((T) markiert terminale Produktionen):

    integer  -> digit digit*
    digit    -> 0 | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 (T)

    id       -> letter letter*
    letter   -> a | b | c ... | z | A | B | ... | Z (T)

    add_op  → + | - (T)
    mult_op → * | / (T)

Schreiben Sie einen Scanner in der Sprache C (oder C++), der als Eingabe eine oder mehrere beliebige Zeichenketten erhält und diese, sofern möglich in die entsprechenden Token der Grammatik zerlegt. Die gefundenen Token sollen mit Attributen auf der Konsole ausgegeben werden.

Beispiel:

Eingabe:

    42 + abc / 2

Ausgabe:

    integer(42)
    add_op(+)
    id(abc)
    mult_op(/)
    integer(2)

Falls die Eingabezeichen nicht den regulären Ausdrücken entsprechen soll ein Fehler ausgegeben werden.

# 2.7 Parser

Zusätzlich zu den regulären Ausdrücken aus Aufgabe 2.6 betrachten wir folgende Grammatik:

    expr    → term | expr add_op term
    term    → factor | term mult_op factor
    factor  → id | number | - factor | ( expr )

Schreiben Sie einen Parser in der Sprache C (oder C++), der als Eingabe eine Zeichenkette erhält und
als Ausgabe angibt, ob die Eingabe sich nach der Grammatik ableiten lässt. Sofern die Eingabe als
terminale Token nur "integer" und Operatoren enthält, soll das Berechnungsergebnis zusätzlich angezeigt werden.

# 2.8 LLVM

Untersuchen Sie das [LLVM Projekt](https://www.llvm.org).

**a)** Was ist LLVM? Wie ist LLVM aufgebaut und welche Rolle spielt das Tool *Clang* dabei?

**b)** Ist die VM in LLVM eine stack- oder registerbasierte Maschine?

**c)** Was ist LLVM IR? Was ist LLVM Bitcode?

**d)** Wie verhält sich LLVM im Vergleich zu klassischen Compiler-Architekturen?

**e)** Was ist Link Time Optimization (LTO)?

