// FUN_002adc20

void FUN_002adc20(undefined8 param_1,ulong param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 local_1030 [512];
  
  local_1030[0] = 0;
  uVar1 = param_2 - (param_2 >> 1);
  uVar4 = 250000;
  if (param_2 < 250000) {
    uVar4 = param_2;
  }
  if (uVar4 <= uVar1) {
    uVar4 = uVar1;
  }
  uVar3 = 0x30;
  if (0x30 < uVar4) {
    uVar3 = uVar4;
  }
  if (0x80 < uVar4) {
    uVar3 = uVar3 << 5;
    if (uVar1 >> 0x3b == 0 && uVar3 < 0x7ffffffffffffff9) {
      puVar2 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(uVar3);
      if (puVar2 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(8,uVar3);
      }
      goto LAB_002adcdf;
    }
    FUN_006517d0();
  }
  puVar2 = local_1030;
LAB_002adcdf:
                    /* try { // try from 002adcea to 002adcf1 has its CatchHandler @ 002add23 */
  FUN_002b6180();
  if (0x80 < uVar4) {
    (*(code *)PTR_free_00713af8)(puVar2);
  }
  return;
}

