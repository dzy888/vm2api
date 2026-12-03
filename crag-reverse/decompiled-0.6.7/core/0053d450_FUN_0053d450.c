// FUN_0053d450

void FUN_0053d450(long param_1,undefined8 param_2,long param_3)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined *puVar8;
  char cVar9;
  int iVar10;
  long *plVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  ulong uVar19;
  long lVar20;
  undefined8 *puVar21;
  bool bVar22;
  byte local_8c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (param_3 == 0) {
    return;
  }
  piVar1 = (int *)(param_1 + 0x80);
  LOCK();
  bVar22 = *(int *)(param_1 + 0x80) == 0;
  if (bVar22) {
    *(int *)(param_1 + 0x80) = 1;
  }
  UNLOCK();
  if (bVar22) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0053d8e4;
LAB_0053d4a0:
    local_8c = 0;
  }
  else {
    FUN_00694de0(piVar1);
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_0053d4a0;
LAB_0053d8e4:
    local_8c = FUN_00694c00();
    local_8c = local_8c ^ 1;
  }
  uVar13 = *(ulong *)(param_1 + 0xa0);
  if (uVar13 == 0) {
    uVar14 = 0;
    uVar17 = 0;
LAB_0053d5aa:
LAB_0053d6d0:
    if (uVar17 != uVar14) {
      FUN_004e3e70(param_1 + 0x88,uVar14);
    }
  }
  else {
    uVar17 = *(ulong *)(param_1 + 0x98);
    uVar16 = *(ulong *)(param_1 + 0x88);
    lVar20 = *(long *)(param_1 + 0x90);
    uVar14 = 0;
    if (uVar16 <= uVar17) {
      uVar14 = uVar16;
    }
    if ((*(long *)(lVar20 + 0x10 + (uVar17 - uVar14) * 0x18) == param_3) &&
       (iVar10 = (*(code *)PTR_bcmp_00713b08)
                           (*(undefined8 *)(lVar20 + (uVar17 - uVar14) * 0x18 + 8),param_2),
       iVar10 == 0)) {
      if (((local_8c == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar9 = FUN_00694c00(), cVar9 == '\0')) {
        *(undefined1 *)(param_1 + 0x84) = 1;
      }
      LOCK();
      iVar10 = *piVar1;
      *piVar1 = 0;
      UNLOCK();
      goto joined_r0x0053d894;
    }
    puVar8 = PTR_bcmp_00713b08;
    lVar20 = lVar20 + uVar17 * 0x18 + 0x10;
    uVar14 = 0;
    do {
      uVar19 = 0;
      if (uVar16 <= uVar17 + uVar14) {
        uVar19 = uVar16;
      }
      plVar11 = (long *)(lVar20 + uVar19 * -0x18);
      if ((*plVar11 == param_3) && (iVar10 = (*(code *)puVar8)(plVar11[-1],param_2), iVar10 == 0)) {
        uVar17 = uVar14 + 1;
        if (uVar17 < uVar13) {
          lVar20 = *(long *)(param_1 + 0x98);
          uVar16 = *(ulong *)(param_1 + 0x88);
          lVar4 = *(long *)(param_1 + 0x90);
          do {
            lVar15 = lVar4 + (uVar17 + lVar20) * 0x18;
            uVar19 = uVar17;
            while( true ) {
              uVar12 = uVar16;
              if (lVar20 + uVar19 < uVar16) {
                uVar12 = 0;
              }
              puVar21 = (undefined8 *)(lVar15 + uVar12 * -0x18);
              if (puVar21[2] != param_3) break;
              puVar21 = (undefined8 *)(lVar15 + uVar12 * -0x18);
              iVar10 = (*(code *)PTR_bcmp_00713b08)(puVar21[1],param_2);
              if (iVar10 != 0) break;
              uVar19 = uVar19 + 1;
              lVar15 = lVar15 + 0x18;
              if (uVar13 <= uVar19) {
                uVar17 = uVar17 + 1;
                if (uVar17 < uVar13) {
                  uVar17 = uVar13;
                }
                goto LAB_0053d6d0;
              }
            }
            if (uVar13 <= uVar14) {
                    /* try { // try from 0053d8ff to 0053d923 has its CatchHandler @ 0053d982 */
                    /* WARNING: Subroutine does not return */
              FUN_0065a970(&DAT_0015e3e0,0x20,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070b8c8);
            }
            uVar17 = 0;
            if (uVar16 <= lVar20 + uVar14) {
              uVar17 = uVar16;
            }
            lVar15 = (lVar20 + uVar14) - uVar17;
            uVar18 = *(undefined8 *)(lVar4 + 0x10 + lVar15 * 0x18);
            puVar2 = (undefined8 *)(lVar4 + lVar15 * 0x18);
            uVar5 = *puVar2;
            uVar6 = puVar2[1];
            uVar3 = puVar21[2];
            uVar7 = puVar21[1];
            puVar2 = (undefined8 *)(lVar4 + lVar15 * 0x18);
            *puVar2 = *puVar21;
            puVar2[1] = uVar7;
            *(undefined8 *)(lVar4 + 0x10 + lVar15 * 0x18) = uVar3;
            puVar21[2] = uVar18;
            local_48 = (undefined4)uVar5;
            uStack_44 = (undefined4)((ulong)uVar5 >> 0x20);
            uStack_40 = (undefined4)uVar6;
            uStack_3c = (undefined4)((ulong)uVar6 >> 0x20);
            *(undefined4 *)puVar21 = local_48;
            *(undefined4 *)((long)puVar21 + 4) = uStack_44;
            *(undefined4 *)(puVar21 + 1) = uStack_40;
            *(undefined4 *)((long)puVar21 + 0xc) = uStack_3c;
            uVar17 = uVar19 + 1;
            uVar14 = uVar14 + 1;
          } while (uVar17 < uVar13);
          goto LAB_0053d6d0;
        }
        goto LAB_0053d5aa;
      }
      uVar14 = uVar14 + 1;
      lVar20 = lVar20 + 0x18;
    } while (uVar13 != uVar14);
  }
  if (param_3 < 0) {
    uVar18 = 0;
  }
  else {
    lVar20 = (*(code *)PTR_malloc_00713ae0)(param_3);
    if (lVar20 != 0) {
      (*(code *)PTR_memcpy_00713ae8)(lVar20,param_2,param_3);
      uVar13 = *(ulong *)(param_1 + 0x88);
      uVar17 = *(ulong *)(param_1 + 0xa0);
      if (uVar17 == uVar13) {
                    /* try { // try from 0053d74b to 0053d754 has its CatchHandler @ 0053d96c */
        FUN_004e3dd0(param_1 + 0x88);
        uVar13 = *(ulong *)(param_1 + 0x88);
        uVar17 = *(ulong *)(param_1 + 0xa0);
      }
      lVar4 = *(long *)(param_1 + 0x90);
      uVar16 = *(long *)(param_1 + 0x98) - 1;
      uVar14 = uVar13 + uVar16;
      if (!CARRY8(uVar13,uVar16)) {
        uVar14 = uVar16;
      }
      *(ulong *)(param_1 + 0x98) = uVar14;
      *(ulong *)(param_1 + 0xa0) = uVar17 + 1;
      *(long *)(lVar4 + uVar14 * 0x18) = param_3;
      *(long *)(lVar4 + 8 + uVar14 * 0x18) = lVar20;
      *(long *)(lVar4 + 0x10 + uVar14 * 0x18) = param_3;
      puVar8 = PTR_free_00713af8;
      uVar13 = *(ulong *)(param_1 + 0xa0);
      while (4 < uVar13) {
        uVar13 = uVar13 - 1;
        *(ulong *)(param_1 + 0xa0) = uVar13;
        uVar14 = *(long *)(param_1 + 0x98) + uVar13;
        uVar17 = *(ulong *)(param_1 + 0x88);
        if (uVar14 < uVar17) {
          uVar17 = 0;
        }
        lVar20 = uVar14 - uVar17;
        if (*(long *)(*(long *)(param_1 + 0x90) + lVar20 * 0x18) - 1U < 0xfffffffffffffffe) {
          (*(code *)puVar8)(*(undefined8 *)(*(long *)(param_1 + 0x90) + lVar20 * 0x18 + 8));
          uVar13 = *(ulong *)(param_1 + 0xa0);
        }
      }
      if (((local_8c == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar9 = FUN_00694c00(), cVar9 == '\0')) {
        *(undefined1 *)(param_1 + 0x84) = 1;
      }
      LOCK();
      iVar10 = *piVar1;
      *piVar1 = 0;
      UNLOCK();
joined_r0x0053d894:
      if (iVar10 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
        return;
      }
      return;
    }
    uVar18 = 1;
  }
                    /* try { // try from 0053d6f3 to 0053d702 has its CatchHandler @ 0053d982 */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(uVar18,param_3);
}

