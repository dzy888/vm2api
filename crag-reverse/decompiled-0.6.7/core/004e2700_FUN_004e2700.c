// FUN_004e2700

void FUN_004e2700(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  
  lVar1 = *(long *)(param_1 + 0x18);
  uVar3 = *(long *)(param_1 + 0x28) + 1;
  if (*(ulong *)(param_1 + 0x20) <= uVar3) {
    uVar3 = *(ulong *)(param_1 + 0x20);
  }
                    /* try { // try from 004e272c to 004e275e has its CatchHandler @ 004e277e */
  auVar4 = (*(code *)PTR_FUN_007153e0)(10,lVar1,lVar1 + uVar3);
  if (auVar4._0_8_ == 1) {
    lVar2 = (auVar4._8_8_ - lVar1) + 1;
  }
  else {
    lVar2 = 0;
  }
  lVar1 = (*(code *)PTR_FUN_007153e8)(10,lVar1,lVar1 + lVar2);
  FUN_00683a90(param_2,lVar1 + 1,uVar3 - lVar2);
  return;
}

