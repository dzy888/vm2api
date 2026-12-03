// FUN_004cc900

void FUN_004cc900(int *param_1)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined *puVar8;
  byte bVar9;
  char cVar10;
  long lVar11;
  bool bVar12;
  int *local_58;
  int *local_50;
  int *local_48;
  long local_40;
  undefined8 local_38;
  
  LOCK();
  iVar3 = *param_1;
  if (iVar3 == 0) {
    *param_1 = 1;
  }
  UNLOCK();
  if (iVar3 != 0) {
    FUN_00694de0(param_1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar9 = 0;
    cVar10 = (char)param_1[1];
  }
  else {
    bVar9 = FUN_00694c00();
    bVar9 = bVar9 ^ 1;
    cVar10 = (char)param_1[1];
  }
  if (cVar10 != '\0') {
    uVar7 = (ulong)local_50 >> 8;
    local_50 = (int *)CONCAT71((int7)uVar7,bVar9);
                    /* try { // try from 004ccc22 to 004ccc45 has its CatchHandler @ 004ccc9e */
    local_58 = param_1;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_58,&PTR_FUN_0070a3e8,
                 &PTR_s__rustc_48a229ceaefd4985c50990b14_0070b778);
  }
  if ((char)param_1[0x1a] == '\0') {
    *(undefined1 *)(param_1 + 0x1a) = 1;
    puVar8 = PTR_syscall_00713b00;
    lVar4 = *(long *)(param_1 + 6);
    if (lVar4 != 0) {
      lVar5 = *(long *)(param_1 + 4);
      lVar11 = 0;
      do {
        plVar1 = (long *)(*(long *)(lVar5 + lVar11) + 0x18);
        LOCK();
        bVar12 = *plVar1 == 0;
        if (bVar12) {
          *plVar1 = 2;
        }
        UNLOCK();
        if (bVar12) {
          lVar6 = *(long *)(*(long *)(lVar5 + lVar11) + 0x10);
          LOCK();
          piVar2 = (int *)(lVar6 + 0x28);
          iVar3 = *piVar2;
          *piVar2 = 1;
          UNLOCK();
          if (iVar3 == -1) {
            (*(code *)puVar8)(0xca,lVar6 + 0x28,0x81,1);
          }
        }
        lVar11 = lVar11 + 0x18;
      } while (lVar4 * 0x18 != lVar11);
    }
    local_48 = param_1 + 8;
    local_58 = *(int **)(param_1 + 10);
    local_40 = *(long *)(param_1 + 0xc);
    param_1[0xc] = 0;
    puVar8 = PTR_syscall_00713b00;
    param_1[0xd] = 0;
    local_50 = local_58 + local_40 * 6;
    local_38 = 0;
    if (local_40 != 0) {
      do {
        plVar1 = *(long **)local_58;
        LOCK();
        bVar12 = plVar1[3] == 0;
        if (bVar12) {
          plVar1[3] = *(long *)(local_58 + 2);
        }
        UNLOCK();
        if (bVar12) {
          lVar4 = plVar1[2];
          LOCK();
          piVar2 = (int *)(lVar4 + 0x28);
          iVar3 = *piVar2;
          *piVar2 = 1;
          UNLOCK();
          if (iVar3 != -1) goto LAB_004cca47;
          local_58 = local_58 + 6;
          (*(code *)puVar8)(0xca,lVar4 + 0x28,0x81,1);
          LOCK();
          *plVar1 = *plVar1 + -1;
          lVar4 = *plVar1;
          UNLOCK();
        }
        else {
LAB_004cca47:
          LOCK();
          *plVar1 = *plVar1 + -1;
          lVar4 = *plVar1;
          UNLOCK();
          local_58 = local_58 + 6;
        }
        if (lVar4 == 0) {
          FUN_006d9690(plVar1);
        }
      } while (local_58 != local_50);
    }
                    /* try { // try from 004cca77 to 004cca80 has its CatchHandler @ 004ccc86 */
    FUN_00251430(&local_58);
    puVar8 = PTR_syscall_00713b00;
    lVar4 = *(long *)(param_1 + 0x12);
    if (lVar4 != 0) {
      lVar5 = *(long *)(param_1 + 0x10);
      lVar11 = 0;
      do {
        plVar1 = (long *)(*(long *)(lVar5 + lVar11) + 0x18);
        LOCK();
        bVar12 = *plVar1 == 0;
        if (bVar12) {
          *plVar1 = 2;
        }
        UNLOCK();
        if (bVar12) {
          lVar6 = *(long *)(*(long *)(lVar5 + lVar11) + 0x10);
          LOCK();
          piVar2 = (int *)(lVar6 + 0x28);
          iVar3 = *piVar2;
          *piVar2 = 1;
          UNLOCK();
          if (iVar3 == -1) {
            (*(code *)puVar8)(0xca,lVar6 + 0x28,0x81,1);
          }
        }
        lVar11 = lVar11 + 0x18;
      } while (lVar4 * 0x18 != lVar11);
    }
    local_48 = param_1 + 0x14;
    local_58 = *(int **)(param_1 + 0x16);
    local_40 = *(long *)(param_1 + 0x18);
    param_1[0x18] = 0;
    puVar8 = PTR_syscall_00713b00;
    param_1[0x19] = 0;
    local_50 = local_58 + local_40 * 6;
    local_38 = 0;
    if (local_40 != 0) {
      do {
        plVar1 = *(long **)local_58;
        LOCK();
        bVar12 = plVar1[3] == 0;
        if (bVar12) {
          plVar1[3] = *(long *)(local_58 + 2);
        }
        UNLOCK();
        if (bVar12) {
          lVar4 = plVar1[2];
          LOCK();
          piVar2 = (int *)(lVar4 + 0x28);
          iVar3 = *piVar2;
          *piVar2 = 1;
          UNLOCK();
          if (iVar3 != -1) goto LAB_004ccb77;
          local_58 = local_58 + 6;
          (*(code *)puVar8)(0xca,lVar4 + 0x28,0x81,1);
          LOCK();
          *plVar1 = *plVar1 + -1;
          lVar4 = *plVar1;
          UNLOCK();
        }
        else {
LAB_004ccb77:
          LOCK();
          *plVar1 = *plVar1 + -1;
          lVar4 = *plVar1;
          UNLOCK();
          local_58 = local_58 + 6;
        }
        if (lVar4 == 0) {
          FUN_006d9690(plVar1);
        }
      } while (local_58 != local_50);
    }
                    /* try { // try from 004ccba7 to 004ccbb0 has its CatchHandler @ 004ccc86 */
    FUN_00251430(&local_58);
  }
  if (((bVar9 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar10 = FUN_00694c00(), cVar10 == '\0')) {
    *(undefined1 *)(param_1 + 1) = 1;
  }
  LOCK();
  iVar3 = *param_1;
  *param_1 = 0;
  UNLOCK();
  if (iVar3 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,param_1,0x81,1);
    return;
  }
  return;
}

