// FUN_00250100

void FUN_00250100(long *param_1)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  code *pcVar6;
  byte bVar7;
  char cVar8;
  long lVar9;
  long *plVar10;
  bool bVar11;
  long local_48;
  long lStack_40;
  long local_30;
  
  if (param_1[1] == 0) goto LAB_002503dd;
  param_1[1] = 0;
  local_48 = 0;
  lStack_40 = 0;
  lVar3 = *param_1;
  piVar1 = (int *)(lVar3 + 0x10);
  LOCK();
  bVar11 = *(int *)(lVar3 + 0x10) == 0;
  if (bVar11) {
    *(int *)(lVar3 + 0x10) = 1;
  }
  UNLOCK();
  if (bVar11) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_00250156;
LAB_00250393:
    bVar7 = FUN_00694c00();
    bVar7 = bVar7 ^ 1;
    lVar4 = *(long *)(lVar3 + 0x30);
  }
  else {
    FUN_00694de0(piVar1);
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_00250393;
LAB_00250156:
    bVar7 = 0;
    lVar4 = *(long *)(lVar3 + 0x30);
  }
  if (lVar4 != 0) {
    lVar9 = local_48;
    do {
      local_48 = lVar4;
      lVar4 = *(long *)(local_48 + 8);
      if (lVar4 == 0) {
        *(undefined8 *)(lVar3 + 0x28) = 0;
      }
      else {
        *(undefined8 *)(lVar4 + 0x10) = 0;
      }
      *(undefined8 *)(local_48 + 8) = 0;
      *(undefined8 *)(local_48 + 0x10) = 0;
      *(undefined1 *)(local_48 + 0x20) = 2;
      local_30 = local_48;
      if (lVar9 == local_48) {
        *(long *)(lVar3 + 0x30) = lVar4;
        goto LAB_00250369;
      }
      *(long *)(local_48 + 0x10) = lVar9;
      *(undefined8 *)(local_48 + 8) = 0;
      if (lVar9 != 0) {
        *(long *)(lVar9 + 8) = local_48;
      }
      if (lStack_40 == 0) {
        lStack_40 = local_48;
      }
      lVar9 = local_48;
    } while (lVar4 != 0);
    *(undefined8 *)(lVar3 + 0x30) = 0;
  }
  if (*(long *)(lVar3 + 0x20) != 0) {
    lVar4 = *(long *)(lVar3 + 0x20);
    lVar9 = local_48;
    do {
      local_48 = lVar4;
      lVar4 = *(long *)(local_48 + 8);
      if (lVar4 == 0) {
        *(undefined8 *)(lVar3 + 0x18) = 0;
      }
      else {
        *(undefined8 *)(lVar4 + 0x10) = 0;
      }
      *(undefined8 *)(local_48 + 8) = 0;
      *(undefined8 *)(local_48 + 0x10) = 0;
      *(undefined1 *)(local_48 + 0x20) = 2;
      local_30 = local_48;
      if (lVar9 == local_48) {
        *(long *)(lVar3 + 0x20) = lVar4;
LAB_00250369:
        local_48 = lVar9;
                    /* try { // try from 0025036e to 00250375 has its CatchHandler @ 0025043b */
        FUN_002871be(&local_48,&local_30);
                    /* WARNING: Does not return */
        pcVar6 = (code *)invalidInstructionException();
        (*pcVar6)();
      }
      *(long *)(local_48 + 0x10) = lVar9;
      *(undefined8 *)(local_48 + 8) = 0;
      if (lVar9 != 0) {
        *(long *)(lVar9 + 8) = local_48;
      }
      if (lStack_40 == 0) {
        lStack_40 = local_48;
      }
      lVar9 = local_48;
    } while (lVar4 != 0);
    *(undefined8 *)(lVar3 + 0x20) = 0;
  }
  if (((bVar7 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar8 = FUN_00694c00(), cVar8 == '\0')) {
    *(undefined1 *)(lVar3 + 0x14) = 1;
  }
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  if (lStack_40 != 0) {
    do {
      lVar3 = *(long *)(lStack_40 + 8);
      if (lVar3 == 0) {
        local_48 = 0;
      }
      else {
        *(undefined8 *)(lVar3 + 0x10) = 0;
      }
      *(undefined8 *)(lStack_40 + 8) = 0;
      *(undefined8 *)(lStack_40 + 0x10) = 0;
      plVar5 = *(long **)(lStack_40 + 0x18);
      plVar10 = (long *)(lStack_40 + -0x10);
      LOCK();
      lVar4 = *plVar5;
      if (lVar4 == 0xcc) {
        *plVar5 = 0x84;
      }
      UNLOCK();
      lStack_40 = lVar3;
      if (lVar4 != 0xcc) {
                    /* try { // try from 0025033a to 0025033c has its CatchHandler @ 0025041e */
        (**(code **)(plVar5[2] + 0x20))();
      }
      LOCK();
      *plVar10 = *plVar10 + -1;
      UNLOCK();
      if (*plVar10 == 0) {
                    /* try { // try from 00250343 to 0025034a has its CatchHandler @ 00250436 */
        FUN_005544f0(plVar10);
      }
    } while (lStack_40 != 0);
  }
LAB_002503dd:
  plVar5 = (long *)*param_1;
  LOCK();
  *plVar5 = *plVar5 + -1;
  UNLOCK();
  if (*plVar5 == 0) {
    FUN_00554550(*param_1);
    return;
  }
  return;
}

