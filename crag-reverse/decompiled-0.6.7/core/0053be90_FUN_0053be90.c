// FUN_0053be90

/* WARNING: Type propagation algorithm not settling */

void FUN_0053be90(long param_1,long param_2,undefined8 param_3)

{
  int *piVar1;
  int iVar2;
  undefined *puVar3;
  byte bVar4;
  char cVar5;
  undefined8 *puVar6;
  bool bVar7;
  long local_48;
  long lStack_40;
  long local_38;
  
  if (param_2 == 0) {
    return;
  }
  piVar1 = (int *)(param_1 + 0x160);
  LOCK();
  bVar7 = *(int *)(param_1 + 0x160) == 0;
  if (bVar7) {
    *(int *)(param_1 + 0x160) = 1;
  }
  UNLOCK();
  if (!bVar7) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar4 = 0;
    cVar5 = *(char *)(param_1 + 0x164);
  }
  else {
    bVar4 = FUN_00694c00(param_1,param_2,param_3);
    bVar4 = bVar4 ^ 1;
    cVar5 = *(char *)(param_1 + 0x164);
  }
  if (cVar5 == '\0') {
                    /* try { // try from 0053bf99 to 0053bf9d has its CatchHandler @ 0053c103 */
    FUN_004d0310(param_1 + 0x168,param_2,param_3);
    local_38 = *(long *)(param_1 + 0x1c0);
    local_48 = *(long *)(param_1 + 0x1b0);
    lStack_40 = *(long *)(param_1 + 0x1b8);
    *(undefined8 *)(param_1 + 0x1b0) = 0;
    *(undefined8 *)(param_1 + 0x1b8) = 8;
    *(undefined8 *)(param_1 + 0x1c0) = 0;
    if (((bVar4 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar5 = FUN_00694c00(), cVar5 == '\0')) {
      *(undefined1 *)(param_1 + 0x164) = 1;
    }
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = 0;
    UNLOCK();
    if (iVar2 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
    }
  }
  else {
    if (((bVar4 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar5 = FUN_00694c00(), cVar5 == '\0')) {
      *(undefined1 *)(param_1 + 0x164) = 1;
    }
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = 0;
    UNLOCK();
    if (iVar2 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
    }
    local_48 = 0;
    lStack_40 = 8;
    local_38 = 0;
  }
                    /* try { // try from 0053c00e to 0053c01b has its CatchHandler @ 0053c11a */
  FUN_0058f310(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),lStack_40,local_38);
  puVar3 = PTR_free_00713af8;
  if (local_38 != 0) {
    puVar6 = (undefined8 *)(lStack_40 + 0x38);
    do {
      if (puVar6[-7] != 0) {
        (*(code *)puVar3)(puVar6[-6]);
      }
      if (puVar6[-4] != 0) {
        (*(code *)puVar3)(puVar6[-3]);
      }
      if (puVar6[-1] != 0) {
        (*(code *)puVar3)(*puVar6);
      }
      puVar6 = puVar6 + 0xd;
      local_38 = local_38 + -1;
    } while (local_38 != 0);
  }
  if (local_48 != 0) {
    (*(code *)PTR_free_00713af8)(lStack_40);
  }
  return;
}

