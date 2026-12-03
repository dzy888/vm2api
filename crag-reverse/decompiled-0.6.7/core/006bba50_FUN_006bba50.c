// FUN_006bba50

void FUN_006bba50(undefined8 *param_1,long param_2,undefined8 param_3,ulong param_4)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  uVar2 = param_4 * 0x10;
  uVar3 = 1;
  if (uVar2 < 0x7ffffffffffffff9 && param_4 >> 0x3c == 0) {
    if (param_2 == 0) {
      lVar1 = (*(code *)PTR_malloc_00713ae0)(uVar2);
    }
    else {
      lVar1 = (*(code *)PTR_realloc_00713ba0)(param_3,uVar2);
    }
    if (lVar1 == 0) {
      param_1[1] = 8;
      lVar1 = 0x10;
    }
    else {
      param_1[1] = lVar1;
      lVar1 = 0x10;
      uVar3 = 0;
    }
  }
  else {
    lVar1 = 8;
    uVar2 = 0;
  }
  *(ulong *)((long)param_1 + lVar1) = uVar2;
  *param_1 = uVar3;
  return;
}

