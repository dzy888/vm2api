// FUN_006dacd0

/* WARNING: Removing unreachable block (ram,0x006db157) */

undefined8
FUN_006dacd0(undefined8 *param_1,ulong *param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5)

{
  ulong *puVar1;
  char *pcVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong *puVar6;
  code *pcVar7;
  byte bVar8;
  char cVar9;
  long lVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined *puVar14;
  ulong uVar15;
  undefined **ppuVar16;
  bool bVar17;
  undefined1 auVar18 [16];
  byte local_6c;
  undefined8 *local_60;
  ulong *local_50;
  ulong local_48;
  ulong *local_40;
  ulong **local_38;
  
  puVar1 = (ulong *)*param_1;
  pcVar2 = (char *)param_1[1];
  puVar3 = (ulong *)param_1[2];
  puVar4 = (ulong *)param_1[3];
  puVar6 = puVar1 + 1;
  local_60 = (undefined8 *)*param_2;
  local_38 = &local_50;
  local_40 = param_2;
LAB_006dad13:
  while (*pcVar2 == '\0') {
    uVar15 = *puVar1 >> 2;
    if (uVar15 == *puVar3) {
      uVar13 = *puVar1 & 0xfffffffffffffffc;
      LOCK();
      bVar17 = uVar13 + 2 == *puVar1;
      if (bVar17) {
        *puVar1 = uVar13;
      }
      UNLOCK();
      if (bVar17) goto LAB_006dad10;
      auVar18 = (**(code **)*local_60)(local_60[1]);
      lVar10 = auVar18._0_8_;
      LOCK();
      bVar17 = (int)puVar1[1] == 0;
      if (bVar17) {
        *(undefined4 *)(puVar1 + 1) = 1;
      }
      UNLOCK();
      if (bVar17) {
        if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006daf14;
LAB_006dad81:
        local_6c = 0;
      }
      else {
        FUN_00694de0(puVar1 + 1);
        if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006dad81;
LAB_006daf14:
        local_6c = FUN_00694c00();
        local_6c = local_6c ^ 1;
      }
      uVar13 = *puVar1;
      if (uVar13 >> 2 == uVar15) {
        puVar5 = local_50;
        switch((uint)uVar13 & 3) {
        case 0:
switchD_006dadb4_caseD_0:
          uVar13 = uVar13 & 0xfffffffffffffffc;
          LOCK();
          uVar15 = *puVar1;
          bVar17 = uVar13 == uVar15;
          if (bVar17) {
            *puVar1 = uVar13 + 1;
          }
          else {
            uVar13 = uVar15;
          }
          UNLOCK();
          if (bVar17) goto switchD_006dadb4_caseD_1;
          local_50 = (ulong *)(ulong)((uint)uVar13 & 3);
          puVar5 = (ulong *)0x2;
          switch((uint)uVar13 & 3) {
          case 2:
switchD_006dadb4_caseD_2:
            local_50 = puVar5;
            uVar11 = uVar13 & 0xfffffffffffffffc;
            uVar13 = uVar11 + 2;
            LOCK();
            uVar15 = *puVar1;
            bVar17 = uVar13 == uVar15;
            if (bVar17) {
              *puVar1 = uVar11;
            }
            else {
              uVar13 = uVar15;
            }
            UNLOCK();
            if (!bVar17) goto code_r0x006daff1;
            break;
          default:
            puVar14 = &DAT_00159748;
            ppuVar16 = &PTR_s__work_vendor_tokio_1_54_1_src_sy_00712e00;
            goto LAB_006db2b4;
          }
          break;
        case 1:
switchD_006dadb4_caseD_1:
          if (lVar10 == 0) {
            uVar15 = 0;
          }
          else {
            uVar15 = puVar4[2];
            local_60 = (undefined8 *)puVar4[3];
            *(undefined1 (*) [16])(puVar4 + 2) = auVar18;
          }
          puVar3 = (ulong *)puVar1[2];
          local_50 = puVar4;
          if (puVar3 != puVar4) {
            puVar4[1] = (ulong)puVar3;
            *puVar4 = 0;
            if (puVar3 != (ulong *)0x0) {
              *puVar3 = (ulong)puVar4;
            }
            puVar1[2] = (ulong)puVar4;
            if (puVar1[3] == 0) {
              puVar1[3] = (ulong)puVar4;
              *pcVar2 = '\x01';
            }
            else {
              *pcVar2 = '\x01';
            }
            if (((local_6c == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
               (cVar9 = FUN_00694c00(), cVar9 == '\0')) {
              *(undefined1 *)((long)puVar1 + 0xc) = 1;
            }
            LOCK();
            uVar13 = *puVar6;
            *(undefined4 *)puVar6 = 0;
            UNLOCK();
            if ((int)uVar13 == 2) {
              (*(code *)PTR_syscall_00713b00)(0xca,puVar6,0x81,1);
            }
            if (uVar15 != 0) {
                    /* try { // try from 006db13e to 006db145 has its CatchHandler @ 006db413 */
              (**(code **)(uVar15 + 0x18))(local_60);
            }
            return 1;
          }
                    /* try { // try from 006db2c7 to 006db2d0 has its CatchHandler @ 006db431 */
          FUN_006d5a8b(puVar1 + 2,&local_50);
LAB_006db3c4:
                    /* WARNING: Does not return */
          pcVar7 = (code *)invalidInstructionException();
          (*pcVar7)();
        case 2:
          goto switchD_006dadb4_caseD_2;
        case 3:
                    /* try { // try from 006db26a to 006db2c1 has its CatchHandler @ 006db448 */
                    /* WARNING: Subroutine does not return */
          FUN_0065a970(&DAT_0018dbc2,0x28,&PTR_s__work_vendor_tokio_1_54_1_src_sy_00712e30);
        }
      }
      *pcVar2 = '\x02';
      if (((local_6c == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar9 = FUN_00694c00(), cVar9 == '\0')) {
        *(undefined1 *)((long)puVar1 + 0xc) = 1;
      }
      LOCK();
      uVar15 = puVar1[1];
      *(undefined4 *)(puVar1 + 1) = 0;
      UNLOCK();
      if ((int)uVar15 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,puVar1 + 1,0x81,1);
      }
      if (lVar10 != 0) {
        (**(code **)(lVar10 + 0x18))(auVar18._8_8_);
      }
    }
    else {
LAB_006dad10:
      *pcVar2 = '\x02';
    }
  }
  if (*pcVar2 != '\x01') {
    return 0;
  }
  uVar15 = puVar4[4];
  if (uVar15 - 1 < 2) {
LAB_006db16e:
    uVar15 = puVar4[2];
    puVar4[2] = 0;
    if (uVar15 != 0) {
      (**(code **)(uVar15 + 0x18))(puVar4[3]);
    }
    puVar4[4] = 0;
LAB_006db192:
    *pcVar2 = '\x02';
    return 0;
  }
  if (uVar15 != 0) {
    if (uVar15 != 5) {
                    /* WARNING: Subroutine does not return */
      FUN_0065a970(&DAT_0018dbc2,0x28,&PTR_s__work_vendor_tokio_1_54_1_src_sy_00712c20);
    }
    goto LAB_006db16e;
  }
  LOCK();
  bVar17 = (int)puVar1[1] == 0;
  if (bVar17) {
    *(undefined4 *)(puVar1 + 1) = 1;
  }
  UNLOCK();
  if (bVar17) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006daf47;
LAB_006dae0a:
    bVar8 = 0;
  }
  else {
    FUN_00694de0(puVar1 + 1);
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006dae0a;
LAB_006daf47:
    bVar8 = FUN_00694c00();
    bVar8 = bVar8 ^ 1;
  }
  uVar15 = puVar4[4];
  if (uVar15 - 1 < 2) {
LAB_006db1b0:
    uVar15 = puVar4[2];
    uVar13 = puVar4[3];
    puVar4[2] = 0;
    puVar4[4] = 0;
    if (((bVar8 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar9 = FUN_00694c00(uVar13), cVar9 == '\0')) {
      *(undefined1 *)((long)puVar1 + 0xc) = 1;
    }
    LOCK();
    uVar11 = *puVar6;
    *(undefined4 *)puVar6 = 0;
    UNLOCK();
    if ((int)uVar11 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,puVar6,0x81,1);
    }
    if (uVar15 != 0) {
      (**(code **)(uVar15 + 0x18))(uVar13);
    }
    goto LAB_006db192;
  }
  if (uVar15 != 0) {
    if (uVar15 != 5) {
                    /* try { // try from 006db3ac to 006db3c3 has its CatchHandler @ 006db418 */
                    /* WARNING: Subroutine does not return */
      FUN_0065a970(&DAT_0018dbc2,0x28,&PTR_s__work_vendor_tokio_1_54_1_src_sy_00712c20);
    }
    goto LAB_006db1b0;
  }
  if (*puVar1 >> 2 != *puVar3) {
    uVar15 = puVar4[2];
    local_48 = puVar4[3];
    puVar4[2] = 0;
    if (*puVar4 == 0) {
      if ((ulong *)puVar1[2] == puVar4) {
        puVar5 = (ulong *)puVar4[1];
        puVar1[2] = (ulong)puVar5;
        goto joined_r0x006dae95;
      }
    }
    else {
      puVar5 = (ulong *)puVar4[1];
      *(ulong **)(*puVar4 + 8) = puVar5;
joined_r0x006dae95:
      if (puVar5 == (ulong *)0x0) {
        if ((ulong *)puVar1[3] != puVar4) goto LAB_006dae9d;
        puVar1[3] = *puVar4;
      }
      else {
        *puVar5 = *puVar4;
      }
      *puVar4 = 0;
      puVar4[1] = 0;
    }
LAB_006dae9d:
    *pcVar2 = '\x02';
    if (((bVar8 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar9 = FUN_00694c00(), cVar9 == '\0')) {
      *(undefined1 *)((long)puVar1 + 0xc) = 1;
    }
    LOCK();
    uVar13 = puVar1[1];
    *(undefined4 *)(puVar1 + 1) = 0;
    UNLOCK();
    if ((int)uVar13 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,puVar1 + 1,0x81,1);
    }
    if (uVar15 != 0) {
      (**(code **)(uVar15 + 0x18))(local_48);
    }
    goto LAB_006dad13;
  }
  puVar6 = (ulong *)*local_40;
  if ((undefined8 *)puVar4[2] == (undefined8 *)0x0) {
    puVar12 = (undefined8 *)*puVar6;
  }
  else {
    puVar12 = (undefined8 *)*puVar6;
    if ((undefined8 *)puVar4[2] == puVar12 && puVar4[3] == puVar6[1]) {
      uVar15 = 0;
      uVar13 = local_48;
      goto LAB_006db306;
    }
  }
                    /* try { // try from 006db2f0 to 006db2f1 has its CatchHandler @ 006db418 */
  auVar18 = (*(code *)*puVar12)();
  uVar15 = puVar4[2];
  uVar13 = puVar4[3];
  *(undefined1 (*) [16])(puVar4 + 2) = auVar18;
LAB_006db306:
  puVar6 = puVar1 + 1;
  if (((bVar8 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar9 = FUN_00694c00(uVar13), cVar9 == '\0')) {
    *(undefined1 *)((long)puVar1 + 0xc) = 1;
  }
  LOCK();
  uVar11 = *puVar6;
  *(undefined4 *)puVar6 = 0;
  UNLOCK();
  if ((int)uVar11 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,puVar6,0x81,1);
  }
  if (uVar15 != 0) {
    (**(code **)(uVar15 + 0x18))(uVar13);
  }
  return 1;
code_r0x006daff1:
  local_50 = (ulong *)(uVar13 & 3);
  switch((uint)uVar13 & 3) {
  case 0:
    goto switchD_006dadb4_caseD_0;
  default:
    ppuVar16 = &PTR_s__work_vendor_tokio_1_54_1_src_sy_00712e18;
    puVar14 = &DAT_00159630;
LAB_006db2b4:
    FUN_00659de2(0,local_38,puVar14,0,param_5,ppuVar16);
    goto LAB_006db3c4;
  }
}

