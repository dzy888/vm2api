// FUN_00539080

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00539080(long param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte bVar6;
  char cVar7;
  long lVar8;
  bool bVar9;
  undefined1 local_50 [12];
  undefined8 local_40;
  undefined4 local_38;
  char local_30 [8];
  long local_28;
  uint local_20;
  
  FUN_0053b3f0();
  piVar1 = (int *)(param_1 + 0x100);
  LOCK();
  bVar9 = *(int *)(param_1 + 0x100) == 0;
  if (bVar9) {
    *(int *)(param_1 + 0x100) = 1;
  }
  UNLOCK();
  if (!bVar9) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar6 = 0;
  }
  else {
    bVar6 = FUN_00694c00();
    bVar6 = bVar6 ^ 1;
  }
                    /* try { // try from 005390ca to 005390fe has its CatchHandler @ 005391d9 */
  local_50 = FUN_006bd480(0);
  local_40 = 0;
  local_38 = 0;
  FUN_006bd370(local_30,local_50,&local_40);
  uVar5 = _UNK_001548fc;
  uVar4 = _UNK_001548f8;
  uVar3 = _UNK_001548f4;
  if (local_30[0] == '\0') {
    lVar8 = (ulong)local_20 / 1000000 + local_28 * 1000;
  }
  else {
    lVar8 = 0;
  }
  *(char (*) [4])(param_1 + 0x108) = s__001548f0;
  *(undefined4 *)(param_1 + 0x10c) = uVar3;
  *(undefined4 *)(param_1 + 0x110) = uVar4;
  *(undefined4 *)(param_1 + 0x114) = uVar5;
  *(undefined8 *)(param_1 + 0x118) = 0x3ff0000000000000;
  *(long *)(param_1 + 0x128) = lVar8;
  if ((bVar6 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
    cVar7 = FUN_00694c00();
    if (cVar7 == '\0') {
      *(undefined1 *)(param_1 + 0x104) = 1;
    }
  }
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
    return;
  }
  return;
}

