// FUN_006602a0

void FUN_006602a0(ulong param_1,undefined8 param_2)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined8 uStack_20;
  
  lVar1 = 0x11;
  do {
    lVar3 = lVar1;
    uVar2 = (uint)param_1;
    param_1 = param_1 >> 4;
    *(char *)((long)&uStack_20 + lVar3 + 6) = "01"[uVar2 & 0xf];
    lVar1 = lVar3 + -1;
  } while (param_1 != 0);
  uStack_20 = 0x66030b;
  FUN_00659530(param_2,1,"0x",2,(long)&uStack_20 + lVar3 + 6,0x11 - (lVar3 + -1));
  return;
}

