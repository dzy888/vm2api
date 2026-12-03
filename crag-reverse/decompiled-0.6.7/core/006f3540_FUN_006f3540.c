// FUN_006f3540

void FUN_006f3540(undefined1 (*param_1) [16],uint *param_2,undefined8 param_3)

{
  long *plVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  ulong uVar6;
  uint *puVar7;
  int *piVar8;
  undefined **ppuVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  char *pcVar13;
  long *plVar14;
  long *plVar15;
  int iVar16;
  ulong uVar17;
  long lVar18;
  bool bVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  byte local_124;
  undefined2 local_118;
  undefined2 uStack_116;
  undefined4 uStack_114;
  undefined2 uStack_110;
  undefined2 uStack_10e;
  undefined4 uStack_10c;
  undefined2 uStack_108;
  undefined2 uStack_106;
  undefined4 uStack_104;
  undefined2 uStack_100;
  undefined2 uStack_fe;
  undefined4 uStack_fc;
  undefined2 uStack_f8;
  undefined2 local_f6;
  undefined4 uStack_f4;
  undefined2 uStack_f0;
  undefined2 uStack_ee;
  undefined4 uStack_ec;
  undefined2 uStack_e8;
  undefined2 local_e6;
  undefined4 uStack_e4;
  undefined2 uStack_e0;
  undefined2 uStack_de;
  undefined4 uStack_dc;
  undefined2 uStack_d8;
  undefined2 local_d6;
  undefined4 uStack_d4;
  undefined2 uStack_d0;
  undefined2 uStack_ce;
  undefined4 uStack_cc;
  undefined2 uStack_c8;
  undefined2 uStack_c6;
  undefined4 uStack_c4;
  undefined2 uStack_c0;
  undefined2 uStack_be;
  undefined2 uStack_bc;
  undefined2 local_ba;
  undefined2 uStack_b8;
  undefined4 uStack_b6;
  undefined8 uStack_b2;
  undefined1 local_a8 [16];
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined2 uStack_4c;
  undefined2 local_4a;
  undefined6 uStack_48;
  undefined8 uStack_42;
  
  iVar5 = (*(code *)PTR_socket_00713bc0)(1,0x80801,0);
  if (iVar5 < 0) {
    puVar7 = (uint *)(*(code *)PTR___errno_location_00713b48)();
    uVar6 = (ulong)*puVar7;
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_0070fca8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_0070fca8;
    }
    goto LAB_006f3823;
  }
  uStack_b6 = 0;
  uStack_b2 = 0;
  uStack_c6 = 0;
  uStack_c4 = 0;
  uStack_c0 = 0;
  uStack_be = 0;
  uStack_bc = 0;
  local_ba = 0;
  uStack_b8 = 0;
  local_d6 = 0;
  uStack_d4 = 0;
  uStack_d0 = 0;
  uStack_ce = 0;
  uStack_cc = 0;
  uStack_c8 = 0;
  local_e6 = 0;
  uStack_e4 = 0;
  uStack_e0 = 0;
  uStack_de = 0;
  uStack_dc = 0;
  uStack_d8 = 0;
  local_f6 = 0;
  uStack_f4 = 0;
  uStack_f0 = 0;
  uStack_ee = 0;
  uStack_ec = 0;
  uStack_e8 = 0;
  uStack_106 = 0;
  uStack_104 = 0;
  uStack_100 = 0;
  uStack_fe = 0;
  uStack_fc = 0;
  uStack_f8 = 0;
  uStack_116 = 0;
  uStack_114 = 0;
  uStack_110 = 0;
  uStack_10e = 0;
  uStack_10c = 0;
  uStack_108 = 0;
  local_118 = 1;
  uVar17 = (ulong)*param_2;
  iVar16 = 2;
  uVar6 = uVar17 - 2;
  if (uVar6 != 0) {
    pcVar13 = (char *)((long)param_2 + 6);
    if (*pcVar13 == '\0') {
      if (0x6c < uVar6) {
        ppuVar9 = &PTR_s__rustc_48a229ceaefd4985c50990b14_00710d48;
        lVar12 = 1;
        goto LAB_006f3a01;
      }
      uVar6 = uVar17 - 3;
      if (*pcVar13 != '\0') {
        if (0x6c < uVar6) {
          ppuVar9 = &PTR_s__rustc_48a229ceaefd4985c50990b14_00710d60;
          lVar12 = 0;
          goto LAB_006f3a01;
        }
        goto LAB_006f3657;
      }
      pcVar13 = (char *)((long)param_2 + 7);
      lVar12 = 1;
    }
    else {
      uVar6 = uVar17 - 3;
      lVar12 = 0;
      if (0x6c < uVar6) {
        ppuVar9 = &PTR_s__rustc_48a229ceaefd4985c50990b14_00710d60;
LAB_006f3a01:
                    /* try { // try from 006f3a01 to 006f3a0d has its CatchHandler @ 006f3c29 */
                    /* WARNING: Subroutine does not return */
        FUN_0065a8a0(lVar12,uVar6,0x6c,ppuVar9);
      }
    }
    lVar18 = uVar17 - 3;
    (*(code *)PTR_memcpy_00713ae8)((long)&uStack_116 + lVar12,pcVar13,lVar18);
    if (lVar18 != 0) {
      iVar16 = (int)lVar18 + (3 - (uint)(*pcVar13 == '\0'));
    }
  }
