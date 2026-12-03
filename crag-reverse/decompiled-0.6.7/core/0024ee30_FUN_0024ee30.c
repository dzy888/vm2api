// FUN_0024ee30

void FUN_0024ee30(long *param_1)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  code *pcVar5;
  char cVar6;
  byte bVar7;
  long lVar8;
  bool bVar9;
  long local_38;
  long lStack_30;
  long local_28;
  
  if (param_1[1] == 0) goto LAB_0024f01c;
  param_1[1] = 0;
  local_38 = 0;
  lStack_30 = 0;
  lVar3 = *param_1;
  piVar1 = (int *)(lVar3 + 0x10);
  LOCK();
  bVar9 = *(int *)(lVar3 + 0x10) == 0;
  if (bVar9) {
    *(int *)(lVar3 + 0x10) = 1;
  }
  UNLOCK();
  if (bVar9) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_0024ee84;
LAB_0024f074:
    bVar7 = FUN_00694c00();
    bVar7 = bVar7 ^ 1;
    lVar4 = *(long *)(lVar3 + 0x30);
  }
  else {
    FUN_00694de0(piVar1);
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0024f074;
LAB_0024ee84:
    bVar7 = 0;
    lVar4 = *(long *)(lVar3 + 0x30);
  }
  if (lVar4 != 0) {
    lVar8 = local_38;
    do {
      local_38 = lVar4;
      lVar4 = *(long *)(local_38 + 8);
      if (lVar4 == 0) {
        *(undefined8 *)(lVar3 + 0x28) = 0;
      }
      else {
        *(undefined8 *)(lVar4 + 0x10) = 0;
      }
      *(undefined8 *)(local_38 + 8) = 0;
      *(undefined8 *)(local_38 + 0x10) = 0;
      *(undefined1 *)(local_38 + 0x20) = 2;
      local_28 = local_38;
      if (lVar8 == local_38) {
        *(long *)(lVar3 + 0x30) = lVar4;
        goto LAB_0024f04a;
      }
      *(long *)(local_38 + 0x10) = lVar8;
      *(undefined8 *)(local_38 + 8) = 0;
      if (lVar8 != 0) {
        *(long *)(lVar8 + 8) = local_38;
      }
      if (lStack_30 == 0) {
        lStack_30 = local_38;
      }
      lVar8 = local_38;
    } while (lVar4 != 0);
    *(undefined8 *)(lVar3 + 0x30) = 0;
  }
  if (*(long *)(lVar3 + 0x20) != 0) {
    lVar4 = *(long *)(lVar3 + 0x20);
    lVar8 = local_38;
    do {
      local_38 = lVar4;
      lVar4 = *(long *)(local_38 + 8);
      if (lVar4 == 0) {
        *(undefined8 *)(lVar3 + 0x18) = 0;
      }
      else {
        *(undefined8 *)(lVar4 + 0x10) = 0;
      }
      *(undefined8 *)(local_38 + 8) = 0;
      *(undefined8 *)(local_38 + 0x10) = 0;
      *(undefined1 *)(local_38 + 0x20) = 2;
      local_28 = local_38;
      if (lVar8 == local_38) {
        *(long *)(lVar3 + 0x20) = lVar4;
LAB_0024f04a:
        local_38 = lVar8;
                    /* try { // try from 0024f04f to 0024f056 has its CatchHandler @ 0024f0d6 */
        FUN_002871be(&local_38,&local_28);
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
      *(long *)(local_38 + 0x10) = lVar8;
      *(undefined8 *)(local_38 + 8) = 0;
      if (lVar8 != 0) {
        *(long *)(lVar8 + 8) = local_38;
      }
      if (lStack_30 == 0) {
        lStack_30 = local_38;
      }
      lVar8 = local_38;
    } while (lVar4 != 0);
    *(undefined8 *)(lVar3 + 0x20) = 0;
  }
  if (((bVar7 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar6 = FUN_00694c00(), cVar6 == '\0')) {
    *(undefined1 *)(lVar3 + 0x14) = 1;
  }
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  do {
                    /* try { // try from 0024f000 to 0024f007 has its CatchHandler @ 0024f0d1 */
    cVar6 = FUN_004a1b90(&local_38);
  } while (cVar6 != '\0');
  do {
                    /* try { // try from 0024f010 to 0024f017 has its CatchHandler @ 0024f0cc */
    cVar6 = FUN_004a1b90(&local_38);
  } while (cVar6 != '\0');
LAB_0024f01c:
  FUN_00250100(param_1);
  return;
}

