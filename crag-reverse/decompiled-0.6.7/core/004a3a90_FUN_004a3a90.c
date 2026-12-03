// FUN_004a3a90

void FUN_004a3a90(long param_1)

{
  int *piVar1;
  long *plVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  byte bVar6;
  char cVar7;
  long lVar8;
  ulong uVar9;
  bool bVar10;
  int *local_38;
  byte local_30;
  
  piVar1 = (int *)(param_1 + 0x60);
  LOCK();
  bVar10 = *(int *)(param_1 + 0x60) == 0;
  if (bVar10) {
    *(int *)(param_1 + 0x60) = 1;
  }
  UNLOCK();
  if (!bVar10) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar6 = 0;
    cVar7 = *(char *)(param_1 + 100);
  }
  else {
    bVar6 = FUN_00694c00();
    bVar6 = bVar6 ^ 1;
    cVar7 = *(char *)(param_1 + 100);
  }
  if (cVar7 != '\0') {
    local_38 = piVar1;
    local_30 = bVar6;
                    /* try { // try from 004a3c05 to 004a3c26 has its CatchHandler @ 004a3ca5 */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0(&DAT_0016cb20,0x18,&local_38,&PTR_FUN_0070a2c8,&PTR_s_src_mcp_rs_0070a720);
  }
  plVar5 = *(long **)(param_1 + 0x98);
  if (plVar5 != (long *)0x0) {
    LOCK();
    plVar2 = plVar5 + 0x3e;
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      LOCK();
      plVar2 = plVar5 + 0x11;
      lVar8 = *plVar2;
      *plVar2 = *plVar2 + 1;
      UNLOCK();
                    /* try { // try from 004a3b0d to 004a3b75 has its CatchHandler @ 004a3c6b */
      lVar8 = FUN_00497740(plVar5 + 0x10,lVar8);
      LOCK();
      *(ulong *)(lVar8 + 0xd10) = *(ulong *)(lVar8 + 0xd10) | 0x200000000;
      UNLOCK();
      uVar9 = plVar5[0x22];
      do {
        LOCK();
        uVar4 = plVar5[0x22];
        bVar10 = uVar9 == uVar4;
        if (bVar10) {
          plVar5[0x22] = uVar9 | 2;
        }
        else {
          uVar9 = uVar4;
        }
        UNLOCK();
      } while (!bVar10);
      if (uVar9 == 0) {
        lVar8 = plVar5[0x20];
        plVar5[0x20] = 0;
        LOCK();
        plVar5[0x22] = 0;
        UNLOCK();
        if (lVar8 != 0) {
          (**(code **)(lVar8 + 8))(plVar5[0x21]);
        }
      }
    }
    LOCK();
    *plVar5 = *plVar5 + -1;
    UNLOCK();
    if (*plVar5 == 0) {
                    /* try { // try from 004a3b84 to 004a3b88 has its CatchHandler @ 004a3c66 */
      FUN_00554610(*(undefined8 *)(param_1 + 0x98));
    }
  }
  *(undefined8 *)(param_1 + 0x98) = 0;
  if (((bVar6 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar7 = FUN_00694c00(), cVar7 == '\0')) {
    *(undefined1 *)(param_1 + 100) = 1;
  }
  LOCK();
  iVar3 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar3 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
    return;
  }
  return;
}

