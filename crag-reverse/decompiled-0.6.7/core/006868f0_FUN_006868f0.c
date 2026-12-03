// FUN_006868f0

void FUN_006868f0(byte *param_1)

{
  byte bVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong local_90 [3];
  undefined8 local_78;
  ulong local_70;
  undefined8 local_68;
  long local_60;
  undefined8 local_58;
  undefined8 local_50;
  long local_48 [2];
  long local_38;
  
  puVar2 = PTR_free_00713af8;
  bVar1 = *param_1;
  if (2 < bVar1) {
    if (bVar1 == 3) {
      if (*(long *)(param_1 + 8) != 0) {
        lVar4 = *(long *)(param_1 + 0x10);
LAB_006869a1:
        (*(code *)PTR_free_00713af8)(lVar4);
        return;
      }
    }
    else if (bVar1 == 4) {
      lVar4 = *(long *)(param_1 + 0x10);
      lVar3 = lVar4;
      for (lVar5 = *(long *)(param_1 + 0x18) + 1; lVar5 != 1; lVar5 = lVar5 + -1) {
                    /* try { // try from 0068693d to 00686941 has its CatchHandler @ 00686a4c */
        FUN_006868f0(lVar3);
        lVar3 = lVar3 + 0x20;
      }
      if (*(long *)(param_1 + 8) != 0) goto LAB_006869a1;
    }
    else {
      lVar4 = *(long *)(param_1 + 8);
      if (lVar4 == 0) {
        local_50 = 0;
      }
      else {
        local_78 = *(undefined8 *)(param_1 + 0x10);
        local_50 = *(undefined8 *)(param_1 + 0x18);
        local_90[1] = 0;
        local_68 = 0;
        local_90[2] = lVar4;
        local_60 = lVar4;
        local_58 = local_78;
      }
      local_90[0] = (ulong)(lVar4 != 0);
      local_70 = local_90[0];
      while( true ) {
        FUN_00686a90(local_48,local_90);
        lVar3 = local_38;
        lVar4 = local_48[0];
        if (local_48[0] == 0) break;
        if (*(long *)(local_48[0] + 0x168 + local_38 * 0x18) != 0) {
          (*(code *)puVar2)(*(undefined8 *)(local_48[0] + local_38 * 0x18 + 0x170));
        }
                    /* try { // try from 006869e0 to 006869ee has its CatchHandler @ 00686a3a */
        FUN_006868f0(lVar4 + lVar3 * 0x20);
      }
    }
  }
  return;
}

