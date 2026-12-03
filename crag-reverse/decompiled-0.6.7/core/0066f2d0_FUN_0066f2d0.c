// FUN_0066f2d0

void FUN_0066f2d0(long param_1,long *param_2)

{
  int *piVar1;
  int iVar2;
  ulong uVar3;
  char cVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  bool bVar8;
  bool bVar9;
  int *local_48;
  byte local_40;
  undefined1 *local_38;
  undefined1 *local_30;
  
  piVar1 = (int *)(param_1 + 0x10);
  LOCK();
  bVar8 = *(int *)(param_1 + 0x10) == 0;
  if (bVar8) {
    *(int *)(param_1 + 0x10) = 1;
  }
  UNLOCK();
  if (bVar8) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0066f487;
LAB_0066f308:
    local_40 = 0;
    cVar4 = *(char *)(param_1 + 0x14);
  }
  else {
    FUN_00694de0(piVar1);
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_0066f308;
LAB_0066f487:
    local_40 = FUN_00694c00();
    local_40 = local_40 ^ 1;
    cVar4 = *(char *)(param_1 + 0x14);
  }
  if (cVar4 != '\0') {
    local_38 = (undefined1 *)&local_48;
    local_30 = &LAB_0066f2b0;
                    /* try { // try from 0066f4bc to 0066f4d3 has its CatchHandler @ 0066f58d */
    local_48 = piVar1;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_00166e3f,&local_38,&PTR_s__work_vendor_hyper_1_12_0_src_bo_0070f250);
  }
  if (*(char *)(param_1 + 0xa9) == '\0') {
    if (((local_40 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar4 = FUN_00694c00(), cVar4 == '\0')) {
      *(undefined1 *)(param_1 + 0x14) = 1;
    }
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = 0;
    UNLOCK();
    if (iVar2 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
      lVar7 = *param_2;
    }
    else {
      lVar7 = *param_2;
    }
    if (lVar7 == 0) goto LAB_0066f444;
    puVar6 = (undefined8 *)param_2[1];
    if ((code *)*puVar6 != (code *)0x0) {
                    /* try { // try from 0066f385 to 0066f389 has its CatchHandler @ 0066f568 */
      (*(code *)*puVar6)(lVar7);
    }
  }
  else {
    if (*(long *)(param_1 + 0x18) == 0) {
      *(undefined8 *)(param_1 + 0x18) = 1;
      *(undefined8 *)(param_1 + 0x20) = 0;
      *(long **)(param_1 + 0x28) = param_2;
LAB_0066f3a3:
      bVar8 = false;
    }
    else {
      bVar8 = true;
      if (*(long *)(param_1 + 0xa0) == 0) {
        *(long **)(param_1 + 0xa0) = param_2;
        goto LAB_0066f3a3;
      }
    }
    if (((local_40 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar4 = FUN_00694c00(), cVar4 == '\0')) {
      *(undefined1 *)(param_1 + 0x14) = 1;
    }
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = 0;
    UNLOCK();
    if (iVar2 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
    }
    uVar5 = *(ulong *)(param_1 + 0xd8);
    do {
      LOCK();
      uVar3 = *(ulong *)(param_1 + 0xd8);
      bVar9 = uVar5 == uVar3;
      if (bVar9) {
        *(ulong *)(param_1 + 0xd8) = uVar5 | 2;
      }
      else {
        uVar5 = uVar3;
      }
      UNLOCK();
    } while (!bVar9);
    if (uVar5 == 0) {
      lVar7 = *(long *)(param_1 + 200);
      *(undefined8 *)(param_1 + 200) = 0;
      LOCK();
      *(ulong *)(param_1 + 0xd8) = *(ulong *)(param_1 + 0xd8) & 0xfffffffffffffffd;
      UNLOCK();
      if (lVar7 != 0) {
                    /* try { // try from 0066f40e to 0066f413 has its CatchHandler @ 0066f55e */
        (**(code **)(lVar7 + 8))(*(undefined8 *)(param_1 + 0xd0));
      }
    }
    if (!bVar8) {
      return;
    }
    lVar7 = *param_2;
    if (lVar7 == 0) goto LAB_0066f444;
    puVar6 = (undefined8 *)param_2[1];
    if ((code *)*puVar6 != (code *)0x0) {
                    /* try { // try from 0066f42e to 0066f432 has its CatchHandler @ 0066f55c */
      (*(code *)*puVar6)(lVar7);
    }
  }
  if (puVar6[1] != 0) {
    (*(code *)PTR_free_00713af8)(lVar7);
  }
LAB_0066f444:
  (*(code *)PTR_free_00713af8)(param_2);
  return;
}

