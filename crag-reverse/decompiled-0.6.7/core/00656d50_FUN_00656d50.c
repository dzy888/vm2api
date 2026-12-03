// FUN_00656d50

void FUN_00656d50(ulong *param_1,ulong param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong local_48;
  ulong local_40;
  long local_38;
  
  uVar4 = param_1[1];
  puVar2 = (ulong *)param_1[3];
  if (((ulong)puVar2 & 1) != 0) {
    uVar5 = (ulong)puVar2 >> 5;
    local_48 = param_1[2] + uVar5;
    if (uVar4 <= uVar5 && param_2 <= local_48 - uVar4) {
      uVar4 = *param_1;
      (*(code *)PTR_memcpy_00713ae8)(uVar4 - uVar5);
      *param_1 = uVar4 - uVar5;
      param_1[3] = (ulong)((uint)puVar2 & 0x1f);
      param_1[2] = local_48;
      return;
    }
    local_40 = *param_1 - uVar5;
    local_38 = uVar4 + uVar5;
    if (param_1[2] - uVar4 < param_2) {
      FUN_00657010(&local_48,local_38,param_2);
    }
    *param_1 = local_40 + uVar5;
    param_1[2] = local_48 - uVar5;
    return;
  }
  uVar5 = param_2 + uVar4;
  if (CARRY8(param_2,uVar4)) {
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_00159780,0x11,&PTR_s__work_vendor_bytes_1_12_1_src_by_0070e700);
  }
  if (puVar2[4] == 1) {
    uVar8 = puVar2[1];
    uVar7 = *param_1 - uVar8;
    uVar6 = uVar7 + uVar5;
    if (CARRY8(uVar7,uVar5)) {
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_00159780,0x11,&PTR_s__work_vendor_bytes_1_12_1_src_by_0070e6e8);
    }
    uVar3 = *puVar2;
    if (uVar6 <= uVar3) {
      param_1[2] = uVar5;
      return;
    }
    if (uVar3 < uVar5 || uVar7 < uVar4) {
      uVar5 = uVar3 * 2;
      if (uVar3 * 2 < uVar6) {
        uVar5 = uVar6;
      }
      uVar4 = uVar4 + uVar7;
      puVar2[2] = uVar4;
      if (uVar3 - uVar4 < uVar5 - uVar4) {
        FUN_00657010(puVar2,uVar4,uVar5 - uVar4);
        uVar3 = *puVar2;
        uVar8 = puVar2[1];
      }
      *param_1 = uVar8 + uVar7;
      param_1[2] = uVar3 - uVar7;
      return;
    }
    (*(code *)PTR_memcpy_00713ae8)(uVar8,*param_1);
    *param_1 = uVar8;
    local_48 = *puVar2;
    goto LAB_00656f1c;
  }
  puVar1 = puVar2 + 4;
  uVar4 = puVar2[3];
  local_40 = 1;
  uVar8 = 1L << ((char)uVar4 + 9U & 0x3f);
  if (uVar8 <= uVar5) {
    uVar8 = uVar5;
  }
  if (uVar4 == 0) {
    uVar8 = uVar5;
  }
  if ((long)uVar8 < 0) {
    FUN_006517d0();
LAB_00656ff5:
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,uVar8);
  }
  if ((uVar8 != 0) && (local_40 = (*(code *)PTR_malloc_00713ae0)(uVar8), local_40 == 0))
  goto LAB_00656ff5;
  local_38 = 0;
  uVar5 = *param_1;
  uVar6 = param_1[1];
  local_48 = uVar8;
  if (uVar8 < uVar6) {
    FUN_00657010(&local_48,0,uVar6);
LAB_00656ecc:
    lVar9 = local_38;
    (*(code *)PTR_memcpy_00713ae8)(local_40 + local_38,uVar5,uVar6);
  }
  else {
    lVar9 = 0;
    if (uVar6 != 0) goto LAB_00656ecc;
  }
  local_38 = lVar9 + uVar6;
  LOCK();
  *puVar1 = *puVar1 - 1;
  UNLOCK();
  if (*puVar1 == 0) {
    if (*puVar2 != 0) {
      (*(code *)PTR_free_00713af8)(puVar2[1]);
    }
    (*(code *)PTR_free_00713af8)(puVar2);
  }
  param_1[3] = uVar4 * 4 + 1;
  *param_1 = local_40;
LAB_00656f1c:
  param_1[2] = local_48;
  return;
}

