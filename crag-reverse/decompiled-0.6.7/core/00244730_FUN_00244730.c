// FUN_00244730

void FUN_00244730(long param_1,undefined8 *param_2)

{
  if (param_1 != 0) {
    if ((code *)*param_2 != (code *)0x0) {
                    /* try { // try from 00244748 to 0024474c has its CatchHandler @ 00244768 */
      (*(code *)*param_2)(param_1);
    }
    if (param_2[1] != 0) {
      (*(code *)PTR_free_00713af8)(param_1);
      return;
    }
  }
  return;
}

