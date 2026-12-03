// FUN_005373d0

long * FUN_005373d0(undefined8 *param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  undefined **ppuVar4;
  code *pcVar5;
  char cVar6;
  byte bVar7;
  long *plVar8;
  undefined **ppuVar9;
  bool bVar10;
  undefined **local_40;
  undefined **local_38;
  
  LOCK();
  lVar2 = *param_2;
  *param_2 = *param_2 + 0x40;
  UNLOCK();
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006949b0();
  }
  param_1[1] = param_1[1] + 1;
  plVar3 = (long *)*param_1;
  LOCK();
  lVar2 = *plVar3;
  *plVar3 = *plVar3 + 1;
  UNLOCK();
  if (*plVar3 == 0 || SCARRY8(lVar2,1) != *plVar3 < 0) goto LAB_0053758c;
  plVar8 = (long *)(*(code *)PTR_malloc_00713ae0)(0x38);
  if (plVar8 == (long *)0x0) {
                    /* try { // try from 00537541 to 0053754f has its CatchHandler @ 0053760e */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x38);
  }
  *plVar8 = 1;
  plVar8[1] = 1;
  plVar8[2] = (long)plVar3;
  plVar8[3] = 0;
  plVar8[4] = 0;
  plVar8[5] = (long)param_2;
  *(undefined1 *)(plVar8 + 6) = 1;
  plVar1 = plVar3 + 2;
  LOCK();
  bVar10 = (int)plVar3[2] == 0;
  if (bVar10) {
    *(int *)(plVar3 + 2) = 1;
  }
  UNLOCK();
  if (bVar10) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_00537572;
LAB_00537468:
    bVar7 = 0;
    LOCK();
    lVar2 = *plVar8;
    *plVar8 = *plVar8 + 1;
    UNLOCK();
    if (*plVar8 == 0 || SCARRY8(lVar2,1) != *plVar8 < 0) goto LAB_0053758c;
  }
  else {
    FUN_00694de0(plVar1);
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_00537468;
LAB_00537572:
    bVar7 = FUN_00694c00();
    bVar7 = bVar7 ^ 1;
    LOCK();
    lVar2 = *plVar8;
    *plVar8 = *plVar8 + 1;
    UNLOCK();
    if (*plVar8 == 0 || SCARRY8(lVar2,1) != *plVar8 < 0) goto LAB_0053758c;
  }
  ppuVar9 = (undefined **)(plVar8 + 2);
  ppuVar4 = (undefined **)plVar3[5];
  local_40 = ppuVar9;
  if (ppuVar4 != ppuVar9) {
    plVar8[4] = (long)ppuVar4;
    plVar8[3] = 0;
    if (ppuVar4 != (undefined **)0x0) {
      ppuVar4[1] = (undefined *)ppuVar9;
    }
    plVar3[5] = (long)ppuVar9;
    if (plVar3[6] == 0) {
      plVar3[6] = (long)ppuVar9;
    }
    if (((bVar7 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar6 = FUN_00694c00(), cVar6 == '\0')) {
      *(undefined1 *)((long)plVar3 + 0x14) = 1;
    }
    LOCK();
    lVar2 = *plVar1;
    *(int *)plVar1 = 0;
    UNLOCK();
    if ((int)lVar2 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,plVar1,0x81,1);
    }
    local_40 = &PTR_LAB_00703ea0;
    lVar2 = plVar8[5];
                    /* try { // try from 0053750b to 00537520 has its CatchHandler @ 005375d7 */
    local_38 = ppuVar9;
    cVar6 = FUN_006e1120(lVar2,*(long *)(*(long *)(lVar2 + 0x10) + 0x38) + lVar2,&local_40);
    if (cVar6 != '\0') {
      FUN_0062d000(plVar8);
    }
    LOCK();
    *plVar8 = *plVar8 + -1;
    UNLOCK();
    if (*plVar8 == 0) {
      FUN_005544f0(plVar8);
    }
    return param_2;
  }
                    /* try { // try from 005375ad to 005375bd has its CatchHandler @ 005375ea */
  FUN_002871be(plVar3 + 5,&local_40);
LAB_0053758c:
                    /* WARNING: Does not return */
  pcVar5 = (code *)invalidInstructionException();
  (*pcVar5)();
}

