// FUN_005cb370

void FUN_005cb370(undefined1 *param_1,char **param_2,undefined1 *param_3,long param_4,
                 undefined8 param_5)

{
  byte bVar1;
  char cVar2;
  char *pcVar3;
  undefined4 *puVar4;
  char **ppcVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined1 *puVar8;
  char **ppcVar9;
  undefined8 uVar10;
  char **ppcVar11;
  undefined1 auVar12 [16];
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  char **local_e8;
  undefined1 local_d8 [16];
  undefined8 local_c8;
  char **local_c0;
  undefined1 *local_b8;
  char **local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  char **local_90;
  char **local_88;
  undefined8 local_80;
  undefined1 *local_78;
  undefined8 local_70;
  undefined1 local_68;
  undefined2 local_60;
  undefined8 local_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined1 local_40 [16];
  
  local_a0 = (undefined1 *)0x0;
  local_80 = 0;
  local_70 = 0x2f0000002f;
  local_68 = 1;
  local_60 = 1;
  uStack_98 = (char **)param_3;
  local_90 = param_2;
  local_88 = (char **)param_3;
  local_78 = param_3;
  local_40 = FUN_00552a30(&local_a0);
  pcVar3 = local_40._0_8_;
  if (((pcVar3 == (char *)0x0) || (local_40._8_8_ == 0)) ||
     ((local_40._8_8_ == 1 && (local_40._8_8_ = 1, local_40._0_8_ = pcVar3, *pcVar3 == '#')))) {
    local_40._8_8_ = 7;
    local_40._0_8_ = "unk";
  }
  local_c0 = (char **)local_40;
  local_b8 = &LAB_0062ad60;
  FUN_00651c70(&local_a0,&DAT_0016489a,&local_c0);
  local_f8 = (undefined4)local_a0;
  uStack_f4 = local_a0._4_4_;
  uStack_f0 = (undefined4)uStack_98;
  uStack_ec = uStack_98._4_4_;
  local_e8 = local_90;
  if (param_4 != 0) {
    auVar12 = FUN_00212ad0(param_4,param_5);
    ppcVar9 = auVar12._8_8_;
    lVar7 = auVar12._0_8_;
    if (ppcVar9 != (char **)0x0 && lVar7 != 0) {
                    /* try { // try from 005cb493 to 005cb4b8 has its CatchHandler @ 005cb7ae */
      cVar2 = FUN_0064c760(CONCAT44(uStack_ec,uStack_f0),local_e8,lVar7,ppcVar9);
      if (cVar2 != '\0') {
        if ((long)ppcVar9 < 0) {
          uVar10 = 0;
        }
        else {
          puVar8 = (undefined1 *)(*(code *)PTR_malloc_00713ae0)(ppcVar9);
          if (puVar8 != (undefined1 *)0x0) {
            (*(code *)PTR_memcpy_00713ae8)(puVar8,lVar7,ppcVar9);
            bVar1 = 1;
            ppcVar11 = ppcVar9;
            goto LAB_005cb4d5;
          }
          uVar10 = 1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(uVar10,ppcVar9);
      }
      local_a0 = local_d8;
      uStack_98 = (char **)&LAB_0062ad60;
      local_90 = (char **)&local_f8;
      local_88 = (char **)&LAB_0064aec0;
                    /* try { // try from 005cb6d7 to 005cb6ec has its CatchHandler @ 005cb7ae */
      local_d8 = auVar12;
      FUN_00651c70(&local_c0,&DAT_00164058,&local_a0);
      bVar1 = 1;
      ppcVar9 = local_c0;
      puVar8 = local_b8;
      ppcVar11 = local_b0;
      goto LAB_005cb4d5;
    }
  }
  ppcVar9 = (char **)CONCAT44(uStack_f4,local_f8);
  puVar8 = (undefined1 *)CONCAT44(uStack_ec,uStack_f0);
  bVar1 = 0;
  ppcVar11 = local_e8;
LAB_005cb4d5:
  local_58 = 0;
  local_48 = 0;
  uVar10 = 4;
  puVar4 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = 0x65707974;
    local_d8._0_8_ = 4;
    local_c8 = 4;
    local_d8._8_8_ = puVar4;
    ppcVar5 = (char **)(*(code *)PTR_malloc_00713ae0)(6);
    if (ppcVar5 == (char **)0x0) {
                    /* try { // try from 005cb744 to 005cb752 has its CatchHandler @ 005cb774 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,6);
    }
    *(undefined2 *)((long)ppcVar5 + 4) = 0x7463;
    *(undefined4 *)ppcVar5 = 0x656a626f;
    local_a0 = (undefined1 *)CONCAT71(local_a0._1_7_,3);
    uStack_98 = (char **)0x6;
    local_88 = (char **)0x6;
                    /* try { // try from 005cb566 to 005cb581 has its CatchHandler @ 005cb772 */
    local_90 = ppcVar5;
    FUN_00553560(&local_c0,&local_58,local_d8,&local_a0);
    if ((char)local_c0 != -1) {
                    /* try { // try from 005cb589 to 005cb592 has its CatchHandler @ 005cb782 */
      FUN_00281130(&local_c0);
    }
    uVar10 = 0xb;
    puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xb);
    if (puVar6 != (undefined8 *)0x0) {
      *puVar6 = 0x7470697263736564;
      *(undefined4 *)((long)puVar6 + 7) = 0x6e6f6974;
      local_d8._0_8_ = 0xb;
      local_c8 = 0xb;
      local_d8._8_8_ = puVar6;
      if (ppcVar11 == (char **)0x0) {
        lVar7 = 1;
      }
      else {
        lVar7 = (*(code *)PTR_malloc_00713ae0)(ppcVar11);
        if (lVar7 == 0) {
                    /* try { // try from 005cb755 to 005cb761 has its CatchHandler @ 005cb76e */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,ppcVar11);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar7,puVar8,ppcVar11);
      }
      local_a0 = (undefined1 *)CONCAT71(local_a0._1_7_,3);
                    /* try { // try from 005cb623 to 005cb63e has its CatchHandler @ 005cb770 */
      uStack_98 = ppcVar11;
      local_90 = (char **)lVar7;
      local_88 = ppcVar11;
      FUN_00553560(&local_c0,&local_58,local_d8,&local_a0);
      if ((char)local_c0 != -1) {
                    /* try { // try from 005cb646 to 005cb64f has its CatchHandler @ 005cb782 */
        FUN_00281130(&local_c0);
      }
      *(undefined8 *)(param_1 + 0x18) = local_48;
      *(undefined4 *)(param_1 + 8) = (undefined4)local_58;
      *(undefined4 *)(param_1 + 0xc) = local_58._4_4_;
      *(undefined4 *)(param_1 + 0x10) = uStack_50;
      *(undefined4 *)(param_1 + 0x14) = uStack_4c;
      *param_1 = 5;
      if (ppcVar9 != (char **)0x0) {
        (*(code *)PTR_free_00713af8)(puVar8);
      }
      if ((bool)(bVar1 & CONCAT44(uStack_f4,local_f8) != 0)) {
        (*(code *)PTR_free_00713af8)(CONCAT44(uStack_ec,uStack_f0));
      }
      return;
    }
  }
                    /* try { // try from 005cb735 to 005cb741 has its CatchHandler @ 005cb782 */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(1,uVar10);
}

