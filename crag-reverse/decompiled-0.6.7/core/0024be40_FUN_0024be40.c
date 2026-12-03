// FUN_0024be40

void FUN_0024be40(undefined8 param_1,undefined8 *param_2)

{
  if ((code *)*param_2 != (code *)0x0) {
                    /* try { // try from 0024be53 to 0024be57 has its CatchHandler @ 0024be73 */
    (*(code *)*param_2)(param_1);
  }
  if (param_2[1] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1);
  return;
}

