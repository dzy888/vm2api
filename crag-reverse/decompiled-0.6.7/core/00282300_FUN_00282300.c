// FUN_00282300

void FUN_00282300(undefined8 param_1,undefined8 *param_2)

{
  if ((code *)*param_2 != (code *)0x0) {
                    /* try { // try from 00282313 to 00282317 has its CatchHandler @ 00282333 */
    (*(code *)*param_2)(param_1);
  }
  if (param_2[1] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1);
  return;
}

