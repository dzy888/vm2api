// FUN_006f4600

void FUN_006f4600(undefined8 param_1,undefined8 *param_2)

{
  if ((code *)*param_2 != (code *)0x0) {
                    /* try { // try from 006f4613 to 006f4617 has its CatchHandler @ 006f4633 */
    (*(code *)*param_2)(param_1);
  }
  if (param_2[1] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1);
  return;
}

