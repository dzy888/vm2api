// FUN_00249440

void FUN_00249440(undefined8 param_1,undefined8 *param_2)

{
  if ((code *)*param_2 != (code *)0x0) {
                    /* try { // try from 00249453 to 00249457 has its CatchHandler @ 00249473 */
    (*(code *)*param_2)(param_1);
  }
  if (param_2[1] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1);
  return;
}

