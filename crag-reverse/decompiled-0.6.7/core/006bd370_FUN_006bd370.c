// FUN_006bd370

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006bd370(uint *param_1,ulong *param_2,ulong *param_3)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  bool bVar5;
  uint uVar6;
  ulong uVar8;
  long lVar7;
  uint local_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint local_18;
  
  uVar3 = *param_2;
  uVar4 = *param_3;
  uVar1 = (uint)param_2[1];
  uVar2 = (uint)param_3[1];
  bVar5 = (long)uVar4 <= (long)uVar3;
  if (uVar3 == uVar4) {
    bVar5 = uVar2 <= uVar1;
  }
  if (!bVar5) {
    FUN_006bd370(&local_28,param_3,param_2);
    param_1[4] = local_18;
    uStack_24 = uStack_24 ^ _UNK_00154584;
    uStack_20 = uStack_20 ^ _UNK_00154588;
    uStack_1c = uStack_1c ^ _UNK_0015458c;
    *param_1 = local_28 ^ _DAT_00154580;
    param_1[1] = uStack_24;
    param_1[2] = uStack_20;
    param_1[3] = uStack_1c;
    return;
  }
  uVar8 = ~uVar4;
  uVar6 = uVar1 + 1000000000;
  if (uVar2 <= uVar1) {
    uVar8 = -uVar4;
    uVar6 = uVar1;
  }
  lVar7 = uVar8 + uVar3;
  uVar6 = uVar6 - uVar2;
  if (999999999 < uVar6) {
    if (lVar7 == -1) {
                    /* WARNING: Subroutine does not return */
      FUN_0065c9a0(&DAT_0018cd8b,0x19,&PTR_s__rustc_48a229ceaefd4985c50990b14_00710c58);
    }
    lVar7 = lVar7 + 1;
    uVar6 = uVar6 + 0xc4653600;
  }
  *(long *)(param_1 + 2) = lVar7;
  param_1[4] = uVar6;
  param_1[0] = 0;
  param_1[1] = 0;
  return;
}

