// FUN_00313150

void FUN_00313150(ulong *param_1,long param_2)

{
  char *pcVar1;
  undefined4 *puVar2;
  ulong unaff_R12;
  ulong uVar3;
  ulong unaff_R15;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  char local_60;
  undefined4 uStack_5f;
  undefined4 uStack_5b;
  undefined4 uStack_57;
  undefined4 uStack_53;
  undefined3 uStack_4f;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  ulong local_40;
  ulong local_38;
  ulong local_30;
  
  pcVar1 = *(char **)(param_2 + 8);
  if (pcVar1 == *(char **)(param_2 + 0x18)) {
LAB_003131b8:
    *param_1 = 0xfffffffffffffffe;
    return;
  }
  *(char **)(param_2 + 8) = pcVar1 + 0x20;
  local_60 = *pcVar1;
  if (local_60 == -1) goto LAB_003131b8;
  uStack_5f = *(undefined4 *)(pcVar1 + 1);
  uStack_5b = *(undefined4 *)(pcVar1 + 5);
  uStack_57 = *(undefined4 *)(pcVar1 + 9);
  uStack_53 = *(undefined4 *)(pcVar1 + 0xd);
  uStack_4c = *(undefined4 *)(pcVar1 + 0x14);
  uStack_48 = *(undefined4 *)(pcVar1 + 0x18);
  uStack_44 = *(undefined4 *)(pcVar1 + 0x1c);
  uStack_4f = (undefined3)((uint)*(undefined4 *)(pcVar1 + 0x10) >> 8);
  *(long *)(param_2 + 0x20) = *(long *)(param_2 + 0x20) + 1;
  if (local_60 == '\x10') {
LAB_003131a5:
    FUN_00283980(&local_60);
    uVar3 = 0xffffffffffffffff;
  }
  else {
    if (local_60 == '\x11') {
      uStack_5b._3_1_ = (undefined1)((uint)uStack_5b >> 0x18);
      puVar2 = (undefined4 *)CONCAT35((undefined3)uStack_53,CONCAT41(uStack_57,uStack_5b._3_1_));
      local_88 = *puVar2;
      uStack_84 = puVar2[1];
      uStack_80 = puVar2[2];
      uStack_7c = puVar2[3];
      local_78 = puVar2[4];
      uStack_74 = puVar2[5];
      uStack_70 = puVar2[6];
      uStack_6c = puVar2[7];
                    /* try { // try from 003131db to 003131e7 has its CatchHandler @ 0031326b */
      FUN_003230a0(&local_40,&local_88);
      uVar3 = 0xfffffffffffffffe;
      if (local_40 < 0xfffffffffffffffe) {
        uVar3 = local_40;
      }
      (*(code *)PTR_free_00713af8)(puVar2);
      unaff_R15 = local_38;
      unaff_R12 = local_30;
    }
    else {
      if (local_60 == '\x12') goto LAB_003131a5;
      FUN_003230a0(&local_88,&local_60);
      unaff_R15 = CONCAT44(uStack_7c,uStack_80);
      unaff_R12 = CONCAT44(uStack_74,local_78);
      uVar3 = 0xfffffffffffffffe;
      if (CONCAT44(uStack_84,local_88) < 0xfffffffffffffffe) {
        uVar3 = CONCAT44(uStack_84,local_88);
      }
    }
    if (uVar3 == 0xfffffffffffffffe) {
      param_1[1] = unaff_R15;
      *param_1 = 0xfffffffffffffffd;
      return;
    }
  }
  *param_1 = uVar3;
  param_1[1] = unaff_R15;
  param_1[2] = unaff_R12;
  return;
}

