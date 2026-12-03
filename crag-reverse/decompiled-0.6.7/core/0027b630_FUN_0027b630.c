// FUN_0027b630

void FUN_0027b630(long param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  uint uVar3;
  long lVar4;
  undefined *puVar5;
  byte bVar6;
  char cVar7;
  int iVar8;
  long *plVar9;
  ulong uVar10;
  int iVar11;
  bool bVar12;
  undefined4 local_2c;
  
  lVar4 = *(long *)(param_1 + 0x828);
  piVar1 = (int *)(lVar4 + 0x10);
  LOCK();
  bVar12 = *(int *)(lVar4 + 0x10) == 0;
  if (bVar12) {
    *(int *)(lVar4 + 0x10) = 1;
  }
  UNLOCK();
  if (!bVar12) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar6 = 0;
  }
  else {
    bVar6 = FUN_00694c00();
    bVar6 = bVar6 ^ 1;
  }
  plVar9 = (long *)FUN_0021cbb0(lVar4 + 0x18,*(undefined8 *)(param_1 + 0x5f8),
                                *(undefined8 *)(param_1 + 0x600));
  if (plVar9 != (long *)0x0) {
    LOCK();
    *plVar9 = *plVar9 + -1;
    UNLOCK();
    if (*plVar9 == 0) {
                    /* try { // try from 0027b699 to 0027b6a0 has its CatchHandler @ 0027ba5d */
      FUN_00554d00(plVar9);
    }
  }
  if (((bVar6 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar7 = FUN_00694c00(), cVar7 == '\0')) {
    *(undefined1 *)(lVar4 + 0x14) = 1;
  }
  LOCK();
  iVar11 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar11 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
                    /* try { // try from 0027b6d5 to 0027b6d9 has its CatchHandler @ 0027bad0 */
  FUN_006fa1e0(*(undefined8 *)(param_1 + 0x808));
  puVar5 = PTR_kill_00713b18;
  uVar3 = *(uint *)(param_1 + 0x850);
  if (1 < uVar3) {
    (*(code *)PTR_kill_00713b18)(-uVar3,9);
    (*(code *)puVar5)(uVar3,9);
  }
  puVar5 = PTR_waitpid_00713b70;
  if (0 < (int)uVar3) {
    iVar11 = 0x40;
    do {
      local_2c = 0;
      iVar8 = (*(code *)puVar5)(-uVar3,&local_2c,1);
      if (iVar8 < 1) break;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  if (*(char *)(param_1 + 0x854) == '\0') {
                    /* try { // try from 0027b755 to 0027b779 has its CatchHandler @ 0027bad0 */
    uVar10 = FUN_006ce970(*(undefined8 *)(param_1 + 0x688),*(undefined8 *)(param_1 + 0x690));
    if (((uVar10 != 0) && (1 < ((uint)uVar10 & 3) - 2)) && ((uVar10 & 3) != 0)) {
      (**(code **)(uVar10 + 0x17))(uVar10 - 1);
    }
    *(undefined1 *)(param_1 + 0x854) = 1;
  }
  if (*(long *)(param_1 + 0x5f0) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x5f8));
  }
  if (*(long *)(param_1 + 0x608) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x610));
  }
  if (*(long *)(param_1 + 0x620) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x628));
  }
  if (*(long *)(param_1 + 0x638) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x640));
  }
  if (*(long *)(param_1 + 0x650) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x658));
  }
  if (*(long *)(param_1 + 0x668) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x670));
  }
  if (*(long *)(param_1 + 0x680) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x688));
  }
  if (*(long *)(param_1 + 0x698) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x6a0));
  }
  if (*(long *)(param_1 + 0x6b0) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x6b8));
  }
  if (*(long *)(param_1 + 0x6c8) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x6d0));
  }
  if (0 < *(long *)(param_1 + 0x6f8)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x700));
  }
  if (0 < *(long *)(param_1 + 0x710)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x718));
  }
  if (*(long *)(param_1 + 0x6e0) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x6e8));
  }
                    /* try { // try from 0027b8b3 to 0027b8b7 has its CatchHandler @ 0027bac8 */
  FUN_00281630(param_1 + 0x448);
  if (*(int *)(param_1 + 0x4f0) != -1) {
                    /* try { // try from 0027b8c1 to 0027b8cc has its CatchHandler @ 0027ba96 */
    FUN_0027bdf0(param_1 + 0x4f0);
  }
  puVar2 = (undefined8 *)(param_1 + 0x808);
                    /* try { // try from 0027b8d7 to 0027b8db has its CatchHandler @ 0027baa6 */
  FUN_006facb0(*puVar2);
  plVar9 = (long *)*puVar2;
  LOCK();
  *plVar9 = *plVar9 + -1;
  UNLOCK();
  if (*plVar9 == 0) {
                    /* try { // try from 0027b8e5 to 0027b8ec has its CatchHandler @ 0027ba86 */
    FUN_006fb280(puVar2);
  }
  plVar9 = *(long **)(param_1 + 0x810);
  LOCK();
  *plVar9 = *plVar9 + -1;
  UNLOCK();
  if (*plVar9 == 0) {
    FUN_00554b50(*(undefined8 *)(param_1 + 0x810));
  }
  plVar9 = *(long **)(param_1 + 0x848);
  if (plVar9 != (long *)0x0) {
    LOCK();
    lVar4 = *plVar9;
    if (lVar4 == 0xcc) {
      *plVar9 = 0x84;
    }
    UNLOCK();
    if (lVar4 != 0xcc) {
                    /* try { // try from 0027b927 to 0027b929 has its CatchHandler @ 0027ba55 */
      (**(code **)(plVar9[2] + 0x20))();
    }
  }
                    /* try { // try from 0027b92e to 0027b932 has its CatchHandler @ 0027ba9e */
  FUN_0027d700(param_1 + 0x10);
  if (*(long *)(param_1 + 0x728) != -1) {
                    /* try { // try from 0027b93d to 0027b948 has its CatchHandler @ 0027ba8e */
    FUN_0027a080(param_1 + 0x728);
  }
  plVar9 = *(long **)(param_1 + 0x818);
  LOCK();
  *plVar9 = *plVar9 + -1;
  UNLOCK();
  if (*plVar9 == 0) {
                    /* try { // try from 0027b95d to 0027b961 has its CatchHandler @ 0027ba7e */
    FUN_00554d60(*(undefined8 *)(param_1 + 0x818));
  }
  plVar9 = *(long **)(param_1 + 0x820);
  LOCK();
  *plVar9 = *plVar9 + -1;
  UNLOCK();
  if (*plVar9 == 0) {
                    /* try { // try from 0027b976 to 0027b97a has its CatchHandler @ 0027ba76 */
    FUN_00554d00(*(undefined8 *)(param_1 + 0x820));
  }
  plVar9 = *(long **)(param_1 + 0x828);
  LOCK();
  *plVar9 = *plVar9 + -1;
  UNLOCK();
  if (*plVar9 == 0) {
                    /* try { // try from 0027b98f to 0027b993 has its CatchHandler @ 0027ba6e */
    FUN_00554860(*(undefined8 *)(param_1 + 0x828));
  }
  plVar9 = *(long **)(param_1 + 0x830);
  LOCK();
  *plVar9 = *plVar9 + -1;
  UNLOCK();
  if (*plVar9 == 0) {
    FUN_00554c00(*(undefined8 *)(param_1 + 0x830));
  }
  if (*(long *)(param_1 + 0x790) != -1) {
    if (*(long *)(param_1 + 0x790) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x798));
    }
    FUN_0024c9d0(param_1 + 0x7b8);
  }
  FUN_00277aa0(param_1 + 0x168);
  return;
}