LAB_006f3657:
  uStack_48 = (undefined6)(CONCAT44(uStack_b6,CONCAT22(uStack_b8,local_ba)) >> 0x10);
  uStack_42 = uStack_b2;
  uStack_58 = CONCAT44(uStack_c4,CONCAT22(uStack_c6,uStack_c8));
  uStack_50 = CONCAT22(uStack_be,uStack_c0);
  uStack_4c = uStack_bc;
  local_4a = local_ba;
  local_68 = CONCAT22(local_d6,uStack_d8);
  uStack_60 = CONCAT22(uStack_ce,uStack_d0);
  uStack_64 = uStack_d4;
  uStack_5c = uStack_cc;
  local_a8._2_2_ = uStack_116;
  local_a8._0_2_ = local_118;
  local_a8._10_2_ = uStack_10e;
  local_a8._8_2_ = uStack_110;
  local_98 = CONCAT22(uStack_106,uStack_108);
  uStack_90 = CONCAT22(uStack_fe,uStack_100);
  local_88 = CONCAT22(local_f6,uStack_f8);
  uStack_80 = CONCAT22(uStack_ee,uStack_f0);
  local_78 = CONCAT22(local_e6,uStack_e8);
  uStack_70 = CONCAT22(uStack_de,uStack_e0);
  uStack_74 = uStack_e4;
  uStack_6c = uStack_dc;
  uStack_84 = uStack_f4;
  uStack_7c = uStack_ec;
  uStack_94 = uStack_104;
  uStack_8c = uStack_fc;
  local_a8._4_4_ = uStack_114;
  local_a8._12_4_ = uStack_10c;
  iVar16 = (*(code *)PTR_bind_00713c48)(iVar5,&local_118,iVar16);
  if (iVar16 < 0) {
    puVar7 = (uint *)(*(code *)PTR___errno_location_00713b48)();
    uVar2 = *puVar7;
  }
  else {
    iVar16 = (*(code *)PTR_listen_00713c50)(iVar5,0xffffffff);
    if (-1 < iVar16) {
                    /* try { // try from 006f3716 to 006f371d has its CatchHandler @ 006f3c10 */
      auVar20 = FUN_006dcf10(param_3);
      plVar14 = auVar20._8_8_;
      uVar6 = auVar20._0_8_;
      plVar10 = plVar14 + 0x48;
      if ((uVar6 & 1) != 0) {
        plVar10 = plVar14 + 0x67;
      }
      local_a8 = auVar20;
      if (*(int *)((long)plVar10 + 0x44) == -1) {
                    /* try { // try from 006f39b3 to 006f39c6 has its CatchHandler @ 006f3c12 */
                    /* WARNING: Subroutine does not return */
        FUN_0065c9a0(&DAT_0018e4ca,0x68,param_3);
      }
      plVar1 = plVar10 + 1;
      LOCK();
      bVar19 = (int)plVar10[1] == 0;
      if (bVar19) {
        *(int *)(plVar10 + 1) = 1;
      }
      UNLOCK();
      if (!bVar19) {
        FUN_00694de0(plVar1);
      }
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
        bVar3 = 0;
      }
      else {
        bVar3 = FUN_00694c00();
        bVar3 = bVar3 ^ 1;
      }
                    /* try { // try from 006f378d to 006f3791 has its CatchHandler @ 006f3bfd */
      auVar21 = FUN_006df440(plVar10 + 2);
      plVar15 = auVar21._8_8_;
      if (auVar21._0_8_ == 1) {
        if ((bVar3 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
          cVar4 = FUN_00694c00();
          if (cVar4 == '\0') {
            *(undefined1 *)((long)plVar10 + 0xc) = 1;
          }
        }
        LOCK();
        lVar12 = *plVar1;
        *(int *)plVar1 = 0;
        UNLOCK();
        if ((int)lVar12 == 2) {
          (*(code *)PTR_syscall_00713b00)(0xca,plVar1,0x81,1);
        }
        LOCK();
        *plVar14 = *plVar14 + -1;
        lVar12 = *plVar14;
        UNLOCK();
      }
      else {
        if ((bVar3 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
          cVar4 = FUN_00694c00();
          if (cVar4 == '\0') {
            *(undefined1 *)((long)plVar10 + 0xc) = 1;
          }
        }
        plVar11 = plVar10 + 1;
        LOCK();
        lVar12 = *plVar11;
        *(int *)plVar11 = 0;
        UNLOCK();
        if ((int)lVar12 == 2) {
          (*(code *)PTR_syscall_00713b00)(0xca,plVar11,0x81,1);
        }
        plVar11 = plVar15 + 0x10;
        local_118 = 0x2005;
        uStack_116 = 0x8000;
        uStack_114 = SUB84(plVar11,0);
        uStack_110 = (undefined2)((ulong)plVar11 >> 0x20);
        uStack_10e = (undefined2)((ulong)plVar11 >> 0x30);
        iVar16 = (*(code *)PTR_epoll_ctl_00713b60)((int)plVar10[8],1,iVar5,&local_118);
        if (-1 < iVar16) {
          if (uVar6 != 2) {
            *(long **)param_1[1] = plVar15;
            *(int *)(param_1[1] + 8) = iVar5;
            *param_1 = auVar20;
            return;
          }
          goto LAB_006f3b76;
        }
        piVar8 = (int *)(*(code *)PTR___errno_location_00713b48)();
        iVar16 = *piVar8;
        if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_0070fca8) {
          PTR_PTR_00715df0 = (undefined *)&PTR_LAB_0070fca8;
        }
        LOCK();
        bVar19 = (int)plVar10[1] == 0;
        if (bVar19) {
          *(int *)(plVar10 + 1) = 1;
        }
        UNLOCK();
        if (bVar19) {
          if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006f3aaa;
LAB_006f3938:
          local_124 = 0;
          bVar3 = local_124;
          local_124 = 0;
          lVar12 = plVar15[0x10];
          if (lVar12 == 0) goto LAB_006f3ad6;
LAB_006f3950:
          local_124 = bVar3;
          plVar11 = (long *)plVar15[0x11];
          *(long **)(lVar12 + 8) = plVar11;
joined_r0x006f3aea:
          if (plVar11 == (long *)0x0) {
            plVar11 = plVar15 + 0x10;
            if ((long *)plVar10[6] != plVar11) goto LAB_006f3b0e;
            plVar10[6] = *plVar11;
            *plVar11 = 0;
            plVar15[0x11] = 0;
            LOCK();
            *plVar15 = *plVar15 + -1;
            lVar12 = *plVar15;
            UNLOCK();
          }
          else {
            *plVar11 = plVar15[0x10];
            plVar15[0x10] = 0;
            plVar15[0x11] = 0;
            LOCK();
            *plVar15 = *plVar15 + -1;
            lVar12 = *plVar15;
            UNLOCK();
          }
          if (lVar12 == 0) {
                    /* try { // try from 006f397b to 006f398c has its CatchHandler @ 006f3bd3 */
            FUN_006d8690(plVar15);
          }
        }
        else {
          FUN_00694de0(plVar10 + 1);
          if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006f3938;
LAB_006f3aaa:
          local_124 = FUN_00694c00();
          local_124 = local_124 ^ 1;
          lVar12 = plVar15[0x10];
          bVar3 = local_124;
          if (lVar12 != 0) goto LAB_006f3950;
LAB_006f3ad6:
          if ((long *)plVar10[5] == plVar15 + 0x10) {
            plVar11 = (long *)plVar15[0x11];
            plVar10[5] = (long)plVar11;
            goto joined_r0x006f3aea;
          }
        }
LAB_006f3b0e:
        if ((local_124 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
          cVar4 = FUN_00694c00();
          if (cVar4 == '\0') {
            *(undefined1 *)((long)plVar10 + 0xc) = 1;
          }
        }
        LOCK();
        lVar12 = *plVar1;
        *(int *)plVar1 = 0;
        UNLOCK();
        if ((int)lVar12 == 2) {
          (*(code *)PTR_syscall_00713b00)(0xca,plVar1,0x81,1);
          LOCK();
          *plVar15 = *plVar15 + -1;
          lVar12 = *plVar15;
          UNLOCK();
        }
        else {
          LOCK();
          *plVar15 = *plVar15 + -1;
          lVar12 = *plVar15;
          UNLOCK();
        }
        if (lVar12 == 0) {
                    /* try { // try from 006f3b47 to 006f3b4e has its CatchHandler @ 006f3c12 */
          FUN_006d8690(plVar15);
        }
        plVar15 = (long *)((long)iVar16 << 0x20 | 2);
        LOCK();
        *plVar14 = *plVar14 + -1;
        lVar12 = *plVar14;
        UNLOCK();
      }
      if (uVar6 == 0) {
        if (lVar12 == 0) {
                    /* try { // try from 006f3b66 to 006f3b6d has its CatchHandler @ 006f3bfb */
          FUN_006d78f0(plVar14);
        }
      }
      else if (lVar12 == 0) {
                    /* try { // try from 006f37ed to 006f37f4 has its CatchHandler @ 006f3bfb */
        FUN_006d7950(plVar14);
      }
      (*(code *)PTR_close_00713b10)(iVar5);
      plVar14 = plVar15;
LAB_006f3b76:
      *(long **)(*param_1 + 8) = plVar14;
      *(undefined8 *)*param_1 = 2;
      return;
    }
    puVar7 = (uint *)(*(code *)PTR___errno_location_00713b48)();
    uVar2 = *puVar7;
  }
  uVar6 = (ulong)uVar2;
  if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_0070fca8) {
    PTR_PTR_00715df0 = (undefined *)&PTR_LAB_0070fca8;
  }
  (*(code *)PTR_close_00713b10)(iVar5);
LAB_006f3823:
  *(ulong *)(*param_1 + 8) = uVar6 << 0x20 | 2;
  *(undefined8 *)*param_1 = 2;
  return;
}

