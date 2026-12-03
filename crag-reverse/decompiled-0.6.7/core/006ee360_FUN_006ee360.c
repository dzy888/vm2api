// FUN_006ee360

long * FUN_006ee360(long *param_1,long param_2,int param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  code *pcVar7;
  undefined *puVar8;
  char cVar9;
  long lVar10;
  int *piVar11;
  undefined **ppuVar12;
  ulong uVar13;
  int *piVar14;
  undefined *puVar15;
  undefined1 **ppuVar16;
  bool bVar17;
  undefined1 auVar18 [16];
  byte local_5c;
  ulong *local_58;
  ulong local_50;
  ulong *local_48;
  undefined1 *local_40 [2];
  
  lVar3 = *(long *)(param_2 + 8);
  *(undefined8 *)(param_2 + 8) = 0;
  if (lVar3 == 0) {
                    /* try { // try from 006ee7c3 to 006ee7da has its CatchHandler @ 006ee97d */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9a0(&DAT_0018e3eb,0xc,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712d10);
  }
  if (param_1[1] != 0) {
                    /* try { // try from 006ee7e0 to 006ee7eb has its CatchHandler @ 006ee96b */
    FUN_0065c900(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712d58);
    goto LAB_006ee914;
  }
  param_1[1] = -1;
  lVar10 = param_1[2];
  if (lVar10 == 0) {
    lVar10 = 0;
  }
  else {
                    /* try { // try from 006ee3ac to 006ee3b3 has its CatchHandler @ 006ee925 */
    FUN_006d8f80(lVar10);
    (*(code *)PTR_free_00713af8)(lVar10);
    lVar10 = param_1[1] + 1;
  }
  param_1[2] = param_2;
  param_1[1] = lVar10;
  lVar10 = *(long *)(*param_1 + 0x10);
  if (param_3 == -1) {
    LOCK();
    bVar17 = *(long *)(lVar3 + 0x18) == 3;
    if (bVar17) {
      *(long *)(lVar3 + 0x18) = 0;
    }
    UNLOCK();
    if (!bVar17) {
      lVar4 = *(long *)(lVar3 + 0x10);
      LOCK();
      bVar17 = *(char *)(lVar4 + 0x68) == '\0';
      if (bVar17) {
        *(char *)(lVar4 + 0x68) = '\x01';
      }
      UNLOCK();
      if (bVar17) {
        local_50 = 0;
        LOCK();
        uVar13 = *(ulong *)(lVar3 + 0x18);
        bVar17 = uVar13 == 0;
        if (bVar17) {
          *(ulong *)(lVar3 + 0x18) = 2;
        }
        else {
          local_50 = uVar13;
        }
        UNLOCK();
        if (bVar17) {
                    /* try { // try from 006ee46f to 006ee473 has its CatchHandler @ 006ee957 */
          FUN_006f0f10(lVar4 + 0x10,lVar10 + 0x338);
          LOCK();
          local_50 = *(ulong *)(lVar3 + 0x18);
          *(ulong *)(lVar3 + 0x18) = 0;
          UNLOCK();
          if ((local_50 & 0xfffffffffffffffe) != 2) {
            ppuVar12 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712980;
            puVar15 = &DAT_001646bf;
LAB_006ee896:
            local_48 = &local_50;
            local_40[0] = &LAB_00659a30;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006ee8a6 to 006ee8aa has its CatchHandler @ 006ee957 */
            FUN_00658950(puVar15,&local_48,ppuVar12);
          }
        }
        else {
          if (local_50 != 3) {
            ppuVar12 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712998;
            puVar15 = &DAT_001630ed;
            goto LAB_006ee896;
          }
          LOCK();
          *(undefined8 *)(lVar3 + 0x18) = 0;
          UNLOCK();
        }
        LOCK();
        *(undefined1 *)(lVar4 + 0x68) = 0;
        UNLOCK();
        lVar10 = param_1[3];
        goto joined_r0x006ee64c;
      }
      LOCK();
      bVar17 = *(int *)(lVar3 + 0x20) == 0;
      if (bVar17) {
        *(int *)(lVar3 + 0x20) = 1;
      }
      UNLOCK();
      if (bVar17) {
        if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006ee4e0;
LAB_006ee83e:
        local_5c = FUN_00694c00();
        local_5c = local_5c ^ 1;
      }
      else {
        FUN_00694de0(lVar3 + 0x20);
        if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006ee83e;
LAB_006ee4e0:
        local_5c = 0;
      }
      local_50 = 0;
      LOCK();
      uVar13 = *(ulong *)(lVar3 + 0x18);
      if (uVar13 == 0) {
        *(ulong *)(lVar3 + 0x18) = 1;
      }
      else {
        local_50 = uVar13;
      }
      puVar8 = PTR___errno_location_00713b48;
      puVar15 = PTR_syscall_00713b00;
      UNLOCK();
      if (uVar13 == 0) {
        piVar14 = (int *)(lVar3 + 0x28);
        do {
          piVar11 = (int *)(lVar3 + 0x20);
          iVar2 = *piVar14;
          LOCK();
          iVar1 = *piVar11;
          *piVar11 = 0;
          UNLOCK();
          if (iVar1 == 2) {
            (*(code *)puVar15)(0xca,piVar11,0x81,1);
          }
          local_48 = (ulong *)0x0;
          while (local_58 = (ulong *)(lVar3 + 0x20), *piVar14 == iVar2) {
            ppuVar16 = (undefined1 **)0x0;
            if ((char)local_48 != '\0') {
              ppuVar16 = local_40;
            }
            lVar10 = (*(code *)puVar15)(0xca,piVar14,0x89,iVar2,ppuVar16,0,0xffffffff);
            if ((-1 < lVar10) || (piVar11 = (int *)(*(code *)puVar8)(), *piVar11 != 4)) break;
          }
          LOCK();
          iVar1 = *(int *)local_58;
          if (iVar1 == 0) {
            *(int *)local_58 = 1;
          }
          UNLOCK();
          if (iVar1 == 0) {
            cVar9 = *(char *)(lVar3 + 0x24);
          }
          else {
            FUN_00694de0(local_58);
            cVar9 = *(char *)(lVar3 + 0x24);
          }
          if (cVar9 != '\0') {
            uVar13 = (ulong)local_40[0] >> 8;
            local_40[0] = (undefined1 *)CONCAT71((int7)uVar13,local_5c);
                    /* try { // try from 006ee5ff to 006ee622 has its CatchHandler @ 006ee9bf */
            local_48 = local_58;
                    /* WARNING: Subroutine does not return */
            FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_48,
                         &PTR_FUN_00712130,&PTR_s__work_vendor_tokio_1_54_1_src_ru_007129b0);
          }
          LOCK();
          bVar17 = *(long *)(lVar3 + 0x18) == 3;
          if (bVar17) {
            *(long *)(lVar3 + 0x18) = 0;
          }
          UNLOCK();
        } while (!bVar17);
      }
      else {
        if (local_50 != 3) {
          local_48 = &local_50;
          local_40[0] = &LAB_00659a30;
                    /* try { // try from 006ee8c8 to 006ee8df has its CatchHandler @ 006ee937 */
                    /* WARNING: Subroutine does not return */
          FUN_00658950(&DAT_001630ed,&local_48,&PTR_s__work_vendor_tokio_1_54_1_src_ru_007129c8);
        }
        LOCK();
        *(undefined8 *)(lVar3 + 0x18) = 0;
        UNLOCK();
      }
      piVar14 = (int *)(lVar3 + 0x20);
      if (((local_5c == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar9 = FUN_00694c00(), cVar9 == '\0')) {
        *(undefined1 *)(lVar3 + 0x24) = 1;
      }
      LOCK();
      iVar1 = *piVar14;
      *piVar14 = 0;
      UNLOCK();
      bVar17 = true;
      if (iVar1 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,piVar14,0x81,1);
        lVar10 = param_1[3];
        goto joined_r0x006ee699;
      }
    }
    bVar17 = true;
    lVar10 = param_1[3];
  }
  else {
    lVar4 = *(long *)(lVar3 + 0x10);
    LOCK();
    bVar17 = *(char *)(lVar4 + 0x68) == '\0';
    if (bVar17) {
      *(char *)(lVar4 + 0x68) = '\x01';
    }
    UNLOCK();
    if (bVar17) {
                    /* try { // try from 006ee3ff to 006ee403 has its CatchHandler @ 006ee918 */
      FUN_006f0e80(lVar4 + 0x10,lVar10 + 0x338);
      LOCK();
      *(undefined1 *)(lVar4 + 0x68) = 0;
      UNLOCK();
    }
    lVar10 = param_1[3];
joined_r0x006ee64c:
    bVar17 = !bVar17;
  }
