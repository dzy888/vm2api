// FUN_0021a4b0

void FUN_0021a4b0(undefined8 *param_1,char *param_2,undefined8 param_3)

{
  long *plVar1;
  char cVar2;
  undefined1 auVar3 [16];
  code *pcVar4;
  undefined1 auVar5 [12];
  char *pcVar6;
  undefined **ppuVar7;
  char cVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  ulong uVar17;
  bool bVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  long *local_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined1 local_288 [16];
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  long local_260;
  undefined **local_258;
  undefined8 local_250;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  long *local_1b8;
  int local_1b0;
  undefined2 uStack_1ac;
  undefined2 uStack_1aa;
  undefined4 uStack_1a8;
  undefined1 uStack_1a4;
  undefined1 uStack_1a3;
  undefined1 uStack_1a2;
  undefined1 uStack_1a1;
  undefined1 local_1a0 [16];
  long local_190;
  long lStack_188;
  
  local_268 = *(undefined8 *)(param_2 + 0x20);
  local_278 = *(undefined8 *)(param_2 + 0x10);
  uStack_270 = *(undefined8 *)(param_2 + 0x18);
  cVar2 = param_2[0x28];
  if (*param_2 == '\0') {
    if (DAT_00715f60 == 0) {
      uStack_1a8 = 0x4154535f;
      uStack_1a4 = 0x43;
      uStack_1a3 = 0x4b;
      local_1b0 = 0x54535552;
      uStack_1ac = 0x4d5f;
      uStack_1aa = 0x4e49;
      uStack_1a2 = 0;
      auVar20._8_4_ = 0xffffffff;
      auVar20._0_8_ = 0xffffffffffffffff;
      auVar20._12_4_ = 0xffffffff;
      auVar5._4_8_ = SUB168((undefined1  [16])0x0,8);
      auVar5._0_4_ = 0xffffffff;
      auVar19._0_8_ = auVar5._0_8_ << 0x20;
      auVar19._8_4_ = 0xffffffff;
      auVar19._12_4_ = 0xffffffff;
      auVar21._8_8_ = auVar20._8_8_;
      auVar21._0_8_ = auVar19._8_8_;
      auVar21 = psllw(auVar21,0xf);
      auVar21 = packsswb(auVar21,auVar21);
      if ((byte)(SUB161(auVar21 >> 7,0) & 1 | (SUB161(auVar21 >> 0xf,0) & 1) << 1 |
                 (SUB161(auVar21 >> 0x17,0) & 1) << 2 | (SUB161(auVar21 >> 0x1f,0) & 1) << 3 |
                 (SUB161(auVar21 >> 0x27,0) & 1) << 4 | (SUB161(auVar21 >> 0x2f,0) & 1) << 5 |
                 (SUB161(auVar21 >> 0x37,0) & 1) << 6 | SUB161(auVar21 >> 0x3f,0) << 7) == 0xff) {
                    /* try { // try from 0021a5b0 to 0021a6b5 has its CatchHandler @ 0021aa4e */
        FUN_006bbc40(&local_260,&local_1b0);
        ppuVar7 = local_258;
        lVar11 = local_260;
        if (local_260 == -2) goto LAB_0021a651;
        if (local_260 == -1) goto LAB_0021a66f;
        FUN_0065a6a0(&local_1b0,local_258,local_250);
        if ((local_1b0 == 1) || (local_1a0._0_8_ == 0)) {
LAB_0021a93d:
          uVar17 = 0x200000;
        }
        else {
          pcVar6 = (char *)CONCAT17(uStack_1a1,
                                    CONCAT16(uStack_1a2,
                                             CONCAT15(uStack_1a3,CONCAT14(uStack_1a4,uStack_1a8))));
          if (local_1a0._0_8_ == 1) {
            cVar8 = *pcVar6;
            if ((cVar8 == '+') || (cVar8 == '-')) goto LAB_0021a93d;
          }
          else {
            cVar8 = *pcVar6;
          }
          uVar16 = (ulong)(cVar8 == '+');
          if (0x10 < local_1a0._0_8_ - uVar16) {
            uVar17 = 0;
            lVar13 = 0;
            while( true ) {
              if (lVar13 == local_1a0._0_8_ + -uVar16) goto joined_r0x0021a953;
              auVar3._8_8_ = 0;
              auVar3._0_8_ = uVar17;
              uVar14 = SUB168(auVar3 * ZEXT816(10),0);
              if (SUB168(auVar3 * ZEXT816(10),8) != 0) break;
              uVar15 = (byte)pcVar6[lVar13 + uVar16] - 0x30;
              uVar17 = uVar14 + uVar15;
              if ((9 < uVar15) || (lVar13 = lVar13 + 1, CARRY8(uVar14,(ulong)uVar15))) break;
            }
            goto LAB_0021a93d;
          }
          if (local_1a0._0_8_ == uVar16) {
            uVar17 = 0;
          }
          else {
            uVar17 = 0;
            lVar13 = 0;
            do {
              if (9 < (byte)pcVar6[lVar13 + uVar16] - 0x30) {
                uVar17 = 0x200000;
                break;
              }
              uVar17 = (ulong)((byte)pcVar6[lVar13 + uVar16] - 0x30) + uVar17 * 10;
              lVar13 = lVar13 + 1;
            } while (lVar13 != local_1a0._0_8_ + -uVar16);
          }
        }
joined_r0x0021a953:
        if (lVar11 != 0) {
          (*(code *)PTR_free_00713af8)(ppuVar7);
        }
      }
      else {
        local_258 = &PTR_s_file_name_contained_an_unexpecte_00710a00;
        local_260 = -2;
LAB_0021a651:
        if ((1 < ((uint)local_258 & 3) - 2) && (((ulong)local_258 & 3) != 0)) {
          (**(code **)((long)local_258 + 0x17))((long)local_258 + -1);
        }
LAB_0021a66f:
        uVar17 = 0x200000;
      }
      DAT_00715f60 = uVar17 + 1;
    }
    else {
      uVar17 = DAT_00715f60 - 1;
    }
  }
  else {
    uVar17 = *(ulong *)(param_2 + 8);
  }
  lVar11 = DAT_00715f10;
  do {
    if (lVar11 == -1) {
                    /* try { // try from 0021a8a2 to 0021a8a6 has its CatchHandler @ 0021aa4e */
      FUN_006bd600();
      goto LAB_0021a9b3;
    }
    lVar13 = lVar11 + 1;
    LOCK();
    bVar18 = lVar11 == DAT_00715f10;
    if (bVar18) {
      DAT_00715f10 = lVar13;
    }
    else {
      lVar11 = DAT_00715f10;
    }
    UNLOCK();
  } while (!bVar18);
  plVar9 = (long *)FUN_006bda80(lVar13,&local_278);
  local_2a0 = plVar9;
  if (cVar2 == '\0') {
                    /* try { // try from 0021a6e1 to 0021a6ef has its CatchHandler @ 0021a9bc */
    FUN_006d1610(&local_298,&local_2a0);
  }
  else {
    local_298 = 0;
    uStack_290 = 8;
    local_288 = (undefined1  [16])0x0;
  }
  local_1b0 = 1;
  uStack_1ac = 0;
  uStack_1aa = 0;
  uStack_1a8 = 1;
  uStack_1a4 = 0;
  uStack_1a3 = 0;
  uStack_1a2 = 0;
  uStack_1a1 = 0;
  local_1a0 = (undefined1  [16])0x0;
  plVar10 = (long *)(*(code *)PTR_malloc_00713ae0)(0x30);
  if (plVar10 == (long *)0x0) {
                    /* try { // try from 0021a977 to 0021a985 has its CatchHandler @ 0021aa14 */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x30);
  }
  plVar10[4] = local_190;
  plVar10[5] = lStack_188;
  plVar10[2] = local_1a0._0_8_;
  plVar10[3] = local_1a0._8_8_;
  *plVar10 = CONCAT26(uStack_1aa,CONCAT24(uStack_1ac,local_1b0));
  plVar10[1] = CONCAT17(uStack_1a1,
                        CONCAT16(uStack_1a2,CONCAT15(uStack_1a3,CONCAT14(uStack_1a4,uStack_1a8))));
  LOCK();
  lVar11 = *plVar10;
  *plVar10 = *plVar10 + 1;
  UNLOCK();
  if (*plVar10 != 0 && SCARRY8(lVar11,1) == *plVar10 < 0) {
    (*(code *)PTR_memcpy_00713ae8)(&local_260,param_3,0x88);
    local_1c8 = local_288._0_8_;
    uStack_1c0 = local_288._8_8_;
    local_1d8 = local_298;
    uStack_1d0 = uStack_290;
    lVar11 = plVar10[2];
    local_1b8 = plVar10;
    if (lVar11 != 0) {
      LOCK();
      plVar1 = (long *)(lVar11 + 0x18);
      lVar13 = *plVar1;
      *plVar1 = *plVar1 + 1;
      UNLOCK();
      if (*plVar1 == 0 || SCARRY8(lVar13,1) != *plVar1 < 0) {
                    /* try { // try from 0021a9ae to 0021a9b2 has its CatchHandler @ 0021a9c6 */
        FUN_006bd660(lVar11 + 0x10);
        goto LAB_0021a9b3;
      }
    }
    (*(code *)PTR_memcpy_00713ae8)(&local_1b0,&local_260,0xb0);
    lVar11 = (*(code *)PTR_malloc_00713ae0)(0xb0);
    if (lVar11 == 0) {
                    /* try { // try from 0021a988 to 0021a996 has its CatchHandler @ 0021a9ec */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(8,0xb0);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar11,&local_260,0xb0);
    LOCK();
    lVar13 = *plVar9;
    *plVar9 = *plVar9 + 1;
    UNLOCK();
    if (*plVar9 != 0 && SCARRY8(lVar13,1) == *plVar9 < 0) {
      local_1b0 = (int)plVar9;
      uStack_1ac = (undefined2)((ulong)plVar9 >> 0x20);
      uStack_1aa = (undefined2)((ulong)plVar9 >> 0x30);
      uStack_1a8 = (undefined4)lVar11;
      uStack_1a4 = (undefined1)((ulong)lVar11 >> 0x20);
      uStack_1a3 = (undefined1)((ulong)lVar11 >> 0x28);
      uStack_1a2 = (undefined1)((ulong)lVar11 >> 0x30);
      uStack_1a1 = (undefined1)((ulong)lVar11 >> 0x38);
      local_1a0._0_8_ = &PTR_FUN_007040f0;
      puVar12 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x18);
      if (puVar12 == (undefined8 *)0x0) {
                    /* try { // try from 0021a999 to 0021a9a7 has its CatchHandler @ 0021a9d5 */
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(8,0x18);
      }
      puVar12[2] = local_1a0._0_8_;
      *puVar12 = CONCAT26(uStack_1aa,CONCAT24(uStack_1ac,local_1b0));
      puVar12[1] = CONCAT17(uStack_1a1,
                            CONCAT16(uStack_1a2,CONCAT15(uStack_1a3,CONCAT14(uStack_1a4,uStack_1a8))
                                    ));
                    /* try { // try from 0021a844 to 0021a84e has its CatchHandler @ 0021a9c1 */
      auVar21 = FUN_006be3b0(uVar17,puVar12);
      if (auVar21._0_8_ == 1) {
        LOCK();
        *plVar10 = *plVar10 + -1;
        UNLOCK();
        if (*plVar10 == 0) {
                    /* try { // try from 0021a85f to 0021a866 has its CatchHandler @ 0021a9b5 */
          FUN_006d9470(plVar10);
        }
        LOCK();
        *plVar9 = *plVar9 + -1;
        UNLOCK();
        if (*plVar9 == 0) {
          FUN_006bbbf0(plVar9);
        }
        param_1[1] = auVar21._8_8_;
        *param_1 = 0;
      }
      else {
        *param_1 = plVar9;
        param_1[1] = plVar10;
        param_1[2] = auVar21._8_8_;
      }
      return;
    }
  }
LAB_0021a9b3:
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
}

