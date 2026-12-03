// FUN_006e0290

undefined8 FUN_006e0290(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  char *pcVar2;
  
  pcVar2 = "task panicked";
  if (param_1 == 0) {
    pcVar2 = "task was cancelled";
  }
                    /* try { // try from 006e02ba to 006e02c3 has its CatchHandler @ 006e030d */
  uVar1 = FUN_006ba2c0(0x29,pcVar2,(param_1 == 0) * '\x05' + '\r');
  if (param_1 != 0) {
    if ((code *)*param_2 != (code *)0x0) {
                    /* try { // try from 006e02d4 to 006e02d8 has its CatchHandler @ 006e02f2 */
      (*(code *)*param_2)(param_1);
    }
    if (param_2[1] != 0) {
      (*(code *)PTR_free_00713af8)(param_1);
    }
  }
  return uVar1;
}

