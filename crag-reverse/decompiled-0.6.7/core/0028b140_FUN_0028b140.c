// FUN_0028b140

/* WARNING: Type propagation algorithm not settling */

void FUN_0028b140(long *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  ulong *******pppppppuVar5;
  ulong ******ppppppuVar6;
  ulong ****ppppuVar7;
  ulong *****pppppuVar8;
  ulong *****pppppuVar9;
  code *pcVar10;
  ulong *******pppppppuVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  byte bVar14;
  char cVar15;
  uint uVar16;
  long *plVar17;
  long *plVar18;
  ulong *******pppppppuVar19;
  ulong uVar20;
  uint uVar21;
  long lVar22;
  uint uVar23;
  ulong ****ppppuVar24;
  undefined **ppuVar25;
  uint uVar26;
  ulong *******pppppppuVar27;
  ulong ******ppppppuVar28;
  ulong ******ppppppuVar29;
  ulong ******ppppppuVar30;
  long *in_FS_OFFSET;
  bool bVar31;
  undefined1 auVar32 [12];
  ulong *******local_188;
  ulong *******pppppppuStack_180;
  ulong *******local_178;
  ulong *******pppppppuStack_170;
  ulong ******local_168;
  int iStack_160;
  int iStack_15c;
  ulong ******local_158;
  long *local_150;
  ulong *******local_148;
  ulong *******pppppppuStack_140;
  ulong *******local_138;
  ulong *******pppppppuStack_130;
  undefined8 local_128;
  ulong ****ppppuStack_120;
  ulong ******local_118;
  ulong *******local_108;
  ulong *******pppppppuStack_100;
  ulong *******local_f8;
  ulong *******pppppppuStack_f0;
  undefined8 local_e8;
  long local_e0;
  ulong *******local_d8;
  ulong *******pppppppuStack_d0;
  ulong *******local_c8;
  ulong *******pppppppuStack_c0;
  ulong ******local_b8;
  ulong ****local_b0;
  ulong ******ppppppuStack_a8;
  ulong *******local_98;
  ulong *******pppppppuStack_90;
  ulong *******local_88;
  undefined8 uStack_80;
  ulong *****local_78;
  long local_68;
  long *local_60;
  ulong *******local_58;
  ulong ******local_50;
  uint local_48;
  ulong ****local_40;
  
  lVar4 = *param_1;
  pppppppuVar5 = (ulong *******)param_1[1];
  local_40 = (ulong ****)(*in_FS_OFFSET + -0xa8);
  local_150 = (long *)(*in_FS_OFFSET + -0x28);
  local_e0 = param_1[2];
  local_68 = param_1[3];
  local_60 = param_1;
LAB_0028b1bd:
  if (lVar4 == 0) {
    pppppppuStack_90 = (ulong *******)CONCAT44(pppppppuStack_90._4_4_,0xffffffff);
    local_f8 = (ulong *******)0x0;
    pppppppuStack_f0 = (ulong *******)0x0;
    local_108 = (ulong *******)0x0;
    pppppppuStack_100 = (ulong *******)0x0;
    local_e8 = 0;
LAB_0028b52a:
    ppppppuVar28 = *pppppppuVar5;
    uVar23 = 0;
    do {
      pppppppuVar19 = local_98;
      uVar20 = (long)pppppppuVar5[0x32] - 1U & (ulong)ppppppuVar28;
      ppppppuVar30 = (ulong ******)pppppppuVar5[0x33][uVar20 * 8];
      if ((ulong ******)((long)ppppppuVar28 + 1U) == ppppppuVar30) {
        if (pppppppuVar5[0x30] <= (ulong ******)(uVar20 + 1)) {
          ppppppuVar30 = (ulong ******)
                         ((-(long)pppppppuVar5[0x31] & (ulong)ppppppuVar28) +
                         (long)pppppppuVar5[0x31]);
        }
        LOCK();
        ppppppuVar29 = *pppppppuVar5;
        if (ppppppuVar28 == ppppppuVar29) {
          *pppppppuVar5 = ppppppuVar30;
        }
        UNLOCK();
        if (ppppppuVar28 == ppppppuVar29) {
          local_108 = (ulong *******)(pppppppuVar5[0x33] + uVar20 * 8);
          pppppppuStack_100 = (ulong *******)((long)ppppppuVar28 + (long)pppppppuVar5[0x31]);
          local_158 = local_108[7];
          local_188 = (ulong *******)local_108[1];
          pppppppuStack_180 = (ulong *******)local_108[2];
          local_178 = (ulong *******)local_108[3];
          pppppppuStack_170 = (ulong *******)local_108[4];
          local_168 = local_108[5];
          iStack_160 = *(int *)(local_108 + 6);
          iStack_15c = *(int *)((long)local_108 + 0x34);
          *local_108 = (ulong ******)pppppppuStack_100;
                    /* try { // try from 0028ba61 to 0028ba6c has its CatchHandler @ 0028d438 */
          FUN_004b9970(pppppppuVar5 + 0x20);
          local_128 = local_168;
          local_138 = local_178;
          pppppppuStack_130 = pppppppuStack_170;
          local_148 = local_188;
          pppppppuStack_140 = pppppppuStack_180;
          if ((ulong ****)CONCAT44(iStack_15c,iStack_160) == (ulong ****)0xfffffffffffffffe)
          goto LAB_0028baa0;
          local_b8 = local_168;
          local_c8 = local_178;
          pppppppuStack_c0 = pppppppuStack_170;
          local_d8 = local_188;
          pppppppuStack_d0 = pppppppuStack_180;
          ppppuVar24 = (ulong ****)CONCAT44(iStack_15c,iStack_160);
          ppppppuStack_a8 = local_158;
          goto joined_r0x0028bce7;
        }
        uVar16 = 6;
        if (uVar23 < 6) {
          uVar16 = uVar23;
        }
        if (uVar23 != 0) {
          uVar16 = uVar16 * uVar16;
          uVar26 = uVar16 & 7;
          if (6 < uVar16 - 1) {
            uVar16 = uVar16 & 0xfffffff8;
            do {
              uVar16 = uVar16 - 8;
            } while (uVar16 != 0);
            if (uVar26 == 0) goto LAB_0028b540;
          }
          do {
            uVar26 = uVar26 - 1;
          } while (uVar26 != 0);
        }
      }
      else if (ppppppuVar30 == ppppppuVar28) {
        LOCK();
        UNLOCK();
        if ((ulong ******)(~(ulong)pppppppuVar5[0x32] & (ulong)pppppppuVar5[0x10]) == ppppppuVar28)
        goto LAB_0028b6e0;
        uVar16 = 6;
        if (uVar23 < 6) {
          uVar16 = uVar23;
        }
        if (uVar23 != 0) {
          uVar16 = uVar16 * uVar16;
          uVar26 = uVar16 & 7;
          if (6 < uVar16 - 1) {
            uVar16 = uVar16 & 0xfffffff8;
            do {
              uVar16 = uVar16 - 8;
            } while (uVar16 != 0);
            if (uVar26 == 0) goto LAB_0028b540;
          }
          do {
            uVar26 = uVar26 - 1;
          } while (uVar26 != 0);
        }
      }
      else if (uVar23 < 7) {
        if (uVar23 != 0) {
          uVar26 = uVar23 * uVar23;
          uVar16 = uVar26 & 7;
          if (6 < uVar26 - 1) {
            uVar26 = uVar26 & 0xfffffff8;
            do {
              uVar26 = uVar26 - 8;
            } while (uVar26 != 0);
            if (uVar16 == 0) goto LAB_0028b540;
          }
          do {
            uVar16 = uVar16 - 1;
          } while (uVar16 != 0);
        }
      }
      else {
        (*(code *)PTR_sched_yield_00713b68)();
      }
LAB_0028b540:
      ppppppuVar28 = *pppppppuVar5;
      uVar23 = uVar23 + 1;
    } while( true );
  }
  if ((int)lVar4 == 1) {
    local_48 = 0xffffffff;
    local_138 = (ulong *******)0x0;
    pppppppuStack_130 = (ulong *******)0x0;
    local_148 = (ulong *******)0x0;
    pppppppuStack_140 = (ulong *******)0x0;
    local_128 = (ulong ******)0x0;
LAB_0028b1f7:
    ppppppuVar28 = *pppppppuVar5;
    pppppppuVar19 = (ulong *******)pppppppuVar5[1];
    uVar23 = 0;
    do {
      uVar16 = local_48;
      ppppppuVar30 = local_50;
      uVar26 = (uint)((ulong)ppppppuVar28 >> 1) & 0x1f;
      pppppppuVar27 = (ulong *******)(ulong)uVar26;
      if (pppppppuVar27 == (ulong *******)&DAT_0000001f) {
        if (uVar23 < 7) {
          if (uVar23 != 0) {
            uVar26 = uVar23 * uVar23;
            uVar16 = uVar26 & 7;
            if (6 < uVar26 - 1) {
              uVar26 = uVar26 & 0xfffffff8;
              do {
                uVar26 = uVar26 - 8;
              } while (uVar26 != 0);
              if (uVar16 == 0) goto LAB_0028b216;
            }
            do {
              uVar16 = uVar16 - 1;
            } while (uVar16 != 0);
          }
        }
        else {
LAB_0028b210:
          (*(code *)PTR_sched_yield_00713b68)();
        }
      }
      else {
        ppppppuVar29 = (ulong ******)((long)ppppppuVar28 + 2);
        if (((ulong)ppppppuVar28 & 1) == 0) {
          LOCK();
          UNLOCK();
          ppppppuVar6 = pppppppuVar5[0x10];
          if ((ulong)ppppppuVar28 >> 1 == (ulong)ppppppuVar6 >> 1) goto LAB_0028b380;
          ppppppuVar29 = (ulong ******)
                         ((ulong)ppppppuVar29 |
                         (ulong)(0x3f < ((ulong)ppppppuVar6 ^ (ulong)ppppppuVar28)));
        }
        if (pppppppuVar19 == (ulong *******)0x0) {
          if (6 < uVar23) goto LAB_0028b210;
          if (uVar23 != 0) {
            uVar26 = uVar23 * uVar23;
            uVar16 = uVar26 & 7;
            if (6 < uVar26 - 1) {
              uVar26 = uVar26 & 0xfffffff8;
              do {
                uVar26 = uVar26 - 8;
              } while (uVar26 != 0);
              if (uVar16 == 0) goto LAB_0028b216;
            }
            do {
              uVar16 = uVar16 - 1;
            } while (uVar16 != 0);
          }
        }
        else {
          LOCK();
          ppppppuVar30 = *pppppppuVar5;
          if (ppppppuVar28 == ppppppuVar30) {
            *pppppppuVar5 = ppppppuVar29;
          }
          UNLOCK();
          if (ppppppuVar28 == ppppppuVar30) {
            if (uVar26 != 0x1e) goto LAB_0028bb08;
            ppppppuVar28 = pppppppuVar19[0xf8];
            if (ppppppuVar28 != (ulong ******)0x0) goto LAB_0028bae6;
            uVar23 = 0;
            goto LAB_0028bff8;
          }
          uVar16 = 6;
          if (uVar23 < 6) {
            uVar16 = uVar23;
          }
          if (uVar23 != 0) {
            uVar16 = uVar16 * uVar16;
            uVar26 = uVar16 & 7;
            if (6 < uVar16 - 1) {
              uVar16 = uVar16 & 0xfffffff8;
              do {
                uVar16 = uVar16 - 8;
              } while (uVar16 != 0);
              if (uVar26 == 0) goto LAB_0028b216;
            }
            do {
              uVar26 = uVar26 - 1;
            } while (uVar26 != 0);
          }
        }
      }
LAB_0028b216:
      ppppppuVar28 = *pppppppuVar5;
      pppppppuVar19 = (ulong *******)pppppppuVar5[1];
      uVar23 = uVar23 + 1;
    } while( true );
  }
  local_48 = 0xffffffff;
  local_88 = (ulong *******)0x0;
  uStack_80 = 0;
  local_98 = (ulong *******)0x0;
  pppppppuStack_90 = (ulong *******)0x0;
  local_78 = (ulong *****)0x0;
  LOCK();
  iVar2 = *(int *)pppppppuVar5;
  if (iVar2 == 0) {
    *(int *)pppppppuVar5 = 1;
  }
  UNLOCK();
  if (iVar2 == 0) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0028c9f8;
LAB_0028b896:
    bVar14 = 0;
    cVar15 = *(char *)((long)pppppppuVar5 + 4);
    plVar17 = local_150;
  }
  else {
    FUN_00694de0(pppppppuVar5);
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_0028b896;
LAB_0028c9f8:
    bVar14 = FUN_00694c00();
    bVar14 = bVar14 ^ 1;
    cVar15 = *(char *)((long)pppppppuVar5 + 4);
    plVar17 = local_150;
  }
  local_150 = plVar17;
  if (cVar15 != '\0') {
    uVar20 = (ulong)pppppppuStack_180 >> 8;
    pppppppuStack_180 = (ulong *******)CONCAT71((int7)uVar20,bVar14);
                    /* try { // try from 0028d1ca to 0028d1ed has its CatchHandler @ 0028d4f9 */
    local_188 = pppppppuVar5;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_188,&PTR_FUN_0070a3e8,
                 &PTR_s__rustc_48a229ceaefd4985c50990b14_0070b7c0);
  }
  if (pppppppuVar5[3] != (ulong ******)0x0) {
    ppppppuVar28 = pppppppuVar5[2];
    lVar22 = (long)pppppppuVar5[3] * 0x18;
    ppppppuVar30 = (ulong ******)0x0;
    do {
      pppppuVar9 = *ppppppuVar28;
      if (pppppuVar9[5] != local_40) {
        LOCK();
        bVar31 = pppppuVar9[3] == (ulong ****)0x0;
        if (bVar31) {
          pppppuVar9[3] = (ulong ****)ppppppuVar28[1];
        }
        UNLOCK();
        if (bVar31) {
          if (ppppppuVar28[2] != (ulong *****)0x0) {
            pppppuVar9[4] = (ulong ****)ppppppuVar28[2];
          }
          ppppuVar7 = pppppuVar9[2];
          LOCK();
          ppppuVar24 = ppppuVar7 + 5;
          iVar2 = *(int *)ppppuVar24;
          *(int *)ppppuVar24 = 1;
          UNLOCK();
          if (iVar2 == -1) {
            (*(code *)PTR_syscall_00713b00)(0xca,ppppuVar7 + 5,0x81,1);
          }
          ppppppuVar28 = pppppppuVar5[3];
          if (ppppppuVar30 < ppppppuVar28) {
            ppppppuVar29 = pppppppuVar5[2];
            pppppuVar9 = ppppppuVar29[(long)ppppppuVar30 * 3];
            pppppuVar8 = ppppppuVar29[(long)ppppppuVar30 * 3 + 2];
            (*(code *)PTR_memmove_00713b20)
                      (ppppppuVar29 + (long)ppppppuVar30 * 3,
                       ppppppuVar29 + (long)ppppppuVar30 * 3 + 3,
                       (~(ulong)ppppppuVar30 + (long)ppppppuVar28) * 0x18);
            ppppppuVar28 = (ulong ******)((long)ppppppuVar28 - 1);
            pppppppuVar5[3] = ppppppuVar28;
            if (pppppuVar9 != (ulong *****)0x0) {
              local_78 = pppppuVar8;
              if (((bVar14 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
                 (cVar15 = FUN_00694c00(), cVar15 == '\0')) {
                *(undefined1 *)((long)pppppppuVar5 + 4) = 1;
              }
              LOCK();
              iVar2 = *(int *)pppppppuVar5;
              *(int *)pppppppuVar5 = 0;
              UNLOCK();
              pppppuVar8 = local_78;
              if (iVar2 == 2) {
                (*(code *)PTR_syscall_00713b00)(0xca,pppppppuVar5,0x81,1);
                pppppuVar8 = local_78;
              }
              local_78 = pppppuVar8;
              if (pppppuVar8 == (ulong *****)0x0) {
                local_d8._1_7_ = (undefined7)((ulong)local_d8 >> 8);
                local_d8 = (ulong *******)CONCAT71(local_d8._1_7_,1);
                local_b0 = (ulong ****)0xfffffffffffffffe;
                LOCK();
                *pppppuVar9 = (ulong ****)((long)*pppppuVar9 + -1);
                ppppuVar7 = *pppppuVar9;
                UNLOCK();
                goto joined_r0x0028cb0b;
              }
              if (*(char *)((long)pppppuVar8 + 0x39) == '\0') {
                if (*(char *)(pppppuVar8 + 7) != '\0') goto LAB_0028c055;
                uVar23 = 0;
                goto LAB_0028c965;
              }
              ppppuVar24 = pppppuVar8[5];
              ppppppuVar28 = (ulong ******)pppppuVar8[6];
              pppppuVar8[5] = (ulong ****)0xfffffffffffffffe;
              if (ppppuVar24 == (ulong ****)0xfffffffffffffffe) {
                ppuVar25 = &PTR_s__rustc_48a229ceaefd4985c50990b14_0070b7a8;
                goto LAB_0028d247;
              }
              local_168 = (ulong ******)pppppuVar8[4];
              local_188 = (ulong *******)*pppppuVar8;
              pppppppuStack_180 = (ulong *******)pppppuVar8[1];
              local_178 = (ulong *******)pppppuVar8[2];
              pppppppuStack_170 = (ulong *******)pppppuVar8[3];
              *(undefined1 *)(pppppuVar8 + 7) = 1;
              goto LAB_0028c094;
            }
          }
                    /* try { // try from 0028d272 to 0028d283 has its CatchHandler @ 0028d3c6 */
                    /* WARNING: Subroutine does not return */
          FUN_00651c28(ppppppuVar30,ppppppuVar28,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070a570);
        }
      }
      ppppppuVar28 = ppppppuVar28 + 3;
      ppppppuVar30 = (ulong ******)((long)ppppppuVar30 + 1);
      lVar22 = lVar22 + -0x18;
    } while (lVar22 != 0);
  }
  if (*(char *)(pppppppuVar5 + 0xd) == '\0') {
    local_108 = (ulong *******)&local_98;
    pppppppuStack_100 = &local_50;
    local_e8._1_7_ = (undefined7)((ulong)local_e8 >> 8);
    local_e8 = CONCAT71(local_e8._1_7_,bVar14);
    local_f8 = pppppppuVar5;
    pppppppuStack_f0 = pppppppuVar5;
                    /* try { // try from 0028ca45 to 0028ca64 has its CatchHandler @ 0028d3c1 */
    if (((char)in_FS_OFFSET[-4] == '\x01') ||
       (plVar17 = (long *)FUN_0021c310(plVar17), plVar17 != (long *)0x0)) {
      uVar12 = local_e8;
      lVar22 = *plVar17;
      *plVar17 = 0;
      if (lVar22 == 0) {
        plVar17 = (long *)FUN_006bd840();
        local_e8 = CONCAT71(local_e8._1_7_,2);
        local_188 = (ulong *******)&local_98;
        pppppppuStack_180 = &local_50;
        local_168 = (ulong ******)CONCAT71(local_168._1_7_,bVar14);
                    /* try { // try from 0028ca99 to 0028caaa has its CatchHandler @ 0028d2ab */
        local_178 = pppppppuVar5;
        pppppppuStack_170 = pppppppuVar5;
        FUN_00366ac0(&local_148,&local_188,plVar17);
        LOCK();
        *plVar17 = *plVar17 + -1;
        UNLOCK();
        if (*plVar17 == 0) {
          FUN_006d9690(plVar17);
        }
      }
      else {
        *(undefined8 *)(lVar22 + 0x18) = 0;
        *(undefined8 *)(lVar22 + 0x20) = 0;
        local_e8 = CONCAT71(local_e8._1_7_,2);
        uVar13 = local_e8;
        local_138 = local_f8;
        pppppppuStack_130 = pppppppuStack_f0;
        local_148 = local_108;
        pppppppuStack_140 = pppppppuStack_100;
        local_e8._1_4_ = SUB84(uVar12,1);
        local_128._5_3_ = (undefined3)((ulong)uVar12 >> 0x28);
        local_128._0_5_ = CONCAT41(local_e8._1_4_,bVar14);
                    /* try { // try from 0028be79 to 0028be8a has its CatchHandler @ 0028d3e2 */
        local_e8 = uVar13;
        FUN_00366ac0(&local_188,&local_148,lVar22);
        plVar18 = (long *)*plVar17;
        *plVar17 = lVar22;
        if (plVar18 != (long *)0x0) {
          LOCK();
          *plVar18 = *plVar18 + -1;
          UNLOCK();
          if (*plVar18 == 0) {
            FUN_006d9690();
          }
        }
        local_118 = local_158;
        ppppuStack_120 = (ulong ****)CONCAT44(iStack_15c,iStack_160);
        local_128 = local_168;
        local_138 = local_178;
        pppppppuStack_130 = pppppppuStack_170;
        local_148 = local_188;
        pppppppuStack_140 = pppppppuStack_180;
      }
      local_168 = local_128;
      local_178 = local_138;
      pppppppuStack_170 = pppppppuStack_130;
      local_188 = local_148;
      pppppppuStack_180 = pppppppuStack_140;
      if (ppppuStack_120 == (ulong ****)0xfffffffffffffffd) goto LAB_0028bf01;
      local_b8 = local_128;
      local_c8 = local_138;
      pppppppuStack_c0 = pppppppuStack_130;
      local_d8 = local_148;
      pppppppuStack_d0 = pppppppuStack_140;
      pppppppuVar19 = pppppppuStack_f0;
      local_b0 = ppppuStack_120;
      ppppppuStack_a8 = local_118;
    }
    else {
LAB_0028bf01:
                    /* try { // try from 0028bf01 to 0028bf15 has its CatchHandler @ 0028d3c1 */
      FUN_003315d0(&local_d8,&local_108);
      pppppppuVar19 = pppppppuStack_f0;
    }
    ppppuVar24 = local_b0;
    pppppppuStack_f0 = pppppppuVar19;
    if ((byte)local_e8 != 2) {
      if (((((byte)local_e8 & 1) == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar15 = FUN_00694c00(), cVar15 == '\0')) {
        *(undefined1 *)((long)pppppppuVar19 + 4) = 1;
      }
      LOCK();
      iVar2 = *(int *)pppppppuVar19;
      *(int *)pppppppuVar19 = 0;
      UNLOCK();
      ppppuVar24 = local_b0;
      if (iVar2 == 2) goto LAB_0028bfa9;
    }
    goto joined_r0x0028bdb8;
  }
  local_d8._1_7_ = (undefined7)((ulong)local_d8 >> 8);
  local_d8 = (ulong *******)CONCAT71(local_d8._1_7_,1);
  local_b0 = (ulong ****)0xfffffffffffffffe;
  if (((bVar14 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar15 = FUN_00694c00(), cVar15 == '\0')) {
    *(undefined1 *)((long)pppppppuVar5 + 4) = 1;
  }
  LOCK();
  iVar2 = *(int *)pppppppuVar5;
  *(int *)pppppppuVar5 = 0;
  UNLOCK();
  ppppuVar24 = local_b0;
  if (iVar2 != 2) goto joined_r0x0028bdb8;
  pppppppuVar19 = pppppppuVar5;
LAB_0028bfa9:
  (*(code *)PTR_syscall_00713b00)(0xca,pppppppuVar19,0x81,1);
  ppppuVar24 = local_b0;
joined_r0x0028bce7:
  local_b0 = ppppuVar24;
  if (ppppuVar24 != (ulong ****)0xfffffffffffffffe) goto LAB_0028c102;
  goto LAB_0028d188;
LAB_0028b6e0:
  if (((ulong)pppppppuVar5[0x32] & (ulong)pppppppuVar5[0x10]) != 0) goto LAB_0028baa0;
  uVar23 = (uint)pppppppuStack_90;
  if ((uint)pppppppuStack_90 != 0xffffffff) {
                    /* try { // try from 0028b6fd to 0028b706 has its CatchHandler @ 0028d3da */
    auVar32 = FUN_006bd480(1);
    if (auVar32._0_8_ == pppppppuVar19) {
      if (uVar23 <= auVar32._8_4_) goto LAB_0028c9b8;
    }
    else if ((long)pppppppuVar19 <= (long)auVar32._0_8_) goto LAB_0028c9b8;
  }
  local_148 = (ulong *******)&local_108;
  local_138 = (ulong *******)&local_98;
  plVar17 = local_150;
  pppppppuStack_140 = pppppppuVar5;
                    /* try { // try from 0028b7cd to 0028b7f6 has its CatchHandler @ 0028d3da */
  if (((char)in_FS_OFFSET[-4] == '\x01') ||
     (plVar17 = (long *)FUN_0021c310(local_150), plVar17 != (long *)0x0)) {
    lVar22 = *plVar17;
    *plVar17 = 0;
    if (lVar22 == 0) {
      plVar18 = (long *)FUN_006bd840();
      local_148 = (ulong *******)0x0;
      local_188 = (ulong *******)&local_108;
      local_178 = (ulong *******)&local_98;
                    /* try { // try from 0028b81f to 0028b82e has its CatchHandler @ 0028d2eb */
      pppppppuStack_180 = pppppppuVar5;
      FUN_003a70d0(&local_188,plVar18);
      LOCK();
      *plVar18 = *plVar18 + -1;
      lVar22 = *plVar18;
      UNLOCK();
    }
    else {
      *(undefined8 *)(lVar22 + 0x18) = 0;
      *(undefined8 *)(lVar22 + 0x20) = 0;
      local_148 = (ulong *******)0x0;
      local_188 = (ulong *******)&local_108;
      pppppppuStack_180 = pppppppuStack_140;
      local_178 = local_138;
                    /* try { // try from 0028b79d to 0028b7a9 has its CatchHandler @ 0028d40c */
      FUN_003a70d0(&local_188,lVar22);
      plVar18 = (long *)*plVar17;
      *plVar17 = lVar22;
      if (plVar18 == (long *)0x0) goto LAB_0028b52a;
      LOCK();
      *plVar18 = *plVar18 + -1;
      lVar22 = *plVar18;
      UNLOCK();
    }
    if (lVar22 == 0) {
      FUN_006d9690(plVar18);
    }
    goto LAB_0028b52a;
  }
  FUN_003317e0(&local_148);
  goto LAB_0028b52a;
LAB_0028baa0:
  local_d8 = (ulong *******)CONCAT71(local_d8._1_7_,1);
  local_b0 = (ulong ****)0xfffffffffffffffe;
  goto LAB_0028d188;
LAB_0028b380:
  if (((ulong)ppppppuVar6 & 1) != 0) goto LAB_0028bd32;
  if (local_48 != 0xffffffff) {
                    /* try { // try from 0028b39d to 0028b3a6 has its CatchHandler @ 0028d40e */
    auVar32 = FUN_006bd480(1);
    if (auVar32._0_8_ == ppppppuVar30) {
      if (uVar16 <= auVar32._8_4_) goto LAB_0028c9b8;
    }
    else if ((long)ppppppuVar30 <= (long)auVar32._0_8_) goto LAB_0028c9b8;
  }
  local_98 = (ulong *******)&local_148;
  local_88 = &local_50;
  plVar17 = local_150;
  pppppppuStack_90 = pppppppuVar5;
                    /* try { // try from 0028b47d to 0028b4a9 has its CatchHandler @ 0028d40e */
  if (((char)in_FS_OFFSET[-4] == '\x01') ||
     (plVar17 = (long *)FUN_0021c310(local_150), plVar17 != (long *)0x0)) {
    lVar22 = *plVar17;
    *plVar17 = 0;
    if (lVar22 == 0) {
      plVar18 = (long *)FUN_006bd840();
      local_98 = (ulong *******)0x0;
      local_108 = (ulong *******)&local_148;
      local_f8 = &local_50;
                    /* try { // try from 0028b4db to 0028b4ed has its CatchHandler @ 0028d2f0 */
      pppppppuStack_100 = pppppppuVar5;
      FUN_00366790(&local_108,plVar18);
      LOCK();
      *plVar18 = *plVar18 + -1;
      lVar22 = *plVar18;
      UNLOCK();
    }
    else {
      *(undefined8 *)(lVar22 + 0x18) = 0;
      *(undefined8 *)(lVar22 + 0x20) = 0;
      local_98 = (ulong *******)0x0;
      local_108 = (ulong *******)&local_148;
      pppppppuStack_100 = pppppppuStack_90;
      local_f8 = local_88;
                    /* try { // try from 0028b44a to 0028b459 has its CatchHandler @ 0028d41e */
      FUN_00366790(&local_108,lVar22);
      plVar18 = (long *)*plVar17;
      *plVar17 = lVar22;
      if (plVar18 == (long *)0x0) goto LAB_0028b1f7;
      LOCK();
      *plVar18 = *plVar18 + -1;
      lVar22 = *plVar18;
      UNLOCK();
    }
    if (lVar22 == 0) {
      FUN_006d9690(plVar18);
    }
    goto LAB_0028b1f7;
  }
  FUN_00331550(&local_98);
  goto LAB_0028b1f7;
LAB_0028c9b8:
  local_d8 = (ulong *******)((ulong)local_d8 & 0xffffffffffffff00);
  goto LAB_0028d188;
LAB_0028bff8:
  do {
    if (uVar23 < 7) {
      if (uVar23 != 0) {
        uVar21 = uVar23 * uVar23;
        uVar16 = uVar21 & 7;
        if (6 < uVar21 - 1) {
          uVar21 = uVar21 & 0xfffffff8;
          do {
            uVar21 = uVar21 - 8;
          } while (uVar21 != 0);
          if (uVar16 == 0) goto LAB_0028bfe6;
        }
        do {
          uVar16 = uVar16 - 1;
        } while (uVar16 != 0);
      }
    }
    else {
      (*(code *)PTR_sched_yield_00713b68)();
    }
LAB_0028bfe6:
    uVar23 = uVar23 + 1;
    ppppppuVar28 = pppppppuVar19[0xf8];
  } while (ppppppuVar28 == (ulong ******)0x0);
LAB_0028bae6:
  pppppuVar9 = ppppppuVar28[0xf8];
  pppppppuVar5[1] = ppppppuVar28;
  *pppppppuVar5 =
       (ulong ******)
       (((ulong)ppppppuVar29 & 0xfffffffffffffffe) + (ulong)(pppppuVar9 != (ulong *****)0x0) + 2);
LAB_0028bb08:
  puVar1 = (undefined8 *)((long)pppppppuVar19 + (ulong)(uVar26 << 6));
  local_138 = pppppppuVar19;
  pppppppuStack_130 = pppppppuVar27;
  if ((*(ulong *)((long)pppppppuVar19 + (ulong)(uVar26 << 6) + 0x38) & 1) == 0) {
    uVar23 = 0;
    do {
      if (uVar23 < 7) {
        if (uVar23 != 0) {
          uVar21 = uVar23 * uVar23;
          uVar16 = uVar21 & 7;
          if (6 < uVar21 - 1) {
            uVar21 = uVar21 & 0xfffffff8;
            do {
              uVar21 = uVar21 - 8;
            } while (uVar21 != 0);
            if (uVar16 == 0) goto LAB_0028bb36;
          }
          do {
            uVar16 = uVar16 - 1;
          } while (uVar16 != 0);
        }
      }
      else {
        (*(code *)PTR_sched_yield_00713b68)();
      }
LAB_0028bb36:
      uVar23 = uVar23 + 1;
    } while ((puVar1[7] & 1) == 0);
  }
  local_168 = (ulong ******)puVar1[4];
  local_188 = (ulong *******)*puVar1;
  pppppppuStack_180 = (ulong *******)puVar1[1];
  local_178 = (ulong *******)puVar1[2];
  pppppppuStack_170 = (ulong *******)puVar1[3];
  ppppuVar7 = (ulong ****)puVar1[5];
  ppppppuVar28 = (ulong ******)puVar1[6];
  ppppuVar24 = (ulong ****)puVar1[5];
  lVar22 = (long)pppppppuVar27 + 1;
  if (lVar22 == 0x1f) {
    lVar22 = 0;
    do {
      if (((ulong)pppppppuVar19[lVar22 * 8 + 7] & 2) == 0) {
        ppppppuVar30 = pppppppuVar19[lVar22 * 8 + 7];
        do {
          LOCK();
          ppppppuVar29 = pppppppuVar19[lVar22 * 8 + 7];
          bVar31 = ppppppuVar30 == ppppppuVar29;
          if (bVar31) {
            pppppppuVar19[lVar22 * 8 + 7] = (ulong ******)((ulong)ppppppuVar30 | 4);
          }
          else {
            ppppppuVar30 = ppppppuVar29;
          }
          UNLOCK();
        } while (!bVar31);
        if (((ulong)ppppppuVar30 & 2) == 0) goto LAB_0028bd2c;
      }
      if (((ulong)pppppppuVar19[lVar22 * 8 + 0xf] & 2) == 0) {
        ppppppuVar30 = pppppppuVar19[lVar22 * 8 + 0xf];
        do {
          LOCK();
          ppppppuVar29 = pppppppuVar19[lVar22 * 8 + 0xf];
          bVar31 = ppppppuVar30 == ppppppuVar29;
          if (bVar31) {
            pppppppuVar19[lVar22 * 8 + 0xf] = (ulong ******)((ulong)ppppppuVar30 | 4);
          }
          else {
            ppppppuVar30 = ppppppuVar29;
          }
          UNLOCK();
        } while (!bVar31);
        if (((ulong)ppppppuVar30 & 2) == 0) goto LAB_0028bd2c;
      }
      lVar22 = lVar22 + 2;
    } while (lVar22 != 0x1e);
LAB_0028bd19:
    (*(code *)PTR_free_00713af8)(pppppppuVar19);
  }
  else {
    uVar20 = puVar1[7];
    do {
      LOCK();
      uVar3 = puVar1[7];
      bVar31 = uVar20 == uVar3;
      if (bVar31) {
        puVar1[7] = uVar20 | 2;
      }
      else {
        uVar20 = uVar3;
      }
      UNLOCK();
    } while (!bVar31);
    if ((uVar20 & 4) != 0) {
      if (uVar26 < 0x1d) {
        do {
          if (((ulong)pppppppuVar19[lVar22 * 8 + 7] & 2) == 0) {
            ppppppuVar30 = pppppppuVar19[lVar22 * 8 + 7];
            do {
              LOCK();
              ppppppuVar29 = pppppppuVar19[lVar22 * 8 + 7];
              bVar31 = ppppppuVar30 == ppppppuVar29;
              if (bVar31) {
                pppppppuVar19[lVar22 * 8 + 7] = (ulong ******)((ulong)ppppppuVar30 | 4);
              }
              else {
                ppppppuVar30 = ppppppuVar29;
              }
              UNLOCK();
            } while (!bVar31);
            if (((ulong)ppppppuVar30 & 2) == 0) goto LAB_0028bd2c;
          }
          lVar22 = lVar22 + 1;
        } while (lVar22 != 0x1e);
      }
      goto LAB_0028bd19;
    }
  }
LAB_0028bd2c:
  if (ppppuVar24 == (ulong ****)0xfffffffffffffffe) {
LAB_0028bd32:
    local_d8 = (ulong *******)CONCAT71(local_d8._1_7_,1);
    goto LAB_0028d188;
  }
  local_b8 = local_168;
  local_c8 = local_178;
  pppppppuStack_c0 = pppppppuStack_170;
  local_d8 = local_188;
  pppppppuStack_d0 = pppppppuStack_180;
  local_b0 = ppppuVar7;
  ppppppuStack_a8 = ppppppuVar28;
joined_r0x0028bdb8:
  if (ppppuVar24 == (ulong ****)0xfffffffffffffffe) goto LAB_0028d188;
LAB_0028c102:
  ppppppuVar30 = ppppppuStack_a8;
  ppppppuVar28 = local_b8;
  local_f8 = local_c8;
  pppppppuStack_f0 = pppppppuStack_c0;
  local_108 = local_d8;
  pppppppuStack_100 = pppppppuStack_d0;
  pppppppuVar19 = (ulong *******)(*(code *)PTR_malloc_00713ae0)(0x80);
  if (pppppppuVar19 == (ulong *******)0x0) {
                    /* try { // try from 0028d261 to 0028d26f has its CatchHandler @ 0028d479 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x80);
  }
  local_188 = (ulong *******)&DAT_00000080;
  local_178 = (ulong *******)0x0;
  local_148 = (ulong *******)&local_188;
                    /* try { // try from 0028c171 to 0028c182 has its CatchHandler @ 0028d481 */
  pppppppuStack_180 = pppppppuVar19;
  FUN_002cf050(&local_108,&local_148);
  pppppppuVar27 = local_178;
  pppppppuVar19 = pppppppuStack_180;
  local_58 = local_188;
  if (local_188 != (ulong *******)0xffffffffffffffff) goto code_r0x0028c19f;
  if (*pppppppuStack_180 == (ulong ******)0x1) {
    ppppppuVar28 = pppppppuStack_180[1];
    if ((1 < ((uint)ppppppuVar28 & 3) - 2) && (((ulong)ppppppuVar28 & 3) != 0)) {
                    /* try { // try from 0028c77a to 0028c77c has its CatchHandler @ 0028d363 */
      (**(code **)((long)ppppppuVar28 + 0x17))((long)ppppppuVar28 - 1);
    }
  }
  else if ((*pppppppuStack_180 == (ulong ******)0x0) && (pppppppuStack_180[2] != (ulong ******)0x0))
  {
    (*(code *)PTR_free_00713af8)(pppppppuStack_180[1]);
  }
  (*(code *)PTR_free_00713af8)(pppppppuVar19);
  if (ppppuVar24 != (ulong ****)0xffffffffffffffff) {
                    /* try { // try from 0028c793 to 0028c79f has its CatchHandler @ 0028d416 */
    FUN_00252ac0(ppppuVar24,ppppppuVar30);
  }
                    /* try { // try from 0028b1b0 to 0028b1bc has its CatchHandler @ 0028d44f */
  FUN_00281130(&local_108);
  goto LAB_0028b1bd;
LAB_0028c965:
  do {
    if (uVar23 < 7) {
      if (uVar23 != 0) {
        uVar26 = uVar23 * uVar23;
        uVar16 = uVar26 & 7;
        if (6 < uVar26 - 1) {
          uVar26 = uVar26 & 0xfffffff8;
          do {
            uVar26 = uVar26 - 8;
          } while (uVar26 != 0);
          if (uVar16 == 0) goto LAB_0028c956;
        }
        do {
          uVar16 = uVar16 - 1;
        } while (uVar16 != 0);
      }
    }
    else {
      (*(code *)PTR_sched_yield_00713b68)();
    }
LAB_0028c956:
    uVar23 = uVar23 + 1;
  } while (*(char *)(pppppuVar8 + 7) == '\0');
LAB_0028c055:
  ppppuVar24 = pppppuVar8[5];
  ppppppuVar28 = (ulong ******)pppppuVar8[6];
  pppppuVar8[5] = (ulong ****)0xfffffffffffffffe;
  if (ppppuVar24 == (ulong ****)0xfffffffffffffffe) {
    ppuVar25 = &PTR_s__rustc_48a229ceaefd4985c50990b14_0070b790;
LAB_0028d247:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0028d247 to 0028d24b has its CatchHandler @ 0028d4ae */
    FUN_0065c8e0(ppuVar25);
  }
  local_168 = (ulong ******)pppppuVar8[4];
  local_188 = (ulong *******)*pppppuVar8;
  pppppppuStack_180 = (ulong *******)pppppuVar8[1];
  local_178 = (ulong *******)pppppuVar8[2];
  pppppppuStack_170 = (ulong *******)pppppuVar8[3];
  (*(code *)PTR_free_00713af8)(pppppuVar8);
LAB_0028c094:
  LOCK();
  *pppppuVar9 = (ulong ****)((long)*pppppuVar9 + -1);
  ppppuVar7 = *pppppuVar9;
  UNLOCK();
  local_b0 = ppppuVar24;
  local_d8 = local_188;
  pppppppuStack_d0 = pppppppuStack_180;
  local_c8 = local_178;
  pppppppuStack_c0 = pppppppuStack_170;
  local_b8 = local_168;
  ppppppuStack_a8 = ppppppuVar28;
joined_r0x0028cb0b:
  ppppuVar24 = local_b0;
  if (ppppuVar7 == (ulong ****)0x0) {
    FUN_006d9690(pppppuVar9);
    ppppuVar24 = local_b0;
  }
  goto joined_r0x0028bdb8;
code_r0x0028c19f:
  if (((ulong)ppppppuVar28 & 1) == 0) {
    pcVar10 = *(code **)(local_68 + 0x38);
                    /* try { // try from 0028c2ff to 0028c352 has its CatchHandler @ 0028d4a4 */
    uVar20 = (*pcVar10)(local_e0,pppppppuStack_180,local_178);
    if (((uVar20 == 0) && (uVar20 = (*pcVar10)(local_e0,&DAT_0018d314,1), uVar20 == 0)) &&
       (uVar20 = (**(code **)(local_68 + 0x30))(local_e0), uVar20 == 0)) {
LAB_0028c35c:
                    /* WARNING: Could not recover jumptable at 0x0028c372. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&DAT_00156334 + *(int *)(&DAT_00156334 + ((long)ppppuVar24 + 1) * 4)))();
      return;
    }
    if ((1 < ((uint)uVar20 & 3) - 2) && ((uVar20 & 3) != 0)) {
                    /* try { // try from 0028d0f8 to 0028d0fa has its CatchHandler @ 0028d304 */
      (**(code **)(uVar20 + 0x17))(uVar20 - 1);
    }
  }
  else {
    local_d8 = local_178;
    local_148 = (ulong *******)&local_d8;
    pppppppuStack_140 = (ulong *******)&LAB_00659a30;
                    /* try { // try from 0028c1d7 to 0028c1f1 has its CatchHandler @ 0028d4a4 */
    FUN_00651c70(&local_188,&DAT_00167203,&local_148);
    pppppppuVar11 = pppppppuStack_180;
    pppppppuVar5 = local_188;
    pcVar10 = *(code **)(local_68 + 0x38);
                    /* try { // try from 0028c20d to 0028c273 has its CatchHandler @ 0028d457 */
    uVar20 = (*pcVar10)(local_e0,pppppppuStack_180,local_178);
    if ((uVar20 == 0) && (uVar20 = (*pcVar10)(local_e0,pppppppuVar19,pppppppuVar27), uVar20 == 0)) {
      uVar20 = (**(code **)(local_68 + 0x30))(local_e0);
      if ((uVar20 != 0) && ((1 < ((uint)uVar20 & 3) - 2 && ((uVar20 & 3) != 0)))) {
        (**(code **)(uVar20 + 0x17))(uVar20 - 1);
      }
      if (pppppppuVar5 != (ulong *******)0x0) {
        (*(code *)PTR_free_00713af8)(pppppppuVar11);
      }
      if (uVar20 == 0) goto LAB_0028c35c;
    }
    else {
      if ((1 < ((uint)uVar20 & 3) - 2) && ((uVar20 & 3) != 0)) {
                    /* try { // try from 0028d113 to 0028d115 has its CatchHandler @ 0028d2f5 */
        (**(code **)(uVar20 + 0x17))(uVar20 - 1);
      }
      if (pppppppuVar5 != (ulong *******)0x0) {
        (*(code *)PTR_free_00713af8)(pppppppuVar11);
      }
    }
  }
  *(undefined1 *)(local_60[4] + 0x10) = 1;
  local_188 = (ulong *******)CONCAT71(local_188._1_7_,1);
  (*(code *)PTR_write_00713ba8)(*(undefined4 *)(local_60[5] + 0x14),&local_188,1);
  if (local_58 != (ulong *******)0x0) {
    (*(code *)PTR_free_00713af8)(pppppppuVar19);
  }
  if (ppppuVar24 != (ulong ****)0xffffffffffffffff) {
                    /* try { // try from 0028d171 to 0028d17a has its CatchHandler @ 0028d377 */
    FUN_00252ac0(ppppuVar24,ppppppuVar30);
  }
                    /* try { // try from 0028d17b to 0028d187 has its CatchHandler @ 0028d3ac */
  FUN_00281130(&local_108);
LAB_0028d188:
  FUN_002775c0(local_60);
  return;
}

