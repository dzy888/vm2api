// FUN_004b94b0

void FUN_004b94b0(int *param_1)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  code *pcVar7;
  ulong uVar8;
  undefined *puVar9;
  byte bVar10;
  char cVar11;
  long lVar12;
  bool bVar13;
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
    bVar10 = 0;
    cVar11 = (char)param_1[1];
    pcVar7 = (code *)PTR_syscall_00713b00;
  }
  else {
    bVar10 = FUN_00694c00();
    bVar10 = bVar10 ^ 1;
    cVar11 = (char)param_1[1];
    pcVar7 = (code *)PTR_syscall_00713b00;
  }
  PTR_syscall_00713b00 = pcVar7;
  if (cVar11 != '\0') {
    uVar8 = (ulong)local_50 >> 8;
    local_50 = (int *)CONCAT71((int7)uVar8,bVar10);
                    /* try { // try from 004b96af to 004b96d2 has its CatchHandler @ 004b972b */
    local_58 = param_1;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_58,&PTR_FUN_0070a408,
                 &PTR_s__rustc_48a229ceaefd4985c50990b14_0070b5a0);
  }
  lVar4 = *(long *)(param_1 + 6);
  if (lVar4 != 0) {
    lVar5 = *(long *)(param_1 + 4);
    lVar12 = 0;
    do {
      plVar1 = (long *)(*(long *)(lVar5 + lVar12) + 0x18);
      LOCK();
      bVar13 = *plVar1 == 0;
      if (bVar13) {
        *plVar1 = 2;
      }
      UNLOCK();
      if (bVar13) {
        lVar6 = *(long *)(*(long *)(lVar5 + lVar12) + 0x10);
        LOCK();
        piVar2 = (int *)(lVar6 + 0x28);
        iVar3 = *piVar2;
        *piVar2 = 1;
        UNLOCK();
        if (iVar3 == -1) {
          (*pcVar7)(0xca,lVar6 + 0x28,0x81,1);
        }
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar4 * 0x18 != lVar12);
  }
  local_48 = param_1 + 8;
  local_58 = *(int **)(param_1 + 10);
  local_40 = *(long *)(param_1 + 0xc);
  param_1[0xc] = 0;
  puVar9 = PTR_syscall_00713b00;
  param_1[0xd] = 0;
  local_50 = local_58 + local_40 * 6;
  local_38 = 0;
  if (local_40 != 0) {
    do {
      plVar1 = *(long **)local_58;
      LOCK();
      bVar13 = plVar1[3] == 0;
      if (bVar13) {
        plVar1[3] = *(long *)(local_58 + 2);
      }
      UNLOCK();
      if (bVar13) {
        lVar4 = plVar1[2];
        LOCK();
        piVar2 = (int *)(lVar4 + 0x28);
        iVar3 = *piVar2;
        *piVar2 = 1;
        UNLOCK();
        if (iVar3 != -1) goto LAB_004b95e7;
        local_58 = local_58 + 6;
        (*(code *)puVar9)(0xca,lVar4 + 0x28,0x81,1);
        LOCK();
        *plVar1 = *plVar1 + -1;
        lVar4 = *plVar1;
        UNLOCK();
      }
      else {
LAB_004b95e7:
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
                    /* try { // try from 004b9617 to 004b9620 has its CatchHandler @ 004b9713 */
  FUN_00251430(&local_58);
  if (*(long *)(param_1 + 6) == 0) {
    LOCK();
    *(bool *)(param_1 + 0xe) = *(long *)(param_1 + 0xc) == 0;
    UNLOCK();
  }
  else {
    LOCK();
    *(undefined1 *)(param_1 + 0xe) = 0;
    UNLOCK();
  }
  if (((bVar10 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar11 = FUN_00694c00(), cVar11 == '\0')) {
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

