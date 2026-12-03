// FUN_00245b20

void FUN_00245b20(int *param_1)

{
  undefined *puVar1;
  
  if (*param_1 == -1) {
    return;
  }
                    /* try { // try from 00245b2a to 00245b31 has its CatchHandler @ 00245b58 */
  FUN_0027bdf0();
  puVar1 = PTR_close_00713b10;
  (*(code *)PTR_close_00713b10)(param_1[0x40]);
  (*(code *)puVar1)(param_1[0x41]);
  return;
}

