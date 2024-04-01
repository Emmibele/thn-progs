function insertion_sort(array){
  for(let i = 0; i<array.length; i++){
    let x = array[i]
    let j = i
    while(j > 0 && array[j-1]>x){
      array[j] = array[j-1]
      j--
    }
    array[j]=x
  }
}

array = [3, 5, 10, 7, 3, 22, 1, 8, 2, 17]
insertion_sort(array)
console.log(array);