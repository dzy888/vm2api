// FUN_006f3f10

undefined8 FUN_006f3f10(int *param_1,undefined8 *param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  undefined1 auVar5 [16];
  code *pcVar6;
  undefined1 auVar7 [16];
  char cVar8;
  long lVar9;
  undefined **ppuVar10;
  ulong uVar11;
  undefined *puVar12;
  undefined8 uVar13;
  long lVar14;
  long *plVar15;
  uint uVar16;
  long lVar17;
  long *in_FS_OFFSET;
  bool bVar18;
  undefined **local_78;
  undefined1 *local_70;
  uint local_68;
  undefined *local_60;
  int local_58;
  long local_50;
  undefined8 *local_48;
  long local_40;
  int local_38;
  
  lVar17 = *in_FS_OFFSET + -0xf8;
  if ((char)in_FS_OFFSET[-0x16] == '\0') {
LAB_006f3f42:
    uVar1 = *(ushort *)((long)in_FS_OFFSET + -0xb4);
    cVar8 = (char)(uVar1 >> 8);
    if ((uVar1 & 1) != 0) {
      if (uVar1 >> 8 == 0) {
        FUN_006daa10(*param_2,param_2[1]);
        return 1;
      }
      cVar8 = cVar8 + -1;
    }
    *(char *)((long)in_FS_OFFSET + -0xb3) = cVar8;
    uVar16 = (uint)uVar1 << 8;
  }
  else {
    uVar16 = 0;
    if ((char)in_FS_OFFSET[-0x16] == '\x01') {
      FUN_006bb7e0(lVar17,&LAB_006d6cd0);
      *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
      goto LAB_006f3f42;
    }
  }
  uVar11 = *(ulong *)(param_1 + 4);
  if (uVar11 == 2) {
    lVar14 = 0x240;
    if ((char)*param_1 != '\0') {
      lVar14 = 0x338;
    }
    iVar2 = *(int *)(*(long *)(param_1 + 2) + 0x90 + lVar14);
    uVar13 = 0x73;
    puVar12 = &DAT_0018e532;
    if (iVar2 == -1) {
      ppuVar10 = &PTR_s__work_vendor_tokio_1_54_1_src_ti_00712298;
      goto LAB_006f4286;
    }
    lVar9 = *(long *)(param_1 + 0x18);
    uVar3 = param_1[0x1a];
    local_48 = param_2;
    if (uVar3 < 0x3b8b87c1) {
      local_38 = uVar3 + 999999;
    }
    else {
      bVar18 = SCARRY8(lVar9,1);
      lVar9 = lVar9 + 1;
      if (bVar18) {
        ppuVar10 = &PTR_s__work_vendor_tokio_1_54_1_src_ti_00712fb0;
        uVar13 = 0x28;
        puVar12 = &DAT_0018db26;
        goto LAB_006f4286;
      }
      local_38 = uVar3 + 0xc474783f;
    }
                    /* try { // try from 006f4005 to 006f4016 has its CatchHandler @ 006f42f2 */
    local_60 = *(undefined **)(*(long *)(param_1 + 2) + 0x88 + lVar14);
    local_58 = iVar2;
    local_40 = lVar9;
    FUN_006bd370(&local_78,&local_40,&local_60);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = local_70;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = (ulong)local_68 / 1000000;
    auVar7 = ZEXT816(1000) * auVar5 + auVar7;
    if ((char)local_78 != '\0') {
      auVar7 = ZEXT816(0);
    }
    uVar11 = auVar7._0_8_;
    if (0xfffffffffffffffc < uVar11) {
      uVar11 = 0xfffffffffffffffd;
    }
    if (auVar7._8_8_ != 0) {
      uVar11 = 0xfffffffffffffffd;
    }
    iVar2 = *param_1;
    plVar4 = *(long **)(param_1 + 2);
    lVar9 = 1;
    LOCK();
    lVar14 = *plVar4;
    *plVar4 = *plVar4 + 1;
    UNLOCK();
    local_50 = lVar17;
    if (iVar2 == 1) {
      if (lVar14 < 0) {
LAB_006f428e:
                    /* WARNING: Does not return */
        pcVar6 = (code *)invalidInstructionException();
        (*pcVar6)();
      }
    }
    else {
      if (lVar14 < 0) goto LAB_006f428e;
      lVar9 = 0;
    }
                    /* try { // try from 006f4093 to 006f409b has its CatchHandler @ 006f42b8 */
    FUN_006e2e70(param_1 + 4);
    *(long *)(param_1 + 4) = lVar9;
    *(long **)(param_1 + 6) = plVar4;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = -1;
    param_1[0xf] = -1;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    *(char *)(param_1 + 0x16) = '\0';
    plVar15 = plVar4 + 0x67;
    if (lVar9 == 0) {
      plVar15 = plVar4 + 0x48;
    }
    if ((int)plVar15[0x12] != -1) {
                    /* try { // try from 006f40ff to 006f4155 has its CatchHandler @ 006f42f2 */
      FUN_006e2ac0(plVar15 + 10,plVar15,uVar11,param_1 + 8);
      uVar11 = *(ulong *)(param_1 + 4);
      param_2 = local_48;
      lVar17 = local_50;
      goto LAB_006f411b;
    }
  }
  else {
LAB_006f411b:
    lVar14 = 0x240;
    if ((uVar11 & 1) != 0) {
      lVar14 = 0x338;
    }
    if (*(int *)(*(long *)(param_1 + 6) + 0x90 + lVar14) != -1) {
      if (*(char *)(*(long *)(param_1 + 6) + 0x80 + lVar14) != '\0') {
        local_78 = &PTR_DAT_00712be0;
        local_70 = &LAB_0062ad60;
                    /* try { // try from 006f41ed to 006f4202 has its CatchHandler @ 006f42f2 */
                    /* WARNING: Subroutine does not return */
        FUN_00658950(&DAT_00164205,&local_78,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712bf0);
      }
      FUN_006f4310(param_1 + 0x10,param_2);
      if (*(long *)(param_1 + 0xe) == -1) {
        if ((char)param_1[0x16] != '\0') {
          local_60 = (undefined *)CONCAT71(local_60._1_7_,(char)param_1[0x16]);
          local_78 = &local_60;
          local_70 = &LAB_006f4590;
                    /* WARNING: Subroutine does not return */
          FUN_00658950(&DAT_00161f20,&local_78,&PTR_s__work_vendor_tokio_1_54_1_src_ti_00713160);
        }
        uVar13 = 0;
      }
      else {
        uVar13 = 1;
        if ((uVar16 >> 8 & 1) != 0) {
          if ((char)in_FS_OFFSET[-0x16] != '\0') {
            if ((char)in_FS_OFFSET[-0x16] == '\x02') {
              return 1;
            }
            FUN_006bb7e0(lVar17,&LAB_006d6cd0);
            *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
          }
          uVar13 = 1;
          *(undefined1 *)((long)in_FS_OFFSET + -0xb4) = 1;
          *(char *)((long)in_FS_OFFSET + -0xb3) = (char)(uVar16 >> 0x10);
        }
      }
      return uVar13;
    }
  }
  ppuVar10 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712c08;
  uVar13 = 0x73;
  puVar12 = &DAT_0018e532;
LAB_006f4286:
                    /* try { // try from 006f4286 to 006f428d has its CatchHandler @ 006f42f2 */
                    /* WARNING: Subroutine does not return */
  FUN_0065c9a0(puVar12,uVar13,ppuVar10);
}

