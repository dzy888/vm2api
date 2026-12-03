// FUN_0066d2c0

void FUN_0066d2c0(undefined8 *param_1,long *param_2)

{
  char cVar1;
  long lVar2;
  long lVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong uVar6;
  ulong *puVar7;
  undefined **ppuVar8;
  ulong uVar9;
  ulong uVar10;
  long local_88;
  ulong local_80;
  ulong local_78;
  ulong *local_70;
  undefined8 *local_68;
  ulong local_60;
  ulong local_58;
  ulong *local_50;
  undefined1 *local_48;
  ulong *local_40;
  undefined1 *local_38;
  
  if (*(byte *)(param_2 + 2) == 2) {
    lVar2 = *param_2;
    *param_1 = 0;
    *(char *)(param_1 + 1) = (char)lVar2;
    return;
  }
  lVar2 = *param_2;
  uVar10 = param_2[1];
  if ((*(byte *)(param_2 + 2) & 1) != 0) {
    FUN_00656920(param_1,lVar2,uVar10);
    return;
  }
  if ((long)uVar10 < 0) {
    FUN_006517d0();
LAB_0066d53f:
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,uVar10);
  }
  if (uVar10 == 0) {
    lVar3 = 1;
  }
  else {
    lVar3 = (*(code *)PTR_malloc_00713ae0)(uVar10);
    if (lVar3 == 0) goto LAB_0066d53f;
  }
  uVar6 = 0x3f;
  if (uVar10 >> 10 != 0) {
    for (; (uVar10 >> 10) >> uVar6 == 0; uVar6 = uVar6 - 1) {
    }
  }
  uVar5 = (uVar6 ^ 0xffffffffffffffc0) + 0x41;
  uVar6 = 7;
  if (uVar5 < 7) {
    uVar6 = uVar5;
  }
  local_70 = (ulong *)((uVar6 & 0xffffffff) * 4 + 1);
  local_80 = 0;
  local_88 = lVar3;
  local_78 = uVar10;
  if (uVar10 == 0) {
    uVar6 = 0;
  }
  else {
    uVar9 = 0;
    uVar5 = uVar10;
    local_68 = param_1;
    do {
      cVar1 = ""[*(byte *)(lVar2 + uVar9)];
      if (uVar5 == local_80) {
                    /* try { // try from 0066d3c3 to 0066d3cf has its CatchHandler @ 0066d54c */
        FUN_00656d50(&local_88,1);
        *(char *)(local_88 + local_80) = cVar1;
        uVar5 = local_78;
        lVar3 = local_88;
        if (local_78 == local_80) {
          local_50 = (ulong *)0x1;
          local_48 = (undefined1 *)0x0;
                    /* try { // try from 0066d3f9 to 0066d402 has its CatchHandler @ 0066d57d */
                    /* WARNING: Subroutine does not return */
          FUN_006568e0(&local_50);
        }
      }
      else {
        *(char *)(lVar3 + local_80) = cVar1;
      }
      local_80 = local_80 + 1;
      uVar9 = uVar9 + 1;
      uVar6 = local_80;
      param_1 = local_68;
    } while (uVar10 != uVar9);
  }
  if (((ulong)local_70 & 1) == 0) {
    ppuVar8 = &PTR_FUN_0070f3a0;
    puVar4 = local_70;
  }
  else {
    uVar5 = (ulong)local_70 >> 5;
    puVar7 = (ulong *)(local_88 - uVar5);
    uVar10 = uVar6 + uVar5;
    local_80 = uVar6;
    if (uVar6 == local_78) {
      if (uVar10 == 0) {
        ppuVar8 = &PTR_LAB_0070e640;
        puVar7 = (ulong *)0x1;
        puVar4 = (ulong *)0x0;
        uVar10 = 0;
      }
      else if (((ulong)puVar7 & 1) == 0) {
        ppuVar8 = &PTR_LAB_0070ed68;
        puVar4 = (ulong *)((ulong)puVar7 | 1);
      }
      else {
        ppuVar8 = &PTR_LAB_0070ed90;
        puVar4 = puVar7;
      }
    }
    else {
      uVar6 = local_78 + uVar5;
      puVar4 = (ulong *)(*(code *)PTR_malloc_00713ae0)(0x18);
      if (puVar4 == (ulong *)0x0) {
                    /* try { // try from 0066d529 to 0066d537 has its CatchHandler @ 0066d54e */
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(8,0x18);
      }
      *puVar4 = (ulong)puVar7;
      puVar4[1] = uVar6;
      puVar4[2] = 1;
      ppuVar8 = &PTR_LAB_0070e730;
    }
    uVar6 = uVar10 - uVar5;
    if (uVar10 < uVar5) {
      local_50 = &local_60;
      local_48 = &LAB_00633290;
      local_40 = &local_58;
      local_38 = &LAB_00633290;
                    /* try { // try from 0066d50f to 0066d526 has its CatchHandler @ 0066d567 */
      local_60 = uVar5;
      local_58 = uVar10;
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_00165659,&local_50,&PTR_s__work_vendor_bytes_1_12_1_src_by_0070f5a0);
    }
    local_88 = (long)puVar7 + uVar5;
  }
  *param_1 = ppuVar8;
  param_1[1] = local_88;
  param_1[2] = uVar6;
  param_1[3] = puVar4;
  return;
}

