// FUN_006fa1e0

void FUN_006fa1e0(long *param_1)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  long *plVar4;
  code *pcVar5;
  long lVar6;
  byte bVar7;
  byte bVar8;
  char cVar9;
  long *plVar10;
  ulong uVar11;
  long lVar12;
  bool bVar13;
  ulong local_90;
  long *local_88;
  long *local_80;
  long *local_78;
  byte local_70;
  long *local_68;
  uint local_5c;
  long *local_58;
  long *local_50;
  long local_48;
  long *local_40;
  long *local_38;
  
  plVar4 = param_1 + 2;
  LOCK();
  bVar13 = (int)param_1[2] == 0;
  if (bVar13) {
    *(int *)(param_1 + 2) = 1;
  }
  UNLOCK();
  if (!bVar13) {
    FUN_00694de0(plVar4);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    local_5c = 0;
    cVar9 = *(char *)((long)param_1 + 0x14);
  }
  else {
    local_5c = FUN_00694c00();
    local_5c = local_5c ^ 1;
    cVar9 = *(char *)((long)param_1 + 0x14);
  }
  if (cVar9 != '\0') {
    local_80._1_7_ = (undefined7)((ulong)local_80 >> 8);
    local_80 = (long *)CONCAT71(local_80._1_7_,(char)local_5c);
                    /* try { // try from 006fa9a0 to 006fa9c3 has its CatchHandler @ 006fab31 */
    local_88 = plVar4;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_88,&PTR_FUN_007132b0,
                 &PTR_s__work_vendor_tokio_util_0_7_20_s_007133c0);
  }
  if ((char)param_1[9] == '\0') {
    uVar11 = param_1[5];
    local_38 = plVar4;
    if (uVar11 == 0) {
      uVar11 = 0;
    }
    else {
      local_90 = 0;
LAB_006fa2bf:
      do {
        param_1[5] = uVar11 - 1;
        plVar10 = *(long **)(param_1[4] + -8 + uVar11 * 8);
        plVar4 = plVar10 + 2;
        LOCK();
        bVar13 = (int)plVar10[2] == 0;
        if (bVar13) {
          *(int *)(plVar10 + 2) = 1;
        }
        UNLOCK();
        local_68 = plVar10;
        if (bVar13) {
          if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006fa301;
LAB_006fa69d:
          bVar8 = FUN_00694c00();
          bVar8 = bVar8 ^ 1;
          cVar9 = *(char *)((long)plVar10 + 0x14);
        }
        else {
          FUN_00694de0(plVar4);
          if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006fa69d;
LAB_006fa301:
          bVar8 = 0;
          cVar9 = *(char *)((long)plVar10 + 0x14);
        }
        if (cVar9 != '\0') {
          local_80._1_7_ = (undefined7)((ulong)local_80 >> 8);
          local_80 = (long *)CONCAT71(local_80._1_7_,bVar8);
                    /* try { // try from 006fa909 to 006fa92c has its CatchHandler @ 006fac2a */
          local_88 = plVar4;
                    /* WARNING: Subroutine does not return */
          FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_88,
                       &PTR_FUN_007132b0,&PTR_s__work_vendor_tokio_util_0_7_20_s_007133d8);
        }
        plVar1 = (long *)plVar10[6];
        if (plVar1 != (long *)0x0) {
          LOCK();
          *plVar1 = *plVar1 + -1;
          UNLOCK();
          if (*plVar1 == 0) {
                    /* try { // try from 006fa324 to 006fa32b has its CatchHandler @ 006faaf3 */
            FUN_006fb280(plVar10 + 6);
          }
        }
        plVar10[6] = 0;
        plVar10[7] = 0;
        if ((char)plVar10[9] == '\0') {
          while (lVar12 = plVar10[5], lVar12 != 0) {
            plVar10[5] = lVar12 + -1;
            plVar4 = *(long **)(plVar10[4] + -8 + lVar12 * 8);
            LOCK();
            bVar13 = (int)plVar4[2] == 0;
            if (bVar13) {
              *(int *)(plVar4 + 2) = 1;
            }
            UNLOCK();
            local_58 = plVar4;
            if (bVar13) {
              if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006fa3f2;
LAB_006fa51c:
              bVar7 = FUN_00694c00();
              bVar7 = bVar7 ^ 1;
              cVar9 = *(char *)((long)plVar4 + 0x14);
            }
            else {
              FUN_00694de0(plVar4 + 2);
              if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006fa51c;
LAB_006fa3f2:
              bVar7 = 0;
              cVar9 = *(char *)((long)plVar4 + 0x14);
            }
            if (cVar9 != '\0') {
              local_88 = plVar4 + 2;
              local_80._1_7_ = (undefined7)((ulong)local_80 >> 8);
              local_80 = (long *)CONCAT71(local_80._1_7_,bVar7);
                    /* try { // try from 006fa940 to 006fa963 has its CatchHandler @ 006fab46 */
                    /* WARNING: Subroutine does not return */
              FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_88,
                           &PTR_FUN_007132b0,&PTR_s__work_vendor_tokio_util_0_7_20_s_00713408);
            }
            plVar1 = plVar4 + 6;
            plVar2 = (long *)plVar4[6];
            if (plVar2 != (long *)0x0) {
              LOCK();
              *plVar2 = *plVar2 + -1;
              UNLOCK();
              if (*plVar2 == 0) {
                    /* try { // try from 006fa414 to 006fa41b has its CatchHandler @ 006faacc */
                FUN_006fb280(plVar1);
              }
            }
            *plVar1 = 0;
            plVar4[7] = 0;
            if ((char)plVar4[9] == '\0') {
              LOCK();
              lVar12 = *param_1;
              *param_1 = *param_1 + 1;
              UNLOCK();
              if (*param_1 == 0 || SCARRY8(lVar12,1) != *param_1 < 0) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)invalidInstructionException();
                (*pcVar5)();
              }
              plVar2 = (long *)*plVar1;
              if (plVar2 != (long *)0x0) {
                LOCK();
                *plVar2 = *plVar2 + -1;
                UNLOCK();
                if (*plVar2 == 0) {
                    /* try { // try from 006fa498 to 006fa49f has its CatchHandler @ 006faa7c */
                  FUN_006fb280(plVar1);
                }
              }
              plVar4[6] = (long)param_1;
              plVar4[7] = param_1[5];
              if (((bVar7 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
                 (cVar9 = FUN_00694c00(), cVar9 == '\0')) {
                *(undefined1 *)((long)plVar4 + 0x14) = 1;
              }
              plVar1 = plVar4 + 2;
              LOCK();
              lVar12 = *plVar1;
              *(int *)plVar1 = 0;
              UNLOCK();
              if ((int)lVar12 == 2) {
                (*(code *)PTR_syscall_00713b00)(0xca,plVar1,0x81,1);
                lVar12 = param_1[5];
                local_88 = plVar4;
                if (lVar12 == param_1[3]) goto LAB_006fa4ef;
              }
              else {
                lVar12 = param_1[5];
                local_88 = plVar4;
                if (lVar12 == param_1[3]) {
LAB_006fa4ef:
                    /* try { // try from 006fa4ef to 006fa4f7 has its CatchHandler @ 006faa9b */
                  local_88 = plVar4;
                  FUN_006fbf90(param_1 + 3);
                }
              }
              *(long **)(param_1[4] + lVar12 * 8) = plVar4;
              param_1[5] = lVar12 + 1;
            }
            else {
              if (((bVar7 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
                 (cVar9 = FUN_00694c00(), cVar9 == '\0')) {
                *(undefined1 *)((long)plVar4 + 0x14) = 1;
              }
              plVar1 = plVar4 + 2;
              LOCK();
              lVar12 = *plVar1;
              *(int *)plVar1 = 0;
              UNLOCK();
              if ((int)lVar12 == 2) {
                (*(code *)PTR_syscall_00713b00)(0xca,plVar1,0x81,1);
                LOCK();
                *plVar4 = *plVar4 + -1;
                lVar12 = *plVar4;
                UNLOCK();
              }
              else {
                LOCK();
                *plVar4 = *plVar4 + -1;
                lVar12 = *plVar4;
                UNLOCK();
              }
              if (lVar12 == 0) {
                    /* try { // try from 006fa464 to 006fa46d has its CatchHandler @ 006faa86 */
                FUN_006fb280(&local_58);
              }
            }
          }
          *(undefined1 *)(plVar10 + 9) = 1;
                    /* try { // try from 006fa5c4 to 006fa5c8 has its CatchHandler @ 006faa5f */
          FUN_006fb3e0(plVar10 + 3);
          plVar10[3] = 0;
          plVar10[4] = 8;
          plVar10[5] = 0;
          plVar4 = plVar10 + 2;
          if (((bVar8 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
             (cVar9 = FUN_00694c00(), cVar9 == '\0')) {
            *(undefined1 *)((long)plVar10 + 0x14) = 1;
          }
          LOCK();
          lVar12 = *plVar4;
          *(int *)plVar4 = 0;
          UNLOCK();
          if ((int)lVar12 == 2) {
            (*(code *)PTR_syscall_00713b00)(0xca,plVar4,0x81,1);
            lVar12 = param_1[5];
            local_88 = plVar10;
            if (lVar12 == param_1[3]) goto LAB_006fa626;
          }
          else {
            lVar12 = param_1[5];
            local_88 = plVar10;
            if (lVar12 == param_1[3]) {
LAB_006fa626:
                    /* try { // try from 006fa626 to 006fa62e has its CatchHandler @ 006faa35 */
              local_88 = plVar10;
              FUN_006fbf90(param_1 + 3);
            }
          }
          *(long **)(param_1[4] + lVar12 * 8) = plVar10;
          uVar11 = lVar12 + 1;
          param_1[5] = uVar11;
          if (uVar11 <= local_90) {
                    /* try { // try from 006faa27 to 006faa32 has its CatchHandler @ 006faa57 */
                    /* WARNING: Subroutine does not return */
            FUN_006599f3(local_90,uVar11,&PTR_s__work_vendor_tokio_util_0_7_20_s_007133f0);
          }
          lVar6 = param_1[4];
          uVar3 = *(undefined8 *)(lVar6 + local_90 * 8);
          *(undefined8 *)(lVar6 + local_90 * 8) = *(undefined8 *)(lVar6 + lVar12 * 8);
          *(undefined8 *)(lVar6 + lVar12 * 8) = uVar3;
          local_90 = local_90 + 1;
          uVar11 = param_1[5];
          if (uVar11 <= local_90) break;
          goto LAB_006fa2bf;
        }
        if (((bVar8 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
           (cVar9 = FUN_00694c00(), cVar9 == '\0')) {
          *(undefined1 *)((long)plVar10 + 0x14) = 1;
        }
        LOCK();
        lVar12 = *plVar4;
        *(int *)plVar4 = 0;
        UNLOCK();
        if ((int)lVar12 == 2) {
          (*(code *)PTR_syscall_00713b00)(0xca,plVar4,0x81,1);
          LOCK();
          *plVar10 = *plVar10 + -1;
          lVar12 = *plVar10;
          UNLOCK();
        }
        else {
          LOCK();
          *plVar10 = *plVar10 + -1;
          lVar12 = *plVar10;
          UNLOCK();
        }
        if (lVar12 == 0) {
                    /* try { // try from 006fa373 to 006fa37c has its CatchHandler @ 006fab02 */
          FUN_006fb280(&local_68);
        }
        uVar11 = param_1[5];
      } while (local_90 < uVar11);
    }
    *(undefined1 *)(param_1 + 9) = 1;
    lVar12 = param_1[3];
    plVar4 = (long *)param_1[4];
    param_1[3] = 0;
    param_1[4] = 8;
    param_1[5] = 0;
    if ((((char)local_5c == '\0') && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar9 = FUN_00694c00(), cVar9 == '\0')) {
      *(undefined1 *)((long)param_1 + 0x14) = 1;
    }
    plVar10 = param_1 + 2;
    LOCK();
    lVar6 = *plVar10;
    *(int *)plVar10 = 0;
    UNLOCK();
    if ((int)lVar6 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,plVar10,0x81,1);
    }
    local_40 = plVar4 + uVar11;
    local_58 = plVar4;
    local_50 = plVar4;
    local_48 = lVar12;
    if (uVar11 != 0) {
      lVar12 = uVar11 << 3;
      do {
        plVar10 = plVar4 + 1;
        plVar4 = (long *)*plVar4;
        LOCK();
        bVar13 = (int)plVar4[0xb] == 0;
        if (bVar13) {
          *(int *)(plVar4 + 0xb) = 1;
        }
        UNLOCK();
        local_68 = plVar4;
        local_50 = plVar10;
        if (bVar13) {
          if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006fa825;
LAB_006fa882:
          local_70 = FUN_00694c00();
          local_70 = local_70 ^ 1;
        }
        else {
          FUN_00694de0(plVar4 + 0xb);
          if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006fa882;
LAB_006fa825:
          local_70 = 0;
        }
        local_80 = plVar4 + 10;
        local_88 = (long *)plVar4[10];
        local_78 = plVar4 + 0xb;
                    /* try { // try from 006fa847 to 006fa84e has its CatchHandler @ 006fab0f */
        FUN_006d9e00(&local_88);
        LOCK();
        *plVar4 = *plVar4 + -1;
        UNLOCK();
        if (*plVar4 == 0) {
                    /* try { // try from 006fa855 to 006fa85e has its CatchHandler @ 006fab0a */
          FUN_006fb280(&local_68);
        }
        lVar12 = lVar12 + -8;
        plVar4 = plVar10;
      } while (lVar12 != 0);
    }
    FUN_006fbeb0(&local_58);
    LOCK();
    bVar13 = (int)param_1[0xb] == 0;
    if (bVar13) {
      *(int *)(param_1 + 0xb) = 1;
    }
    UNLOCK();
    if (!bVar13) {
      FUN_00694de0(param_1 + 0xb);
    }
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
      local_70 = 0;
    }
    else {
      local_70 = FUN_00694c00();
      local_70 = local_70 ^ 1;
    }
    local_88 = (long *)param_1[10];
    local_80 = param_1 + 10;
    local_78 = param_1 + 0xb;
    FUN_006d9e00(&local_88);
  }
  else {
    if ((((char)local_5c == '\0') && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar9 = FUN_00694c00(), cVar9 == '\0')) {
      *(undefined1 *)((long)param_1 + 0x14) = 1;
    }
    LOCK();
    lVar12 = *plVar4;
    *(int *)plVar4 = 0;
    UNLOCK();
    if ((int)lVar12 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,plVar4,0x81,1);
      return;
    }
  }
  return;
}

