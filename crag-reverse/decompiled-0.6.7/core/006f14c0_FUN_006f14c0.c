// FUN_006f14c0

void FUN_006f14c0(undefined4 *param_1,long *param_2,ulong param_3,int param_4)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  undefined4 uVar4;
  int iVar5;
  long *plVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  ulong *puVar9;
  undefined1 auVar10 [16];
  char cVar11;
  uint uVar12;
  int *piVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong *puVar17;
  long lVar18;
  undefined4 *puVar19;
  bool bVar20;
  byte local_6c;
  ulong local_68;
  ulong *local_60;
  code *local_58;
  long local_50;
  ulong *local_48;
  long *local_40;
  ulong local_38;
  
  if (*param_2 != 0) {
    plVar1 = param_2 + 1;
    LOCK();
    bVar20 = (int)param_2[1] == 0;
    if (bVar20) {
      *(int *)(param_2 + 1) = 1;
    }
    UNLOCK();
    if (!bVar20) {
      FUN_00694de0(plVar1);
    }
    local_40 = plVar1;
    local_38 = param_3;
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
      local_6c = 0;
    }
    else {
      local_6c = FUN_00694c00();
      local_6c = local_6c ^ 1;
    }
    local_50 = param_2[2];
    local_60 = (ulong *)param_2[3];
    lVar18 = param_2[4];
    param_2[2] = 0;
    param_2[3] = 8;
    param_2[4] = 0;
    local_48 = local_60 + lVar18;
    local_58 = (code *)local_60;
    if (lVar18 != 0) {
      lVar18 = lVar18 << 3;
      puVar9 = local_60;
      do {
        puVar17 = puVar9 + 1;
        plVar6 = (long *)*puVar9;
        plVar1 = plVar6 + 0x10;
        local_58 = (code *)puVar17;
        if (plVar6[0x10] == 0) {
          if ((long *)param_2[5] == plVar1) {
            plVar7 = (long *)plVar6[0x11];
            param_2[5] = (long)plVar7;
            goto joined_r0x006f15f4;
          }
        }
        else {
          plVar7 = (long *)plVar6[0x11];
          *(long **)(plVar6[0x10] + 8) = plVar7;
joined_r0x006f15f4:
          if (plVar7 == (long *)0x0) {
            if ((long *)param_2[6] != plVar1) goto LAB_006f1620;
            param_2[6] = *plVar1;
            *plVar1 = 0;
            plVar6[0x11] = 0;
            LOCK();
            *plVar6 = *plVar6 + -1;
            lVar2 = *plVar6;
            UNLOCK();
          }
          else {
            *plVar7 = *plVar1;
            *plVar1 = 0;
            plVar6[0x11] = 0;
            LOCK();
            *plVar6 = *plVar6 + -1;
            lVar2 = *plVar6;
            UNLOCK();
          }
          if (lVar2 == 0) {
                    /* try { // try from 006f15cc to 006f15d3 has its CatchHandler @ 006f18e4 */
            FUN_006d8690(plVar6);
          }
        }
LAB_006f1620:
        LOCK();
        *plVar6 = *plVar6 + -1;
        UNLOCK();
        if (*plVar6 == 0) {
                    /* try { // try from 006f162a to 006f1631 has its CatchHandler @ 006f18f7 */
          FUN_006d8690(plVar6);
        }
        lVar18 = lVar18 + -8;
        puVar9 = puVar17;
      } while (lVar18 != 0);
    }
                    /* try { // try from 006f1637 to 006f1640 has its CatchHandler @ 006f18df */
    FUN_006f08f0(&local_60);
    param_3 = local_38;
    *param_2 = 0;
    plVar1 = param_2 + 1;
    if (((local_6c == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar11 = FUN_00694c00(), cVar11 == '\0')) {
      *(undefined1 *)((long)param_2 + 0xc) = 1;
    }
    LOCK();
    lVar18 = *plVar1;
    *(int *)plVar1 = 0;
    UNLOCK();
    if ((int)lVar18 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,plVar1,0x81,1);
    }
  }
  puVar19 = param_1 + 6;
  if (param_4 != 0) {
    puVar19 = param_1;
  }
  if (param_3 != 0) {
    puVar19 = param_1;
  }
  if (*(long *)(param_1 + 6) == -1) {
    puVar19 = param_1;
  }
  uVar4 = param_1[0xc];
  if (param_4 == -1) {
    uVar15 = 0xffffffff;
    puVar19 = param_1;
  }
  else {
    auVar8._8_8_ = 0;
    auVar8._0_8_ = param_3;
    auVar10._8_8_ = 0;
    auVar10._0_8_ = (ulong)(param_4 + 999999) / 1000000;
    auVar10 = auVar8 * ZEXT816(1000) + auVar10;
    uVar15 = auVar10._0_8_;
    uVar14 = 0x7fffffff;
    if (uVar15 < 0x7fffffff) {
      uVar14 = uVar15;
    }
    uVar15 = 0x7fffffff;
    if (auVar10._8_8_ == 0) {
      uVar15 = uVar14 & 0xffffffff;
    }
  }
  *(undefined8 *)(puVar19 + 4) = 0;
  uVar12 = (*(code *)PTR_epoll_wait_00714080)(uVar4,*(undefined8 *)(puVar19 + 2),*puVar19,uVar15);
  if ((int)uVar12 < 0) {
    piVar13 = (int *)(*(code *)PTR___errno_location_00713b48)();
    iVar5 = *piVar13;
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_0070fca8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_0070fca8;
    }
    cVar11 = (**(code **)(PTR_PTR_00715df0 + 8))(iVar5);
    if (cVar11 != '#') {
      local_68 = (long)iVar5 << 0x20 | 2;
      local_60 = &local_68;
      local_58 = FUN_0065cde0;
                    /* try { // try from 006f18a8 to 006f18bf has its CatchHandler @ 006f1920 */
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_0016605a,&local_60,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712470);
    }
    uVar15 = *(ulong *)(puVar19 + 4);
  }
  else {
    uVar15 = (ulong)uVar12;
    *(ulong *)(puVar19 + 4) = uVar15;
  }
  if (uVar15 != 0) {
    uVar15 = 0;
    do {
      lVar18 = *(long *)(*(long *)(puVar19 + 2) + 4 + uVar15 * 0xc);
      if (lVar18 == 1) {
        *(undefined1 *)(param_1 + 0xd) = 1;
      }
      else if (lVar18 != 0) {
        uVar12 = *(uint *)(*(long *)(puVar19 + 2) + uVar15 * 0xc);
        uVar16 = (ulong)((uVar12 & 3) != 0);
        uVar14 = uVar16 + 2;
        if ((uVar12 & 4) == 0) {
          uVar14 = uVar16;
        }
        if ((uVar12 & 0x10) == 0) {
          uVar16 = uVar14 + 4;
          if ((~uVar12 & 0x2001) != 0) {
            uVar16 = uVar14;
          }
          if ((uVar12 & 4) == 0) {
            if (uVar12 == 8) goto LAB_006f17c8;
          }
          else if ((uVar12 & 8) != 0) goto LAB_006f17c8;
        }
        else {
          uVar16 = uVar14 | 4;
LAB_006f17c8:
          uVar16 = uVar16 | 8;
        }
        uVar14 = *(ulong *)(lVar18 + 0x10);
        do {
          LOCK();
          uVar3 = *(ulong *)(lVar18 + 0x10);
          bVar20 = uVar14 == uVar3;
          if (bVar20) {
            *(ulong *)(lVar18 + 0x10) =
                 (ulong)((uint)uVar14 & 0x8000003f | (uint)uVar14 + 0x10000 & 0x7fff0000) |
                 (uVar12 * 4 & 0x20) + (uVar12 & 2) * 8 | uVar16;
          }
          else {
            uVar14 = uVar3;
          }
          UNLOCK();
        } while (!bVar20);
        FUN_006d8750();
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < *(ulong *)(puVar19 + 4));
  }
  return;
}

