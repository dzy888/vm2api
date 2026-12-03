// FUN_00252ac0

void FUN_00252ac0(long param_1,ulong *param_2)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  code *pcVar5;
  undefined *puVar6;
  byte bVar7;
  char cVar8;
  ulong uVar9;
  long lVar10;
  ulong *puVar11;
  ulong uVar12;
  bool bVar13;
  ulong *local_58;
  ulong *local_50;
  ulong *local_48;
  ulong local_40;
  undefined8 local_38;
  
  if (param_1 == 0) {
    LOCK();
    puVar11 = param_2 + 0x40;
    *puVar11 = *puVar11 - 1;
    UNLOCK();
    if (*puVar11 != 0) {
      return;
    }
    uVar9 = param_2[0x10];
    do {
      LOCK();
      uVar12 = param_2[0x10];
      bVar13 = uVar9 == uVar12;
      if (bVar13) {
        param_2[0x10] = uVar9 | param_2[0x32];
      }
      else {
        uVar9 = uVar12;
      }
      UNLOCK();
    } while (!bVar13);
    if ((param_2[0x32] & uVar9) == 0) {
      FUN_004b94b0(param_2 + 0x28);
      LOCK();
      cVar8 = (char)param_2[0x42];
      *(char *)(param_2 + 0x42) = '\x01';
      UNLOCK();
    }
    else {
      LOCK();
      cVar8 = (char)param_2[0x42];
      *(char *)(param_2 + 0x42) = '\x01';
      UNLOCK();
    }
    if (cVar8 == '\0') {
      return;
    }
                    /* try { // try from 00252ed5 to 00252edc has its CatchHandler @ 00252fcd */
    FUN_0025b2b0(param_2);
    goto LAB_00252edd;
  }
  if (param_1 == 1) {
    LOCK();
    puVar11 = param_2 + 0x30;
    *puVar11 = *puVar11 - 1;
    UNLOCK();
    if (*puVar11 != 0) {
      return;
    }
    LOCK();
    puVar11 = param_2 + 0x10;
    uVar9 = *puVar11;
    *puVar11 = *puVar11 | 1;
    UNLOCK();
    if ((uVar9 & 1) == 0) {
      FUN_004b94b0(param_2 + 0x20);
      LOCK();
      cVar8 = (char)param_2[0x32];
      *(char *)(param_2 + 0x32) = '\x01';
      UNLOCK();
      pcVar5 = (code *)PTR_free_00713af8;
    }
    else {
      LOCK();
      cVar8 = (char)param_2[0x32];
      *(char *)(param_2 + 0x32) = '\x01';
      UNLOCK();
      pcVar5 = (code *)PTR_free_00713af8;
    }
    if (cVar8 == '\0') {
      PTR_free_00713af8 = pcVar5;
      return;
    }
    uVar9 = param_2[0x10];
    puVar11 = (ulong *)param_2[1];
    PTR_free_00713af8 = pcVar5;
    for (uVar12 = *param_2 & 0xfffffffffffffffe; uVar12 != (uVar9 & 0xfffffffffffffffe);
        uVar12 = uVar12 + 2) {
      if ((~(uint)uVar12 & 0x3e) == 0) {
        puVar11 = (ulong *)*puVar11;
        (*pcVar5)();
      }
    }
    if (puVar11 != (ulong *)0x0) {
      (*(code *)PTR_free_00713af8)();
    }
                    /* try { // try from 00252ea6 to 00252eaa has its CatchHandler @ 00252fe1 */
    FUN_0024ab60(param_2 + 0x21);
                    /* try { // try from 00252eb2 to 00252eb6 has its CatchHandler @ 00252fcb */
    FUN_0024ab60(param_2 + 0x24);
    goto LAB_00252edd;
  }
  LOCK();
  puVar11 = param_2 + 0xe;
  *puVar11 = *puVar11 - 1;
  UNLOCK();
  if (*puVar11 != 0) {
    return;
  }
  LOCK();
  bVar13 = (int)*param_2 == 0;
  if (bVar13) {
    *(int *)param_2 = 1;
  }
  UNLOCK();
  if (bVar13) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_00252b92;
