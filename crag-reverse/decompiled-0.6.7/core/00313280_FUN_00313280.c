// FUN_00313280

void FUN_00313280(undefined4 *param_1,long param_2)

{
  char *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  ulong unaff_R15;
  int local_78;
  uint local_74;
  ulong local_70;
  int local_68;
  uint uStack_64;
  int iStack_60;
  int iStack_5c;
  int local_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  char local_40;
  undefined4 uStack_3f;
  undefined4 uStack_3b;
  undefined4 uStack_37;
  undefined4 uStack_33;
  undefined3 uStack_2f;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pcVar1 = *(char **)(param_2 + 8);
  if (pcVar1 == *(char **)(param_2 + 0x18)) {
LAB_003132e0:
    param_1[1] = 2;
  }
  else {
    *(char **)(param_2 + 8) = pcVar1 + 0x20;
    local_40 = *pcVar1;
    if (local_40 == -1) goto LAB_003132e0;
    uStack_3f = *(undefined4 *)(pcVar1 + 1);
    uStack_3b = *(undefined4 *)(pcVar1 + 5);
    uStack_37 = *(undefined4 *)(pcVar1 + 9);
    uStack_33 = *(undefined4 *)(pcVar1 + 0xd);
    uStack_2c = *(undefined4 *)(pcVar1 + 0x14);
    uStack_28 = *(undefined4 *)(pcVar1 + 0x18);
    uStack_24 = *(undefined4 *)(pcVar1 + 0x1c);
    uStack_2f = (undefined3)((uint)*(undefined4 *)(pcVar1 + 0x10) >> 8);
    *(long *)(param_2 + 0x20) = *(long *)(param_2 + 0x20) + 1;
    if (local_40 == '\x10') {
LAB_003132d2:
      FUN_00283980(&local_40);
      uVar3 = 0;
    }
    else if (local_40 == '\x11') {
      uStack_3b._3_1_ = (undefined1)((uint)uStack_3b >> 0x18);
      piVar2 = (int *)CONCAT35((undefined3)uStack_33,CONCAT41(uStack_37,uStack_3b._3_1_));
      local_68 = *piVar2;
      uStack_64 = piVar2[1];
      iStack_60 = piVar2[2];
      iStack_5c = piVar2[3];
      local_58 = piVar2[4];
      iStack_54 = piVar2[5];
      iStack_50 = piVar2[6];
      iStack_4c = piVar2[7];
                    /* try { // try from 00313301 to 0031330d has its CatchHandler @ 00313384 */
      FUN_002f2930(&local_78,&local_68);
      if (local_78 == 0) {
        unaff_R15 = (ulong)local_74;
      }
      else {
        unaff_R15 = local_70;
      }
      (*(code *)PTR_free_00713af8)(piVar2);
joined_r0x0031337c:
      uVar3 = 1;
      if (local_78 != 0) {
        uVar3 = 1;
        *(ulong *)(param_1 + 2) = unaff_R15;
        goto LAB_0031335a;
      }
    }
    else {
      if (local_40 == '\x12') goto LAB_003132d2;
      FUN_002f2930(&local_68,&local_40);
      if (local_68 != 0) {
        unaff_R15 = CONCAT44(iStack_5c,iStack_60);
        local_78 = local_68;
        goto joined_r0x0031337c;
      }
      unaff_R15 = (ulong)uStack_64;
      uVar3 = 1;
    }
    param_1[1] = uVar3;
    param_1[2] = (int)unaff_R15;
  }
  uVar3 = 0;
LAB_0031335a:
  *param_1 = uVar3;
  return;
}

