
function f1() {
  var a = 42;
  var x = "Bye";

  function f2(x) { // parameter sind immer neue Objekte
    a = "Hello"; // kein var -> schaue nach aussen und überschreibe
    x = 27;

    function f3(a, x) {
      console.log(x);
      x = 3.14;
    }

    f3(x, a);
  }

  f2(x);
  console.log(a);
  console.log(x);
}

f1();
