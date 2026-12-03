// FUN_002adb40

void FUN_002adb40(undefined8 param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  
  uVar3 = param_2 - (param_2 >> 1);
  uVar1 = 40000;
  if (param_2 < 40000) {
    uVar1 = param_2;
  }
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  uVar4 = 0x30;
  if (0x30 < uVar1) {
    uVar4 = uVar1;
  }
  if (0xa3d70a3d70a3d7 < uVar3) {
    FUN_006517d0();
  }
  lVar5 = uVar4 * 200;
  if (lVar5 == 0) {
    lVar2 = 8;
  }
  else {
    lVar2 = (*(code *)PTR_malloc_00713ae0)(lVar5);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,lVar5);
    }
  }
                    /* try { // try from 002adbea to 002adbf4 has its CatchHandler @ 002adc09 */
  FUN_002b5a70();
  (*(code *)PTR_free_00713af8)(lVar2);
  return;
}

