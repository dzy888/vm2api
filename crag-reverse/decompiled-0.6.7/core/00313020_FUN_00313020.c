// FUN_00313020

void FUN_00313020(undefined8 *param_1,long param_2)

{
  char *pcVar1;
  undefined4 *puVar2;
  char local_e8;
  undefined4 uStack_e7;
  undefined4 uStack_e3;
  undefined4 uStack_df;
  undefined4 uStack_db;
  undefined3 uStack_d7;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  long local_a0;
  undefined8 local_98;
  
  pcVar1 = *(char **)(param_2 + 8);
  if (pcVar1 == *(char **)(param_2 + 0x18)) {
LAB_0031308e:
    *param_1 = 0xfffffffffffffffd;
    return;
  }
  *(char **)(param_2 + 8) = pcVar1 + 0x20;
  local_e8 = *pcVar1;
  if (local_e8 == -1) goto LAB_0031308e;
  uStack_e7 = *(undefined4 *)(pcVar1 + 1);
  uStack_e3 = *(undefined4 *)(pcVar1 + 5);
  uStack_df = *(undefined4 *)(pcVar1 + 9);
  uStack_db = *(undefined4 *)(pcVar1 + 0xd);
  uStack_d4 = *(undefined4 *)(pcVar1 + 0x14);
  uStack_d0 = *(undefined4 *)(pcVar1 + 0x18);
  uStack_cc = *(undefined4 *)(pcVar1 + 0x1c);
  uStack_d7 = (undefined3)((uint)*(undefined4 *)(pcVar1 + 0x10) >> 8);
  *(long *)(param_2 + 0x20) = *(long *)(param_2 + 0x20) + 1;
  if (local_e8 == '\x10') {
LAB_00313072:
    local_a0 = -2;
    FUN_00283980(&local_e8);
  }
  else {
    if (local_e8 == '\x11') {
      uStack_e3._3_1_ = (undefined1)((uint)uStack_e3 >> 0x18);
      puVar2 = (undefined4 *)CONCAT35((undefined3)uStack_db,CONCAT41(uStack_df,uStack_e3._3_1_));
      local_c8 = *puVar2;
      uStack_c4 = puVar2[1];
      uStack_c0 = puVar2[2];
      uStack_bc = puVar2[3];
      local_b8 = puVar2[4];
      uStack_b4 = puVar2[5];
      uStack_b0 = puVar2[6];
      uStack_ac = puVar2[7];
                    /* try { // try from 003130b9 to 003130c7 has its CatchHandler @ 0031312d */
      FUN_003265c0(&local_a0,&local_c8);
      (*(code *)PTR_free_00713af8)(puVar2);
    }
    else {
      if (local_e8 == '\x12') goto LAB_00313072;
      FUN_003265c0(&local_a0,&local_e8);
    }
    if (local_a0 == -3) {
      param_1[1] = local_98;
      *param_1 = 0xfffffffffffffffc;
      return;
    }
  }
  (*(code *)PTR_memcpy_00713ae8)(param_1,&local_a0,0x90);
  return;
}

