# ISSUE [#4](https://github.com/terukichi/small-c-compiler/issues/4)


## POLICY

- Keep the number of general purpose registers to a minimum.


## EXSAMPLE CODES

- tests/calc1.txt

  ```
  t0 =  1
  t1 =  2
  t2 =  3
  t3 = t1 * t2
  t4 = t0 + t3
  t5 =  4
  t6 = t4 - t5
  ```

  $\downarrow$

  ```
  t0 =  2
  t1 =  3
  t0 = t0 * t1
  t1 =  1
  t0 = t0 + t1
  t1 =  4
  t0 = t0 - t1
  ```

- tests/calc2.txt

  ```
  t0 =  8
  t1 =  2
  t2 = t0 / t1
  t3 =  5
  t4 = t2 + t3
  t5 =  4
  t6 =  3
  t7 =  6
  t8 = t6 - t7
  t9 = t5 * t8
  t10 = t4 - t9
  ```

  $\downarrow$

  ```
  t0 =  8
  t1 =  2
  t0 = t0 / t1
  t1 =  5
  t0 = t0 + t1
  t1 =  3
  t2 =  6
  t1 = t1 - t2
  t2 =  4
  t1 = t2 * t1
  t0 = t0 - t1
  ```
