// FUN_004dc5c0

void FUN_004dc5c0(undefined8 *param_1,long param_2,long *******param_3,long *param_4)

{
  undefined4 *puVar1;
  ulong *puVar2;
  int iVar3;
  long *****ppppplVar4;
  long ****pppplVar5;
  long *****ppppplVar6;
  long *plVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  long ****pppplVar11;
  long ****pppplVar12;
  long *******ppppppplVar13;
  byte bVar14;
  char cVar15;
  long ******pppppplVar16;
  long ******pppppplVar17;
  ulong uVar18;
  long lVar19;
  long *plVar20;
  uint uVar21;
  uint uVar22;
  long lVar23;
  long ******pppppplVar24;
  long ******pppppplVar25;
  uint uVar26;
  long *in_FS_OFFSET;
  bool bVar27;
  undefined1 auVar28 [12];
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  long *******local_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  long lStack_168;
  long lStack_160;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  long *******local_148;
  long *******ppppppplStack_140;
  long *******local_138;
  long *******ppppppplStack_130;
  long *******local_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined8 uStack_f8;
  undefined8 local_f0;
  long *******local_e8;
  long *******ppppppplStack_e0;
  long *******local_d8;
  long *******ppppppplStack_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  long local_b8;
  long lStack_b0;
  long *******local_a8;
  long *******ppppppplStack_a0;
  long *******local_98;
  long *******ppppppplStack_90;
  long *******local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  long lStack_70;
  long ******local_68;
  undefined4 local_60;
  long ******local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long *****local_38;
  
  if (param_2 == 0) {
    ppppppplStack_a0 = (long *******)CONCAT44(ppppppplStack_a0._4_4_,0xffffffff);
    local_138 = (long *******)0x0;
    ppppppplStack_130 = (long *******)0x0;
    local_148 = (long *******)0x0;
    ppppppplStack_140 = (long *******)0x0;
    local_128 = (long *******)0x0;
    pppppplVar24 = param_3[0x10];
    pppppplVar25 = param_3[0x32];
    if (((ulong)pppppplVar25 & (ulong)pppppplVar24) == 0) {
      lVar19 = *in_FS_OFFSET;
LAB_004dcdaf:
      uVar22 = 0;
      do {
        ppppppplVar13 = local_a8;
        uVar18 = (long)pppppplVar25 - 1U & (ulong)pppppplVar24;
        pppppplVar25 = (long ******)param_3[0x33][uVar18 * 8];
        if (pppppplVar24 == pppppplVar25) {
          if ((long ******)(uVar18 + 1) < param_3[0x30]) {
            LOCK();
            bVar27 = pppppplVar24 == param_3[0x10];
            if (bVar27) {
              param_3[0x10] = (long ******)((long)pppppplVar24 + 1);
            }
            UNLOCK();
          }
          else {
            LOCK();
            bVar27 = pppppplVar24 == param_3[0x10];
            if (bVar27) {
              param_3[0x10] =
                   (long ******)((-(long)param_3[0x31] & (ulong)pppppplVar24) + (long)param_3[0x31])
              ;
            }
            UNLOCK();
          }
          if (bVar27) {
            local_148 = (long *******)(param_3[0x33] + uVar18 * 8);
            ppppppplStack_140 = (long *******)((long)pppppplVar24 + 1);
            local_148[5] = (long ******)param_4[4];
            pppppplVar24 = (long ******)*param_4;
            pppppplVar25 = (long ******)param_4[1];
            iVar3 = *(int *)((long)param_4 + 0x14);
            lVar19 = param_4[3];
            iVar10 = *(int *)((long)param_4 + 0x1c);
            *(int *)(local_148 + 3) = (int)param_4[2];
            *(int *)((long)local_148 + 0x1c) = iVar3;
            *(int *)(local_148 + 4) = (int)lVar19;
            *(int *)((long)local_148 + 0x24) = iVar10;
            local_148[1] = pppppplVar24;
            local_148[2] = pppppplVar25;
            iVar3 = *(int *)((long)param_4 + 0x2c);
            lVar19 = param_4[6];
            iVar10 = *(int *)((long)param_4 + 0x34);
            *(int *)(local_148 + 6) = (int)param_4[5];
            *(int *)((long)local_148 + 0x34) = iVar3;
            *(int *)(local_148 + 7) = (int)lVar19;
            *(int *)((long)local_148 + 0x3c) = iVar10;
            *local_148 = (long ******)ppppppplStack_140;
            FUN_004b9970(param_3 + 0x28);
            goto LAB_004dd228;
          }
          uVar26 = 6;
          if (uVar22 < 6) {
            uVar26 = uVar22;
          }
          if (uVar22 != 0) {
            uVar26 = uVar26 * uVar26;
            uVar21 = uVar26 & 7;
            if (6 < uVar26 - 1) {
              uVar26 = uVar26 & 0xfffffff8;
              do {
                uVar26 = uVar26 - 8;
              } while (uVar26 != 0);
              if (uVar21 == 0) goto LAB_004dcdc0;
            }
            do {
              uVar21 = uVar21 - 1;
            } while (uVar21 != 0);
          }
        }
        else if ((long)pppppplVar25 + (long)param_3[0x31] == (long)pppppplVar24 + 1U) {
          LOCK();
          UNLOCK();
          if ((long ******)((long)*param_3 + (long)param_3[0x31]) == pppppplVar24)
          goto LAB_004dcf9b;
          uVar26 = 6;
          if (uVar22 < 6) {
            uVar26 = uVar22;
          }
          if (uVar22 != 0) {
            uVar26 = uVar26 * uVar26;
            uVar21 = uVar26 & 7;
            if (6 < uVar26 - 1) {
              uVar26 = uVar26 & 0xfffffff8;
              do {
                uVar26 = uVar26 - 8;
              } while (uVar26 != 0);
              if (uVar21 == 0) goto LAB_004dcdc0;
            }
            do {
              uVar21 = uVar21 - 1;
            } while (uVar21 != 0);
          }
        }
        else if (uVar22 < 7) {
          if (uVar22 != 0) {
            uVar21 = uVar22 * uVar22;
            uVar26 = uVar21 & 7;
            if (6 < uVar21 - 1) {
              uVar21 = uVar21 & 0xfffffff8;
              do {
                uVar21 = uVar21 - 8;
              } while (uVar21 != 0);
              if (uVar26 == 0) goto LAB_004dcdc0;
            }
            do {
              uVar26 = uVar26 - 1;
            } while (uVar26 != 0);
          }
        }
        else {
          (*(code *)PTR_sched_yield_00713b68)();
        }
LAB_004dcdc0:
        pppppplVar24 = param_3[0x10];
        uVar22 = uVar22 + 1;
        pppppplVar25 = param_3[0x32];
        if (((ulong)pppppplVar25 & (ulong)pppppplVar24) != 0) break;
      } while( true );
    }
LAB_004dc84d:
    lVar19 = param_4[5];
    if (lVar19 == -2) {
LAB_004dd228:
      local_1a8 = (long *******)0x2;
      goto LAB_004dd442;
    }
    lVar23 = param_4[6];
    uStack_1a0 = (long *******)*param_4;
    local_198 = (long *******)param_4[1];
    uStack_190 = (long *******)param_4[2];
    local_188 = (long *******)param_4[3];
    uStack_180 = (long *******)param_4[4];
  }
  else {
    if (param_2 != 1) {
      local_60 = 0xffffffff;
      local_48 = 0;
      uStack_40 = 0;
      local_58 = (long ******)0x0;
      uStack_50 = 0;
      local_38 = (long *****)0x0;
      LOCK();
      iVar3 = *(int *)param_3;
      if (iVar3 == 0) {
        *(int *)param_3 = 1;
      }
      UNLOCK();
      if (iVar3 == 0) {
        if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_004dd2b4;
LAB_004dc8d8:
        bVar14 = 0;
        cVar15 = *(char *)((long)param_3 + 4);
      }
      else {
        FUN_00694de0(param_3);
        if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_004dc8d8;
LAB_004dd2b4:
        bVar14 = FUN_00694c00();
        bVar14 = bVar14 ^ 1;
        cVar15 = *(char *)((long)param_3 + 4);
      }
      if (cVar15 != '\0') {
        uStack_1a0._1_7_ = (undefined7)((ulong)uStack_1a0 >> 8);
        uStack_1a0 = (long *******)CONCAT71(uStack_1a0._1_7_,bVar14);
                    /* try { // try from 004dd2d6 to 004dd2f9 has its CatchHandler @ 004dd607 */
        local_1a8 = param_3;
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_1a8,&PTR_FUN_0070a3e8
                     ,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070b7d8);
      }
      if (param_3[9] != (long ******)0x0) {
        lVar19 = *in_FS_OFFSET;
        pppppplVar24 = param_3[8];
        lVar23 = (long)param_3[9] * 0x18;
        pppppplVar25 = (long ******)0x0;
        do {
          ppppplVar4 = *pppppplVar24;
          if (ppppplVar4[5] != (long ****)(lVar19 + -0xa8)) {
            LOCK();
            bVar27 = ppppplVar4[3] == (long ****)0x0;
            if (bVar27) {
              ppppplVar4[3] = (long ****)pppppplVar24[1];
            }
            UNLOCK();
            if (bVar27) {
              if (pppppplVar24[2] != (long *****)0x0) {
                ppppplVar4[4] = (long ****)pppppplVar24[2];
              }
              pppplVar5 = ppppplVar4[2];
              LOCK();
              pppplVar11 = pppplVar5 + 5;
              iVar3 = *(int *)pppplVar11;
              *(int *)pppplVar11 = 1;
              UNLOCK();
              if (iVar3 == -1) {
                (*(code *)PTR_syscall_00713b00)(0xca,pppplVar5 + 5,0x81,1);
              }
              pppppplVar24 = param_3[9];
              if (pppppplVar24 <= pppppplVar25) {
LAB_004dd4e9:
                    /* try { // try from 004dd4e9 to 004dd4fa has its CatchHandler @ 004dd5cb */
                    /* WARNING: Subroutine does not return */
                FUN_00651c28(pppppplVar25,pppppplVar24,
                             &PTR_s__rustc_48a229ceaefd4985c50990b14_0070a570);
              }
              pppppplVar17 = param_3[8];
              ppppplVar4 = pppppplVar17[(long)pppppplVar25 * 3];
              ppppplVar6 = pppppplVar17[(long)pppppplVar25 * 3 + 2];
              (*(code *)PTR_memmove_00713b20)
                        (pppppplVar17 + (long)pppppplVar25 * 3,
                         pppppplVar17 + (long)pppppplVar25 * 3 + 3,
                         (~(ulong)pppppplVar25 + (long)pppppplVar24) * 0x18);
              pppppplVar24 = (long ******)((long)pppppplVar24 - 1);
              param_3[9] = pppppplVar24;
              if (ppppplVar4 == (long *****)0x0) goto LAB_004dd4e9;
              local_38 = ppppplVar6;
              if (((bVar14 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
                 (cVar15 = FUN_00694c00(), cVar15 == '\0')) {
                *(undefined1 *)((long)param_3 + 4) = 1;
              }
              LOCK();
              iVar3 = *(int *)param_3;
              *(int *)param_3 = 0;
              UNLOCK();
              if (iVar3 == 2) {
                (*(code *)PTR_syscall_00713b00)(0xca,param_3,0x81,1);
                if (local_38 != (long *****)0x0) goto LAB_004dca38;
LAB_004dd41b:
                lVar19 = param_4[5];
                if (lVar19 != -2) {
                    /* try { // try from 004dd50b to 004dd512 has its CatchHandler @ 004dd551 */
                  FUN_00281130(param_4);
                  if ((int)lVar19 != -1) {
                    /* try { // try from 004dd522 to 004dd535 has its CatchHandler @ 004dd54c */
                    FUN_00252ac0(lVar19,param_4[6]);
                  }
                    /* WARNING: Subroutine does not return */
                  FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_0070b7f0);
                }
              }
              else {
                if (local_38 == (long *****)0x0) goto LAB_004dd41b;
LAB_004dca38:
                local_38[6] = (long ****)param_4[6];
                lVar19 = *param_4;
                uVar8 = *(undefined4 *)((long)param_4 + 4);
                lVar23 = param_4[1];
                uVar9 = *(undefined4 *)((long)param_4 + 0xc);
                pppplVar11 = (long ****)param_4[2];
                pppplVar5 = (long ****)param_4[3];
                pppplVar12 = (long ****)param_4[5];
                local_38[4] = (long ****)param_4[4];
                local_38[5] = pppplVar12;
                local_38[2] = pppplVar11;
                local_38[3] = pppplVar5;
                *(int *)local_38 = (int)lVar19;
                *(undefined4 *)((long)local_38 + 4) = uVar8;
                *(int *)(local_38 + 1) = (int)lVar23;
                *(undefined4 *)((long)local_38 + 0xc) = uVar9;
                *(undefined1 *)(local_38 + 7) = 1;
              }
              local_1a8 = (long *******)0x2;
              LOCK();
              *ppppplVar4 = (long ****)((long)*ppppplVar4 + -1);
              UNLOCK();
              if (*ppppplVar4 == (long ****)0x0) {
                FUN_006d9690();
              }
              goto LAB_004dd442;
            }
          }
          pppppplVar24 = pppppplVar24 + 3;
          pppppplVar25 = (long ******)((long)pppppplVar25 + 1);
          lVar23 = lVar23 + -0x18;
        } while (lVar23 != 0);
      }
      if (*(char *)(param_3 + 0xd) != '\0') {
        local_1a8 = (long *******)0x1;
        uStack_1a0 = (long *******)*param_4;
        local_198 = (long *******)param_4[1];
        uStack_190 = (long *******)param_4[2];
        local_188 = (long *******)param_4[3];
        uStack_180 = (long *******)param_4[4];
        uStack_178 = param_4[5];
        local_170 = param_4[6];
        if (((bVar14 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
           (cVar15 = FUN_00694c00(), cVar15 == '\0')) {
          *(undefined1 *)((long)param_3 + 4) = 1;
        }
        LOCK();
        iVar3 = *(int *)param_3;
        *(int *)param_3 = 0;
        UNLOCK();
        if (iVar3 == 2) {
          (*(code *)PTR_syscall_00713b00)(0xca,param_3,0x81,1);
        }
        goto LAB_004dd442;
      }
      uVar18 = (ulong)ppppppplStack_140 >> 8;
      ppppppplStack_140 = (long *******)CONCAT71((int7)uVar18,bVar14);
      ppppppplStack_130 = &local_68;
      uStack_120 = (undefined4)*param_4;
      uStack_11c = *(undefined4 *)((long)param_4 + 4);
      uStack_118 = (undefined4)param_4[1];
      uStack_114 = *(undefined4 *)((long)param_4 + 0xc);
      uStack_110 = (undefined4)param_4[2];
      uStack_10c = *(undefined4 *)((long)param_4 + 0x14);
      uStack_108 = (undefined4)param_4[3];
      uStack_104 = *(undefined4 *)((long)param_4 + 0x1c);
      local_100 = (undefined4)param_4[4];
      uStack_fc = *(undefined4 *)((long)param_4 + 0x24);
      uStack_f8 = param_4[5];
      local_f0 = param_4[6];
      plVar20 = (long *)(*in_FS_OFFSET + -0x28);
      local_148 = param_3;
      local_138 = &local_58;
      local_128 = param_3;
                    /* try { // try from 004dd2ff to 004dd324 has its CatchHandler @ 004dd5c6 */
      if (((char)in_FS_OFFSET[-4] == '\x01') ||
         (plVar20 = (long *)FUN_0021c310(plVar20), plVar20 != (long *)0x0)) {
        lVar23 = uStack_f8;
        lVar19 = *plVar20;
        *plVar20 = 0;
        if (lVar19 == 0) {
                    /* try { // try from 004dd337 to 004dd33b has its CatchHandler @ 004dd5c6 */
          plVar20 = (long *)FUN_006bd840();
          lVar19 = uStack_f8;
          local_158 = (undefined4)uStack_f8;
          uStack_154 = uStack_f8._4_4_;
          uStack_f8 = -2;
          if (lVar19 == -2) {
                    /* try { // try from 004dd4fd to 004dd508 has its CatchHandler @ 004dd5b7 */
                    /* WARNING: Subroutine does not return */
            FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00706510);
          }
          uStack_1a0 = (long *******)CONCAT71(uStack_1a0._1_7_,bVar14);
          uStack_190 = &local_68;
          uStack_180 = (long *******)*param_4;
          uStack_178 = param_4[1];
          local_170 = param_4[2];
          lStack_168 = param_4[3];
          lStack_160 = param_4[4];
          uStack_150 = (undefined4)local_f0;
          uStack_14c = local_f0._4_4_;
                    /* try { // try from 004dd3a7 to 004dd3bb has its CatchHandler @ 004dd5b7 */
          local_1a8 = param_3;
          local_198 = &local_58;
          local_188 = param_3;
          FUN_003674f0(&local_a8,&local_1a8,plVar20);
          LOCK();
          *plVar20 = *plVar20 + -1;
          UNLOCK();
          if (*plVar20 == 0) {
            FUN_006d9690(plVar20);
          }
        }
        else {
          *(undefined8 *)(lVar19 + 0x18) = 0;
          *(undefined8 *)(lVar19 + 0x20) = 0;
          local_158 = (undefined4)uStack_f8;
          uStack_154 = uStack_f8._4_4_;
          uStack_f8 = -2;
          if (lVar23 == -2) {
                    /* try { // try from 004dd3d9 to 004dd3e4 has its CatchHandler @ 004dd5e1 */
                    /* WARNING: Subroutine does not return */
            FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00706510);
          }
          lStack_168 = CONCAT44(uStack_104,uStack_108);
          lStack_160 = CONCAT44(uStack_fc,local_100);
          uStack_178 = CONCAT44(uStack_114,uStack_118);
          local_170 = CONCAT44(uStack_10c,uStack_110);
          local_188 = local_128;
          uStack_180 = (long *******)CONCAT44(uStack_11c,uStack_120);
          local_198 = local_138;
          uStack_190 = ppppppplStack_130;
          local_1a8 = local_148;
          uStack_1a0 = ppppppplStack_140;
          uStack_150 = (undefined4)local_f0;
          uStack_14c = local_f0._4_4_;
                    /* try { // try from 004dcc9d to 004dccb1 has its CatchHandler @ 004dd5e1 */
          FUN_003674f0(&local_e8,&local_1a8,lVar19);
          plVar7 = (long *)*plVar20;
          *plVar20 = lVar19;
          if (plVar7 != (long *)0x0) {
            LOCK();
            *plVar7 = *plVar7 + -1;
            UNLOCK();
            if (*plVar7 == 0) {
              FUN_006d9690();
            }
          }
          local_88 = (long *******)CONCAT44(uStack_c4,local_c8);
          uStack_80 = (long *******)CONCAT44(uStack_bc,uStack_c0);
          local_78 = local_b8;
          lStack_70 = lStack_b0;
          local_98 = local_d8;
          ppppppplStack_90 = ppppppplStack_d0;
          local_a8 = local_e8;
          ppppppplStack_a0 = ppppppplStack_e0;
        }
        local_e8 = ppppppplStack_a0;
        ppppppplStack_e0 = local_98;
        local_d8 = ppppppplStack_90;
        ppppppplStack_d0 = local_88;
        local_c8 = (undefined4)uStack_80;
        uStack_c4 = uStack_80._4_4_;
        uStack_c0 = (undefined4)local_78;
        uStack_bc = local_78._4_4_;
        local_b8 = lStack_70;
        if (local_a8 == (long *******)0xffffffffffffffff) goto LAB_004dd313;
        local_1a8 = local_a8;
        uStack_1a0 = ppppppplStack_a0;
        local_198 = local_98;
        uStack_190 = ppppppplStack_90;
        local_188 = local_88;
        uStack_180 = uStack_80;
        uStack_178 = local_78;
        local_170 = lStack_70;
      }
      else {
LAB_004dd313:
        FUN_00331680(&local_1a8,&local_148);
      }
      FUN_00244e80(&local_148);
      goto LAB_004dd442;
    }
    pppppplVar24 = param_3[0x10];
    pppppplVar25 = param_3[0x11];
    if (((ulong)pppppplVar24 & 1) == 0) {
      uVar22 = 0;
      pppppplVar17 = (long ******)0x0;
      do {
        while( true ) {
          uVar26 = (uint)((ulong)pppppplVar24 >> 1) & 0x1f;
          if (uVar26 == 0x1f) {
            if (uVar22 < 7) {
              if (uVar22 != 0) {
                uVar21 = uVar22 * uVar22;
                uVar26 = uVar21 & 7;
                if (6 < uVar21 - 1) {
                  uVar21 = uVar21 & 0xfffffff8;
                  do {
                    uVar21 = uVar21 - 8;
                  } while (uVar21 != 0);
                  if (uVar26 == 0) goto LAB_004dc736;
                }
                do {
                  uVar26 = uVar26 - 1;
                } while (uVar26 != 0);
              }
            }
            else {
              (*(code *)PTR_sched_yield_00713b68)();
            }
            goto LAB_004dc736;
          }
          pppppplVar16 = pppppplVar17;
          if ((uVar26 == 0x1e && pppppplVar17 == (long ******)0x0) &&
             (pppppplVar16 = (long ******)(*(code *)PTR_calloc_00713b38)(0x7c8,1),
             pppppplVar16 == (long ******)0x0)) {
                    /* try { // try from 004dd23b to 004dd249 has its CatchHandler @ 004dd655 */
                    /* WARNING: Subroutine does not return */
            FUN_006517b2(8,0x7c8);
          }
          if (pppppplVar25 == (long ******)0x0) break;
          LOCK();
          bVar27 = pppppplVar24 == param_3[0x10];
          if (bVar27) {
            param_3[0x10] = (long ******)((long)pppppplVar24 + 2);
          }
          UNLOCK();
joined_r0x004dc6d1:
          if (bVar27) {
            if (uVar26 != 0x1e) goto LAB_004dc7c9;
            if (pppppplVar16 == (long ******)0x0) {
                    /* try { // try from 004dd4db to 004dd4e6 has its CatchHandler @ 004dd655 */
                    /* WARNING: Subroutine does not return */
              FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_0070b760);
            }
            param_3[0x11] = pppppplVar16;
            LOCK();
            param_3[0x10] = (long ******)((long)param_3[0x10] + 2);
            UNLOCK();
            pppppplVar25[0xf8] = (long *****)pppppplVar16;
            local_188 = (long *******)param_4[4];
            local_1a8 = (long *******)*param_4;
            uStack_1a0 = (long *******)param_4[1];
            local_198 = (long *******)param_4[2];
            uStack_190 = (long *******)param_4[3];
            lVar19 = param_4[5];
            lVar23 = param_4[6];
            uVar26 = 0x1e;
            goto LAB_004dd193;
          }
          uVar26 = 6;
          if (uVar22 < 6) {
            uVar26 = uVar22;
          }
          pppppplVar17 = pppppplVar16;
          if (uVar22 != 0) {
            uVar26 = uVar26 * uVar26;
            uVar21 = uVar26 & 7;
            if (6 < uVar26 - 1) {
              uVar26 = uVar26 & 0xfffffff8;
              do {
                uVar26 = uVar26 - 8;
              } while (uVar26 != 0);
              if (uVar21 == 0) goto LAB_004dc736;
            }
            do {
              uVar21 = uVar21 - 1;
            } while (uVar21 != 0);
          }
LAB_004dc736:
          uVar22 = uVar22 + 1;
          pppppplVar24 = param_3[0x10];
          pppppplVar25 = param_3[0x11];
          if (((ulong)pppppplVar24 & 1) != 0) goto LAB_004dc7c3;
        }
        pppppplVar17 = (long ******)(*(code *)PTR_calloc_00713b38)(0x7c8,1);
        if (pppppplVar17 == (long ******)0x0) {
                    /* try { // try from 004dd285 to 004dd293 has its CatchHandler @ 004dd637 */
                    /* WARNING: Subroutine does not return */
          FUN_006517b2(8,0x7c8);
        }
        LOCK();
        bVar27 = param_3[0x11] == (long ******)0x0;
        if (bVar27) {
          param_3[0x11] = pppppplVar17;
        }
        UNLOCK();
        if (bVar27) {
          param_3[1] = pppppplVar17;
          LOCK();
          bVar27 = pppppplVar24 == param_3[0x10];
          if (bVar27) {
            param_3[0x10] = (long ******)((long)pppppplVar24 + 2);
          }
          UNLOCK();
          pppppplVar25 = pppppplVar17;
          goto joined_r0x004dc6d1;
        }
        if (pppppplVar16 != (long ******)0x0) {
          (*(code *)PTR_free_00713af8)(pppppplVar16);
        }
        pppppplVar24 = param_3[0x10];
        pppppplVar25 = param_3[0x11];
      } while (((ulong)pppppplVar24 & 1) == 0);
LAB_004dc7c3:
      uVar26 = 0;
      pppppplVar25 = (long ******)0x0;
      pppppplVar16 = pppppplVar17;
LAB_004dc7c9:
      if (pppppplVar16 != (long ******)0x0) {
        (*(code *)PTR_free_00713af8)(pppppplVar16);
      }
      local_188 = (long *******)param_4[4];
      local_1a8 = (long *******)*param_4;
      uStack_1a0 = (long *******)param_4[1];
      local_198 = (long *******)param_4[2];
      uStack_190 = (long *******)param_4[3];
      lVar19 = param_4[5];
      lVar23 = param_4[6];
      if (pppppplVar25 != (long ******)0x0) {
LAB_004dd193:
        uVar18 = (ulong)(uVar26 << 6);
        *(long ********)((long)pppppplVar25 + uVar18 + 0x20) = local_188;
        puVar1 = (undefined4 *)((long)pppppplVar25 + uVar18 + 0x10);
        *puVar1 = (undefined4)local_198;
        puVar1[1] = local_198._4_4_;
        puVar1[2] = (undefined4)uStack_190;
        puVar1[3] = uStack_190._4_4_;
        puVar1 = (undefined4 *)((long)pppppplVar25 + uVar18);
        *puVar1 = (undefined4)local_1a8;
        puVar1[1] = local_1a8._4_4_;
        puVar1[2] = (undefined4)uStack_1a0;
        puVar1[3] = uStack_1a0._4_4_;
        *(long *)((long)pppppplVar25 + uVar18 + 0x28) = lVar19;
        *(long *)((long)pppppplVar25 + uVar18 + 0x30) = lVar23;
        LOCK();
        puVar2 = (ulong *)((long)pppppplVar25 + uVar18 + 0x38);
        *puVar2 = *puVar2 | 1;
        UNLOCK();
        FUN_004b9970(param_3 + 0x20);
        goto LAB_004dd228;
      }
    }
    else {
      local_188 = (long *******)param_4[4];
      local_1a8 = (long *******)*param_4;
      uStack_1a0 = (long *******)param_4[1];
      local_198 = (long *******)param_4[2];
      uStack_190 = (long *******)param_4[3];
      lVar19 = param_4[5];
      lVar23 = param_4[6];
    }
    ppppppplVar13 = uStack_190;
    local_128 = local_188;
    local_138 = local_198;
    ppppppplStack_130 = uStack_190;
    local_148 = local_1a8;
    ppppppplStack_140 = uStack_1a0;
    if (lVar19 == -2) goto LAB_004dd228;
    uStack_180 = local_188;
    uStack_190 = local_198;
    local_188 = ppppppplVar13;
    local_198 = uStack_1a0;
    uStack_1a0 = local_1a8;
  }
  local_1a8 = (long *******)0x1;
  uStack_178 = lVar19;
  local_170 = lVar23;
