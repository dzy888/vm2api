// FUN_006d94d0

void FUN_006d94d0(undefined8 *param_1)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  code *pcVar7;
  long *plVar8;
  
  lVar4 = param_1[1];
  lVar5 = param_1[2];
  if ((lVar4 != 0) && (lVar5 != 0)) {
    puVar6 = (undefined8 *)param_1[3];
    pcVar7 = (code *)*puVar6;
    if (pcVar7 != (code *)0x0) {
                    /* try { // try from 006d9508 to 006d950c has its CatchHandler @ 006d95e8 */
      (*pcVar7)(lVar5);
    }
    if (puVar6[1] != 0) {
      (*(code *)PTR_free_00713af8)(lVar5);
    }
  }
  param_1[1] = 0;
  plVar8 = (long *)*param_1;
  if (plVar8 != (long *)0x0) {
    if (((byte)lVar4 & lVar5 != 0) != 0) {
      *(undefined1 *)(plVar8 + 4) = 1;
    }
    LOCK();
    plVar1 = plVar8 + 3;
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      lVar4 = plVar8[2];
      LOCK();
      piVar2 = (int *)(lVar4 + 0x28);
      iVar3 = *piVar2;
      *piVar2 = 1;
      UNLOCK();
      if (iVar3 == -1) {
        (*(code *)PTR_syscall_00713b00)(0xca,lVar4 + 0x28,0x81,1);
      }
    }
    LOCK();
    *plVar8 = *plVar8 + -1;
    UNLOCK();
    if (*plVar8 == 0) {
      FUN_006d9690(*param_1);
    }
    if ((param_1[1] != 0) && (lVar4 = param_1[2], lVar4 != 0)) {
      puVar6 = (undefined8 *)param_1[3];
      pcVar7 = (code *)*puVar6;
      if (pcVar7 != (code *)0x0) {
                    /* try { // try from 006d9597 to 006d959b has its CatchHandler @ 006d95c9 */
        (*pcVar7)(lVar4);
      }
      if (puVar6[1] != 0) {
        (*(code *)PTR_free_00713af8)(lVar4);
        return;
      }
    }
  }
  return;
}