LAB_00252f38:
    bVar7 = FUN_00694c00();
    bVar7 = bVar7 ^ 1;
    cVar8 = *(char *)((long)param_2 + 4);
  }
  else {
    FUN_00694de0(param_2);
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_00252f38;
LAB_00252b92:
    bVar7 = 0;
    cVar8 = *(char *)((long)param_2 + 4);
  }
  if (cVar8 != '\0') {
    uVar9 = (ulong)local_50 >> 8;
    local_50 = (ulong *)CONCAT71((int7)uVar9,bVar7);
                    /* try { // try from 00252f54 to 00252f77 has its CatchHandler @ 0025300f */
    local_58 = param_2;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_58,&PTR_FUN_0070a3e8,
                 &PTR_s__rustc_48a229ceaefd4985c50990b14_0070b778);
  }
  if ((char)param_2[0xd] == '\0') {
    *(undefined1 *)(param_2 + 0xd) = 1;
    puVar6 = PTR_syscall_00713b00;
    uVar9 = param_2[3];
    if (uVar9 != 0) {
      uVar12 = param_2[2];
      lVar10 = 0;
      do {
        plVar1 = (long *)(*(long *)(uVar12 + lVar10) + 0x18);
        LOCK();
        bVar13 = *plVar1 == 0;
        if (bVar13) {
          *plVar1 = 2;
        }
        UNLOCK();
        if (bVar13) {
          lVar4 = *(long *)(*(long *)(uVar12 + lVar10) + 0x10);
          LOCK();
          piVar2 = (int *)(lVar4 + 0x28);
          iVar3 = *piVar2;
          *piVar2 = 1;
          UNLOCK();
          if (iVar3 == -1) {
            (*(code *)puVar6)(0xca,lVar4 + 0x28,0x81,1);
          }
        }
        lVar10 = lVar10 + 0x18;
      } while (uVar9 * 0x18 != lVar10);
    }
    local_48 = param_2 + 4;
    local_58 = (ulong *)param_2[5];
    local_40 = param_2[6];
    param_2[6] = 0;
    puVar6 = PTR_syscall_00713b00;
    local_50 = local_58 + local_40 * 3;
    local_38 = 0;
    if (local_40 != 0) {
      do {
        plVar1 = (long *)*local_58;
        LOCK();
        bVar13 = plVar1[3] == 0;
        if (bVar13) {
          plVar1[3] = local_58[1];
        }
        UNLOCK();
        if (bVar13) {
          lVar10 = plVar1[2];
          LOCK();
          piVar2 = (int *)(lVar10 + 0x28);
          iVar3 = *piVar2;
          *piVar2 = 1;
          UNLOCK();
          if (iVar3 != -1) goto LAB_00252ca7;
          local_58 = local_58 + 3;
          (*(code *)puVar6)(0xca,lVar10 + 0x28,0x81,1);
          LOCK();
          *plVar1 = *plVar1 + -1;
          lVar10 = *plVar1;
          UNLOCK();
        }
        else {
LAB_00252ca7:
          LOCK();
          *plVar1 = *plVar1 + -1;
          lVar10 = *plVar1;
          UNLOCK();
          local_58 = local_58 + 3;
        }
        if (lVar10 == 0) {
          FUN_006d9690();
        }
      } while (local_58 != local_50);
    }
                    /* try { // try from 00252cda to 00252ce3 has its CatchHandler @ 00252ff7 */
    FUN_00251430(&local_58);
    puVar6 = PTR_syscall_00713b00;
    uVar9 = param_2[9];
    if (uVar9 != 0) {
      uVar12 = param_2[8];
      lVar10 = 0;
      do {
        plVar1 = (long *)(*(long *)(uVar12 + lVar10) + 0x18);
        LOCK();
        bVar13 = *plVar1 == 0;
        if (bVar13) {
          *plVar1 = 2;
        }
        UNLOCK();
        if (bVar13) {
          lVar4 = *(long *)(*(long *)(uVar12 + lVar10) + 0x10);
          LOCK();
          piVar2 = (int *)(lVar4 + 0x28);
          iVar3 = *piVar2;
          *piVar2 = 1;
          UNLOCK();
          if (iVar3 == -1) {
            (*(code *)puVar6)(0xca,lVar4 + 0x28,0x81,1);
          }
        }
        lVar10 = lVar10 + 0x18;
      } while (uVar9 * 0x18 != lVar10);
    }
    local_48 = param_2 + 10;
    local_58 = (ulong *)param_2[0xb];
    local_40 = param_2[0xc];
    param_2[0xc] = 0;
    puVar6 = PTR_syscall_00713b00;
    local_50 = local_58 + local_40 * 3;
    local_38 = 0;
    if (local_40 != 0) {
      do {
        plVar1 = (long *)*local_58;
        LOCK();
        bVar13 = plVar1[3] == 0;
        if (bVar13) {
          plVar1[3] = local_58[1];
        }
        UNLOCK();
        if (bVar13) {
          lVar10 = plVar1[2];
          LOCK();
          piVar2 = (int *)(lVar10 + 0x28);
          iVar3 = *piVar2;
          *piVar2 = 1;
          UNLOCK();
          if (iVar3 != -1) goto LAB_00252dd7;
          local_58 = local_58 + 3;
          (*(code *)puVar6)(0xca,lVar10 + 0x28,0x81,1);
          LOCK();
          *plVar1 = *plVar1 + -1;
          lVar10 = *plVar1;
          UNLOCK();
        }
        else {
LAB_00252dd7:
          LOCK();
          *plVar1 = *plVar1 + -1;
          lVar10 = *plVar1;
          UNLOCK();
          local_58 = local_58 + 3;
        }
        if (lVar10 == 0) {
          FUN_006d9690(plVar1);
        }
      } while (local_58 != local_50);
    }
                    /* try { // try from 00252e07 to 00252e10 has its CatchHandler @ 00252ff7 */
    FUN_00251430(&local_58);
  }
  if (((bVar7 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar8 = FUN_00694c00(), cVar8 == '\0')) {
    *(undefined1 *)((long)param_2 + 4) = 1;
  }
  LOCK();
  uVar9 = *param_2;
  *(int *)param_2 = 0;
  UNLOCK();
  if ((int)uVar9 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,param_2,0x81,1);
    LOCK();
    cVar8 = (char)param_2[0x10];
    *(char *)(param_2 + 0x10) = '\x01';
    UNLOCK();
  }
  else {
    LOCK();
    cVar8 = (char)param_2[0x10];
    *(char *)(param_2 + 0x10) = '\x01';
    UNLOCK();
  }
  if (cVar8 == '\0') {
    return;
  }
                    /* try { // try from 00252e50 to 00252e57 has its CatchHandler @ 00252fc9 */
  FUN_0025c4e0(param_2);
LAB_00252edd:
  (*(code *)PTR_free_00713af8)(param_2);
  return;
}