LAB_004dd442:
  if (local_1a8 == (long *******)0x2) {
    param_1[5] = 0xfffffffffffffffe;
  }
  else {
    if (local_1a8 == (long *******)0x0) {
                    /* try { // try from 004dd490 to 004dd4a7 has its CatchHandler @ 004dd623 */
                    /* WARNING: Subroutine does not return */
      FUN_0065a970(&DAT_0018dbc2,0x28,&PTR_s__rustc_48a229ceaefd4985c50990b14_00707b20);
    }
    param_1[6] = local_170;
    param_1[4] = uStack_180;
    param_1[5] = uStack_178;
    param_1[2] = uStack_190;
    param_1[3] = local_188;
    *param_1 = uStack_1a0;
    param_1[1] = local_198;
  }
  return;
LAB_004dcf9b:
  uVar22 = (uint)ppppppplStack_a0;
  if ((uint)ppppppplStack_a0 != 0xffffffff) {
                    /* try { // try from 004dcfb4 to 004dcfbd has its CatchHandler @ 004dd547 */
    auVar28 = FUN_006bd480(1);
    if (auVar28._0_8_ == ppppppplVar13) {
      if (uVar22 <= auVar28._8_4_) goto LAB_004dd24f;
    }
    else if ((long)ppppppplVar13 <= (long)auVar28._0_8_) {
LAB_004dd24f:
      local_1a8 = (long *******)0x0;
      uStack_1a0 = (long *******)*param_4;
      local_198 = (long *******)param_4[1];
      uStack_190 = (long *******)param_4[2];
      local_188 = (long *******)param_4[3];
      uStack_180 = (long *******)param_4[4];
      uStack_178 = param_4[5];
      local_170 = param_4[6];
      goto LAB_004dd442;
    }
  }
  local_e8 = (long *******)&local_148;
  local_d8 = (long *******)&local_a8;
  plVar20 = (long *)(lVar19 + -0x28);
  ppppppplStack_e0 = param_3;
                    /* try { // try from 004dd0c1 to 004dd0ed has its CatchHandler @ 004dd547 */
  if (((char)in_FS_OFFSET[-4] == '\x01') ||
     (plVar20 = (long *)FUN_0021c310((long *)(lVar19 + -0x28)), plVar20 != (long *)0x0)) {
    lVar23 = *plVar20;
    *plVar20 = 0;
    if (lVar23 == 0) {
      plVar20 = (long *)FUN_006bd840();
      local_e8 = (long *******)0x0;
      local_1a8 = (long *******)&local_148;
      local_198 = (long *******)&local_a8;
                    /* try { // try from 004dd11c to 004dd128 has its CatchHandler @ 004dd538 */
      uStack_1a0 = param_3;
      FUN_003a7410(&local_1a8,plVar20);
      LOCK();
      *plVar20 = *plVar20 + -1;
      lVar23 = *plVar20;
      UNLOCK();
    }
    else {
      *(undefined8 *)(lVar23 + 0x18) = 0;
      *(undefined8 *)(lVar23 + 0x20) = 0;
      local_e8 = (long *******)0x0;
      local_1a8 = (long *******)&local_148;
      uStack_1a0 = ppppppplStack_e0;
      local_198 = local_d8;
                    /* try { // try from 004dd06f to 004dd07b has its CatchHandler @ 004dd591 */
      FUN_003a7410(&local_1a8,lVar23);
      plVar7 = (long *)*plVar20;
      *plVar20 = lVar23;
      if (plVar7 == (long *)0x0) goto LAB_004dd09b;
      LOCK();
      *plVar7 = *plVar7 + -1;
      lVar23 = *plVar7;
      UNLOCK();
    }
    if (lVar23 == 0) {
      FUN_006d9690();
    }
  }
  else {
    FUN_00331860();
  }
LAB_004dd09b:
  pppppplVar24 = param_3[0x10];
  pppppplVar25 = param_3[0x32];
  if (((ulong)pppppplVar25 & (ulong)pppppplVar24) != 0) goto LAB_004dc84d;
  goto LAB_004dcdaf;
}

