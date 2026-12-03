// FUN_004b9970

void FUN_004b9970(int *param_1)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined *puVar5;
  byte bVar6;
  char cVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long *in_FS_OFFSET;
  bool bVar12;
  int *local_50;
  int *local_48;
  int *local_40;
  long local_38;
  undefined8 local_30;
  
  if ((char)param_1[0xe] != '\0') {
    return;
  }
  LOCK();
  iVar2 = *param_1;
  if (iVar2 == 0) {
    *param_1 = 1;
  }
  UNLOCK();
  if (iVar2 != 0) {
    FUN_00694de0(param_1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar6 = 0;
    cVar7 = (char)param_1[1];
  }
  else {
    bVar6 = FUN_00694c00();
    bVar6 = bVar6 ^ 1;
    cVar7 = (char)param_1[1];
  }
  if (cVar7 != '\0') {
    uVar10 = (ulong)local_48 >> 8;
    local_48 = (int *)CONCAT71((int7)uVar10,bVar6);
                    /* try { // try from 004b9c20 to 004b9c43 has its CatchHandler @ 004b9ca6 */
    local_50 = param_1;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_50,&PTR_FUN_0070a408,
                 &PTR_s__rustc_48a229ceaefd4985c50990b14_0070b5d0);
  }
  if ((char)param_1[0xe] == '\0') {
    if (*(long *)(param_1 + 6) != 0) {
      lVar3 = *in_FS_OFFSET;
      plVar8 = *(long **)(param_1 + 4);
      lVar9 = *(long *)(param_1 + 6) * 0x18;
      uVar10 = 0;
      do {
        lVar4 = *plVar8;
        if (*(long *)(lVar4 + 0x28) != lVar3 + -0xa8) {
          LOCK();
          bVar12 = *(long *)(lVar4 + 0x18) == 0;
          if (bVar12) {
            *(long *)(lVar4 + 0x18) = plVar8[1];
          }
          UNLOCK();
          if (bVar12) {
            if (plVar8[2] != 0) {
              *(long *)(lVar4 + 0x20) = plVar8[2];
            }
            lVar3 = *(long *)(lVar4 + 0x10);
            LOCK();
            piVar1 = (int *)(lVar3 + 0x28);
            iVar2 = *piVar1;
            *piVar1 = 1;
            UNLOCK();
            if (iVar2 == -1) {
              (*(code *)PTR_syscall_00713b00)(0xca,lVar3 + 0x28,0x81,1);
            }
            uVar11 = *(ulong *)(param_1 + 6);
            if (uVar10 < uVar11) {
              lVar3 = *(long *)(param_1 + 4);
              plVar8 = *(long **)(lVar3 + uVar10 * 0x18);
              (*(code *)PTR_memmove_00713b20)
                        (lVar3 + uVar10 * 0x18,lVar3 + uVar10 * 0x18 + 0x18,
                         (~uVar10 + uVar11) * 0x18);
              uVar11 = uVar11 - 1;
              *(ulong *)(param_1 + 6) = uVar11;
              if (plVar8 != (long *)0x0) {
                LOCK();
                *plVar8 = *plVar8 + -1;
                UNLOCK();
                if (*plVar8 == 0) {
                  FUN_006d9690(plVar8);
                }
                break;
              }
            }
                    /* try { // try from 004b9c7b to 004b9c8c has its CatchHandler @ 004b9c8f */
                    /* WARNING: Subroutine does not return */
            FUN_00651c28(uVar10,uVar11,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070a570);
          }
        }
        plVar8 = plVar8 + 3;
        uVar10 = uVar10 + 1;
        lVar9 = lVar9 + -0x18;
      } while (lVar9 != 0);
    }
    local_40 = param_1 + 8;
    local_50 = *(int **)(param_1 + 10);
    local_38 = *(long *)(param_1 + 0xc);
    param_1[0xc] = 0;
    puVar5 = PTR_syscall_00713b00;
    param_1[0xd] = 0;
    local_48 = local_50 + local_38 * 6;
    local_30 = 0;
    if (local_38 != 0) {
      do {
        plVar8 = *(long **)local_50;
        LOCK();
        bVar12 = plVar8[3] == 0;
        if (bVar12) {
          plVar8[3] = *(long *)(local_50 + 2);
        }
        UNLOCK();
        if (bVar12) {
          lVar3 = plVar8[2];
          LOCK();
          piVar1 = (int *)(lVar3 + 0x28);
          iVar2 = *piVar1;
          *piVar1 = 1;
          UNLOCK();
          if (iVar2 != -1) goto LAB_004b9b57;
          local_50 = local_50 + 6;
          (*(code *)puVar5)(0xca,lVar3 + 0x28,0x81,1);
          LOCK();
          *plVar8 = *plVar8 + -1;
          lVar3 = *plVar8;
          UNLOCK();
        }
        else {
LAB_004b9b57:
          LOCK();
          *plVar8 = *plVar8 + -1;
          lVar3 = *plVar8;
          UNLOCK();
          local_50 = local_50 + 6;
        }
        if (lVar3 == 0) {
          FUN_006d9690(plVar8);
        }
      } while (local_50 != local_48);
    }
                    /* try { // try from 004b9b87 to 004b9b90 has its CatchHandler @ 004b9c8f */
    FUN_00251430(&local_50);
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
  }
  if (((bVar6 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar7 = FUN_00694c00(), cVar7 == '\0')) {
    *(undefined1 *)(param_1 + 1) = 1;
  }
  LOCK();
  iVar2 = *param_1;
  *param_1 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,param_1,0x81,1);
  }
  return;
}

