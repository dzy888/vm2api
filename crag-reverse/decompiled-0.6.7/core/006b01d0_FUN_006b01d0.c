// FUN_006b01d0

void FUN_006b01d0(ulong *param_1,undefined8 param_2,uint param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  ulong uVar4;
  
  uVar4 = (ulong)(param_3 - 1);
  bVar2 = (byte)(param_3 - 1);
  if (bVar2 < (byte)((byte)param_3 ^ bVar2)) {
    uVar1 = 0;
    for (uVar3 = param_3 & 0xff; (uVar3 & 1) == 0; uVar3 = uVar3 >> 1 | 0x80000000) {
      uVar1 = uVar1 + 1;
    }
    uVar4 = (ulong)uVar1;
    if ((byte)uVar1 < 4) {
                    /* WARNING: Could not recover jumptable at 0x006b01fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((long)&DAT_0016095c + (long)(int)(&DAT_0016095c)[uVar4]))();
      return;
    }
  }
  *param_1 = (ulong)((param_3 & 0xff) << 8) | 0x1a;
  param_1[1] = uVar4;
  return;
}