joined_r0x006ee699:
  while (lVar10 == 0) {
    param_1[3] = -1;
    if (param_1[6] == 0) {
      param_1[3] = 0;
      if (param_1[1] == 0) {
        param_1[1] = -1;
        plVar5 = (long *)param_1[2];
        param_1[2] = 0;
        if (plVar5 == (long *)0x0) {
                    /* try { // try from 006ee802 to 006ee819 has its CatchHandler @ 006ee962 */
                    /* WARNING: Subroutine does not return */
          FUN_0065c9a0(&DAT_0018dbea,0xc,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712d28);
        }
        param_1[1] = 0;
        plVar6 = (long *)plVar5[1];
        if (plVar6 != (long *)0x0) {
          LOCK();
          *plVar6 = *plVar6 + -1;
          UNLOCK();
          if (*plVar6 == 0) {
            FUN_006d8d80(plVar5[1]);
          }
        }
        plVar5[1] = lVar3;
        *(bool *)((long)plVar5 + 0x74) = bVar17;
        if ((*(char *)((long)plVar5 + 0x71) == '\0') &&
           (1 < ((ulong)(uint)(*(int *)(plVar5[3] + 0x20) - (int)*(undefined8 *)(plVar5[3] + 0x18))
                + 1) - (ulong)(*plVar5 == 0))) {
          lVar3 = *(long *)(*param_1 + 0x10);
          auVar18 = FUN_006ef1e0(lVar3 + 0x100,lVar3 + 0x80);
          uVar13 = auVar18._8_8_;
          if (auVar18._0_8_ == 1) {
            if (*(ulong *)(lVar3 + 0x1c8) <= uVar13) {
                    /* try { // try from 006ee902 to 006ee913 has its CatchHandler @ 006ee916 */
                    /* WARNING: Subroutine does not return */
              FUN_006599f3(uVar13,*(ulong *)(lVar3 + 0x1c8),
                           &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712a78);
            }
                    /* try { // try from 006ee7a9 to 006ee7b0 has its CatchHandler @ 006ee916 */
            FUN_006ef390(*(undefined8 *)(*(long *)(lVar3 + 0x1c0) + 8 + uVar13 * 0x10),lVar3 + 0x338
                        );
          }
        }
        return plVar5;
      }
                    /* try { // try from 006ee7f1 to 006ee7fc has its CatchHandler @ 006ee9ce */
      FUN_0065c900(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712d40);
      goto LAB_006ee914;
    }
    lVar10 = param_1[6] + -1;
    param_1[6] = lVar10;
    lVar10 = lVar10 * 0x10;
                    /* try { // try from 006ee6c9 to 006ee6cb has its CatchHandler @ 006ee94e */
    (**(code **)(*(long *)(param_1[5] + lVar10) + 8))(*(undefined8 *)(param_1[5] + 8 + lVar10));
    plVar5 = param_1 + 3;
    *plVar5 = *plVar5 + 1;
    lVar10 = *plVar5;
  }
                    /* try { // try from 006ee6d2 to 006ee6dd has its CatchHandler @ 006ee9ce */
  FUN_0065c900(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712668);
LAB_006ee914:
                    /* WARNING: Does not return */
  pcVar7 = (code *)invalidInstructionException();
  (*pcVar7)();
}

