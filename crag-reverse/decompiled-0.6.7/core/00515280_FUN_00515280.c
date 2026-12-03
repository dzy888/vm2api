// FUN_00515280

void FUN_00515280(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined8 uVar8;
  ulong *puVar9;
  ulong *puVar10;
  long lVar11;
  ulong uVar12;
  undefined **local_c8;
  undefined1 local_b8 [8];
  undefined8 local_b0;
  char *pcStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined4 *local_90;
  undefined8 local_88;
  undefined8 local_80 [2];
  undefined8 local_70;
  undefined1 *local_68;
  code *local_60;
  ulong local_48;
  ulong *local_40;
  ulong local_38;
  
  if (*(char *)(param_1 + 0x1f9) == '\0') {
    return;
  }
  local_80[0] = 0;
  local_70 = 0;
  uVar8 = 4;
  puVar6 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
  if (puVar6 == (undefined4 *)0x0) {
LAB_00515569:
                    /* try { // try from 00515569 to 00515575 has its CatchHandler @ 005155ba */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,uVar8);
  }
  *puVar6 = 0x65707974;
  local_98 = 4;
  local_88 = 4;
  local_90 = puVar6;
  pcStack_a8 = (char *)(*(code *)PTR_malloc_00713ae0)(0x12);
  uVar5 = s_content_block_stop_001714a4._12_4_;
  uVar4 = s_content_block_stop_001714a4._8_4_;
  uVar3 = s_content_block_stop_001714a4._4_4_;
  if (pcStack_a8 == (char *)0x0) {
                    /* try { // try from 00515578 to 00515586 has its CatchHandler @ 005155ac */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x12);
  }
  *(undefined4 *)pcStack_a8 = s_content_block_stop_001714a4._0_4_;
  *(undefined4 *)(pcStack_a8 + 4) = uVar3;
  *(undefined4 *)(pcStack_a8 + 8) = uVar4;
  *(undefined4 *)(pcStack_a8 + 0xc) = uVar5;
  pcStack_a8[0x10] = 'o';
  pcStack_a8[0x11] = 'p';
  local_b8[0] = 3;
  local_b0 = 0x12;
  local_a0 = 0x12;
                    /* try { // try from 00515332 to 0051534a has its CatchHandler @ 005155aa */
  FUN_00553560(&local_68,local_80,&local_98,local_b8);
  if ((char)local_68 != -1) {
                    /* try { // try from 00515352 to 0051535b has its CatchHandler @ 005155ba */
    FUN_00281130(&local_68);
  }
  uVar8 = 5;
  puVar6 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
  if (puVar6 == (undefined4 *)0x0) goto LAB_00515569;
  *(undefined1 *)(puVar6 + 1) = 0x78;
  *puVar6 = 0x65646e69;
  local_98 = 5;
  local_88 = 5;
  lVar1 = *(long *)(param_1 + 0x1e0);
  local_b8[0] = 2;
  local_b0 = 0;
                    /* try { // try from 005153b1 to 005153cc has its CatchHandler @ 005155a8 */
  pcStack_a8 = (char *)lVar1;
  local_90 = puVar6;
  FUN_00553560(&local_68,local_80,&local_98,local_b8);
  if ((char)local_68 != -1) {
                    /* try { // try from 005153d4 to 005153dd has its CatchHandler @ 005155ba */
    FUN_00281130(&local_68);
  }
  local_b0 = local_80[0];
  local_a0 = local_70;
  local_b8[0] = 5;
  local_60 = FUN_006883f0;
                    /* try { // try from 00515408 to 00515420 has its CatchHandler @ 005155a3 */
  local_68 = local_b8;
  FUN_00651c70(&local_48,&DAT_00163ac5,&local_68);
  uVar12 = local_38;
  if (local_38 == local_48) {
    if (local_38 == 0) {
      local_c8 = &PTR_LAB_0070e640;
      local_40 = (ulong *)0x1;
      puVar10 = (ulong *)0x0;
      local_38 = 0;
      lVar11 = param_2[2];
      puVar9 = local_40;
      uVar12 = local_38;
      if (lVar11 != *param_2) goto LAB_00515502;
    }
    else {
      puVar9 = local_40;
      if (((ulong)local_40 & 1) == 0) {
        puVar10 = (ulong *)((ulong)local_40 | 1);
        local_c8 = &PTR_LAB_0070ed68;
        lVar11 = param_2[2];
        if (lVar11 != *param_2) goto LAB_00515502;
      }
      else {
        local_c8 = &PTR_LAB_0070ed90;
        lVar11 = param_2[2];
        puVar10 = local_40;
        if (lVar11 != *param_2) goto LAB_00515502;
      }
    }
  }
  else {
    puVar10 = (ulong *)(*(code *)PTR_malloc_00713ae0)(0x18);
    if (puVar10 == (ulong *)0x0) {
                    /* try { // try from 00515558 to 00515566 has its CatchHandler @ 005155c9 */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(8,0x18);
    }
    *puVar10 = (ulong)local_40;
    puVar10[1] = local_48;
    puVar10[2] = 1;
    local_c8 = &PTR_LAB_0070e730;
    lVar11 = param_2[2];
    puVar9 = local_40;
    if (lVar11 != *param_2) goto LAB_00515502;
  }
                    /* try { // try from 005154f8 to 00515501 has its CatchHandler @ 00515589 */
  FUN_00652a00();
  local_40 = puVar9;
  local_38 = uVar12;
LAB_00515502:
  lVar2 = param_2[1];
  lVar7 = lVar11 * 0x20;
  *(undefined ***)(lVar2 + lVar7) = local_c8;
  *(ulong **)(lVar2 + 8 + lVar7) = local_40;
  *(ulong *)(lVar2 + 0x10 + lVar7) = local_38;
  *(ulong **)(lVar2 + 0x18 + lVar7) = puVar10;
  param_2[2] = lVar11 + 1;
  *(long *)(param_1 + 0x1e0) = lVar1 + 1;
  *(undefined1 *)(param_1 + 0x1f9) = 0;
  FUN_00281130(local_b8);
  return;
}

