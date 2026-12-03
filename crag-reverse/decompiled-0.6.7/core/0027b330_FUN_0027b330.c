// FUN_0027b330

void FUN_0027b330(long *param_1)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  char cVar4;
  long *plVar5;
  bool bVar6;
  long local_50;
  long *local_48;
  long *local_40;
  byte local_38;
  
  if ((char)param_1[4] != '\x01') goto LAB_0027b431;
  lVar3 = param_1[3];
  piVar1 = (int *)(lVar3 + 0x10);
  LOCK();
  bVar6 = *(int *)(lVar3 + 0x10) == 0;
  if (bVar6) {
    *(int *)(lVar3 + 0x10) = 1;
  }
  UNLOCK();
  if (!bVar6) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    plVar5 = (long *)FUN_0021cbb0(lVar3 + 0x18,param_1[1],param_1[2]);
joined_r0x0027b4b8:
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) {
      cVar4 = FUN_00694c00();
      if (cVar4 == '\0') {
        *(undefined1 *)(lVar3 + 0x14) = 1;
      }
    }
  }
  else {
    cVar4 = FUN_00694c00();
    plVar5 = (long *)FUN_0021cbb0(lVar3 + 0x18,param_1[1],param_1[2]);
    if (cVar4 != '\0') goto joined_r0x0027b4b8;
  }
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  if (plVar5 == (long *)0x0) goto LAB_0027b431;
  *(undefined1 *)((long)plVar5 + 0xb1) = 1;
  LOCK();
  bVar6 = (int)plVar5[7] == 0;
  if (bVar6) {
    *(int *)(plVar5 + 7) = 1;
  }
  UNLOCK();
  if (bVar6) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_0027b3fb;
LAB_0027b518:
    local_38 = FUN_00694c00();
    local_38 = local_38 ^ 1;
  }
  else {
    FUN_00694de0(plVar5 + 7);
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0027b518;
LAB_0027b3fb:
    local_38 = 0;
  }
  local_48 = plVar5 + 6;
  local_50 = plVar5[6];
                    /* try { // try from 0027b419 to 0027b422 has its CatchHandler @ 0027b529 */
  local_40 = plVar5 + 7;
  FUN_006d9e00(&local_50);
  LOCK();
  *plVar5 = *plVar5 + -1;
  UNLOCK();
  if (*plVar5 == 0) {
                    /* try { // try from 0027b429 to 0027b430 has its CatchHandler @ 0027b524 */
    FUN_00554d00(plVar5);
  }
LAB_0027b431:
  if (*param_1 != 0) {
    (*(code *)PTR_free_00713af8)(param_1[1]);
  }
  plVar5 = (long *)param_1[3];
  LOCK();
  *plVar5 = *plVar5 + -1;
  UNLOCK();
  if (*plVar5 == 0) {
    FUN_00554860(param_1[3]);
    return;
  }
  return;
}

