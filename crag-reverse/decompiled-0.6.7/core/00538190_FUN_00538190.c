// FUN_00538190

undefined8 FUN_00538190(long param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  
  lVar1 = *(long *)(param_1 + 0x40);
  lVar2 = *(long *)(param_1 + 0x48);
  uVar3 = *(ulong *)(param_1 + 0x68);
  if (uVar3 == 0) {
    lVar4 = 0;
    uVar7 = 0;
    lVar6 = 0;
  }
  else {
    uVar7 = *(ulong *)(param_1 + 0x50);
    uVar5 = 0;
    if (uVar7 <= *(ulong *)(param_1 + 0x60)) {
      uVar5 = uVar7;
    }
    lVar4 = *(ulong *)(param_1 + 0x60) - uVar5;
    lVar6 = uVar3 - (uVar7 - lVar4);
    if (uVar3 < uVar7 - lVar4 || lVar6 == 0) {
      uVar7 = uVar3 + lVar4;
      lVar6 = 0;
    }
  }
  local_18 = *(long *)(param_1 + 0x58);
  local_28 = lVar4 * 0x50 + local_18;
  local_20 = uVar7 * 0x50 + local_18;
  local_10 = lVar6 * 0x50 + local_18;
  lVar4 = FUN_002f52b0(&local_28);
  lVar4 = lVar4 + (lVar1 - lVar2);
  return CONCAT71((int7)((ulong)lVar4 >> 8),lVar4 != 0);
}

