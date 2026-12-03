// FUN_006beb80

void FUN_006beb80(undefined8 param_1,undefined8 *param_2)

{
  if ((code *)*param_2 != (code *)0x0) {
                    /* try { // try from 006beb98 to 006beb9c has its CatchHandler @ 006bebc2 */
    (*(code *)*param_2)(param_1);
  }
  if (param_2[1] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1);
  return;
}

