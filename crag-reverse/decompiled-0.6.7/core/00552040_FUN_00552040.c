// FUN_00552040

void FUN_00552040(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  long *plVar5;
  undefined8 uVar6;
  bool bVar7;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  plVar5 = (long *)FUN_00551d80(param_2,param_3,param_4);
  if (plVar5 == (long *)0x0) {
    *param_1 = 0;
    param_1[2] = 0;
    param_1[4] = 0xffffffffffffffff;
    param_1[5] = "account_not_found";
    param_1[6] = 0x11;
    param_1[7] = 0xffffffffffffffff;
    param_1[8] = "bound account not found";
    param_1[9] = 0x17;
    param_1[10] = 0;
    *(undefined4 *)(param_1 + 0xb) = 0x2020194;
    *(undefined1 *)((long)param_1 + 0x5c) = 6;
    return;
  }
  piVar1 = (int *)(param_2 + 0x290);
  LOCK();
  bVar7 = *(int *)(param_2 + 0x290) == 0;
  if (bVar7) {
    *(int *)(param_2 + 0x290) = 1;
  }
  UNLOCK();
  if (!bVar7) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar3 = 0;
  }
  else {
    bVar3 = FUN_00694c00();
    bVar3 = bVar3 ^ 1;
  }
                    /* try { // try from 005520b3 to 005520b7 has its CatchHandler @ 00552211 */
  uVar6 = FUN_004b00d0(param_2 + 0x298);
  if (((bVar3 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar4 = FUN_00694c00(), cVar4 == '\0')) {
    *(undefined1 *)(param_2 + 0x294) = 1;
  }
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
                    /* try { // try from 005520ec to 005520f8 has its CatchHandler @ 0055220c */
  FUN_0053f290(&local_50,plVar5 + 2,uVar6);
  *(undefined4 *)(param_1 + 3) = local_40;
  *(undefined4 *)((long)param_1 + 0x1c) = uStack_3c;
  *(undefined4 *)(param_1 + 4) = uStack_38;
  *(undefined4 *)((long)param_1 + 0x24) = uStack_34;
  *(undefined4 *)(param_1 + 1) = local_50;
  *(undefined4 *)((long)param_1 + 0xc) = uStack_4c;
  *(undefined4 *)(param_1 + 2) = uStack_48;
  *(undefined4 *)((long)param_1 + 0x14) = uStack_44;
  *param_1 = 2;
  LOCK();
  *plVar5 = *plVar5 + -1;
  UNLOCK();
  if (*plVar5 == 0) {
    FUN_00554d90(plVar5);
    return;
  }
  return;
}

