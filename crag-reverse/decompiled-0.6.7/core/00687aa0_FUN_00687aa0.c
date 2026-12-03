// FUN_00687aa0

char * FUN_00687aa0(undefined8 param_1,undefined8 *param_2,char *param_3)

{
  ushort uVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong unaff_R13;
  long lVar9;
  bool bVar10;
  long local_d0;
  undefined8 *local_b8;
  undefined1 *local_b0;
  char **local_a8;
  char *local_a0;
  long local_98;
  undefined8 local_90;
  ulong local_88;
  undefined8 local_80;
  undefined8 *local_78;
  char *local_70 [2];
  long local_60;
  undefined1 local_50 [32];
  
  local_80 = param_1;
  local_78 = param_2;
  if (*param_3 == '\0') {
                    /* try { // try from 00687acb to 00687ad2 has its CatchHandler @ 00687ccb */
    FUN_006868f0(param_3);
    *param_3 = '\x05';
    param_3[8] = '\0';
    param_3[9] = '\0';
    param_3[10] = '\0';
    param_3[0xb] = '\0';
    param_3[0xc] = '\0';
    param_3[0xd] = '\0';
    param_3[0xe] = '\0';
    param_3[0xf] = '\0';
    param_3[0x18] = '\0';
    param_3[0x19] = '\0';
    param_3[0x1a] = '\0';
    param_3[0x1b] = '\0';
    param_3[0x1c] = '\0';
    param_3[0x1d] = '\0';
    param_3[0x1e] = '\0';
    param_3[0x1f] = '\0';
  }
  else if (*param_3 != '\x05') {
    local_b8 = &local_80;
    local_b0 = &LAB_00687cf0;
    local_a8 = local_70;
    local_a0 = &LAB_00686f20;
    local_70[0] = param_3;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_00169569,&local_b8,&PTR_s__work_vendor_serde_json_1_0_154__007103f8);
  }
  lVar4 = (*(code *)PTR_malloc_00713ae0)(param_2);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,param_2);
  }
  (*(code *)PTR_memcpy_00713ae8)(lVar4,param_1,param_2);
  lVar6 = *(long *)(param_3 + 8);
  if (lVar6 == 0) {
    lVar6 = 0;
LAB_00687c03:
    local_a0 = param_3 + 8;
    local_90 = 0;
    local_50[0] = 0;
    local_b8 = param_2;
    local_b0 = (undefined1 *)lVar4;
    local_a8 = (char **)param_2;
    local_98 = lVar6;
    local_88 = unaff_R13;
    FUN_006857e0(local_70,&local_b8,local_50);
    return local_70[0] + local_60 * 0x20;
  }
  local_d0 = *(long *)(param_3 + 0x10);
  do {
    uVar1 = *(ushort *)(lVar6 + 0x272);
    lVar8 = (ulong)((uint)uVar1 * 8) * 3;
    unaff_R13 = 0xffffffffffffffff;
    lVar5 = lVar6 + 0x168;
    do {
      if (lVar8 == 0) {
        unaff_R13 = (ulong)uVar1;
        goto LAB_00687bb5;
      }
      puVar2 = *(undefined8 **)(lVar5 + 0x10);
      puVar7 = puVar2;
      if (param_2 < puVar2) {
        puVar7 = param_2;
      }
      iVar3 = (*(code *)PTR_memcmp_00713af0)(lVar4,*(undefined8 *)(lVar5 + 8),puVar7);
      lVar9 = (long)param_2 - (long)puVar2;
      if (iVar3 != 0) {
        lVar9 = (long)iVar3;
      }
      unaff_R13 = unaff_R13 + 1;
      lVar8 = lVar8 + -0x18;
      lVar5 = lVar5 + 0x18;
    } while ((char)((0 < lVar9) - (lVar9 < 0)) == '\x01');
    if (0 < lVar9 == lVar9 < 0) {
      (*(code *)PTR_free_00713af8)(lVar4);
      local_50[0] = 0;
      FUN_006868f0(local_50);
      return (char *)(lVar6 + unaff_R13 * 0x20);
    }
LAB_00687bb5:
    bVar10 = local_d0 == 0;
    local_d0 = local_d0 + -1;
    if (bVar10) goto LAB_00687c03;
    lVar6 = *(long *)(lVar6 + 0x278 + unaff_R13 * 8);
  } while( true );
}

