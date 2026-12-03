// FUN_005e5990

void FUN_005e5990(long *param_1,int *param_2,ulong param_3,long *param_4)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  undefined8 local_78;
  long local_70;
  undefined8 local_68;
  undefined1 local_60;
  undefined2 local_58;
  int local_50 [2];
  long local_48;
  long local_40;
  undefined8 local_38;
  
  if ((param_3 < 5) || ((char)param_2[1] != ':' || *param_2 != 0x61746164)) {
LAB_005e5ad8:
    *param_1 = -1;
    if (*param_4 < 1) {
      return;
    }
    (*(code *)PTR_free_00713af8)(param_4[1]);
    return;
  }
  lVar2 = param_3 - 5;
  lVar4 = (long)param_2 + 5;
  local_88 = 0;
  local_70 = CONCAT71(local_70._1_7_,1);
  local_78 = 0x2c0000002c;
                    /* try { // try from 005e59fd to 005e5acf has its CatchHandler @ 005e5be5 */
  local_98 = lVar4;
  local_90 = lVar2;
  local_80 = lVar2;
  FUN_006367b0(local_50,&local_98);
  lVar5 = local_48;
  if ((char)local_50[0] == '\0') goto LAB_005e5ad8;
  auVar7 = FUN_00212ad0(local_40 + lVar4,lVar2 - local_40);
  lVar2 = auVar7._8_8_;
  local_38 = auVar7._0_8_;
  if (lVar2 == 0) goto LAB_005e5ad8;
  local_98 = 0;
  local_90 = lVar5;
  local_80 = lVar5;
  local_78 = 0;
  local_70 = lVar5;
  local_68 = 0x3b0000003b;
  local_60 = 1;
  local_58 = 1;
  local_88 = lVar4;
  FUN_006367b0(local_50,&local_88);
  if (local_50[0] == 1) {
    lVar5 = local_48 - local_98;
LAB_005e5aac:
    lVar1 = 9;
    if (lVar5 != 0) {
      lVar1 = lVar5;
    }
    puVar3 = &DAT_001736a6;
    if (lVar5 != 0) {
      puVar3 = (undefined *)(lVar4 + local_98);
    }
    if (lVar1 < 0) {
      uVar6 = 0;
      goto LAB_005e5acb;
    }
  }
  else {
    if (local_58._1_1_ == '\0') {
      lVar5 = local_90 - local_98;
      lVar4 = local_88;
      if ((lVar5 != 0 | (byte)local_58) == 1) goto LAB_005e5aac;
    }
    puVar3 = &DAT_001736a6;
    lVar1 = 9;
  }
  lVar5 = lVar1;
  lVar4 = (*(code *)PTR_malloc_00713ae0)(lVar5);
  if (lVar4 != 0) {
    (*(code *)PTR_memcpy_00713ae8)(lVar4,puVar3,lVar5);
    if (lVar2 < 0) {
      uVar6 = 0;
    }
    else {
      lVar1 = FUN_0064f820(lVar2,1);
      uVar6 = 1;
      if (lVar1 != 0) {
        (*(code *)PTR_memcpy_00713ae8)(lVar1,local_38,lVar2);
        *param_1 = lVar5;
        param_1[1] = lVar4;
        param_1[2] = lVar5;
        param_1[3] = lVar2;
        param_1[4] = lVar1;
        param_1[5] = lVar2;
        lVar4 = param_4[1];
        param_1[6] = *param_4;
        param_1[7] = lVar4;
        param_1[8] = param_4[2];
        return;
      }
    }
                    /* try { // try from 005e5b5f to 005e5b66 has its CatchHandler @ 005e5bd7 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(uVar6,lVar2);
  }
  uVar6 = 1;
LAB_005e5acb:
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(uVar6,lVar5);
}

