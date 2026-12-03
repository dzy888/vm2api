// FUN_00216440

void FUN_00216440(undefined8 *param_1,long param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  int *piVar4;
  bool bVar5;
  long local_110;
  undefined8 local_108;
  long local_f8;
  undefined8 local_f0;
  long local_e0;
  byte local_d8;
  undefined7 uStack_d7;
  long local_c8;
  undefined8 local_c0;
  long local_b0;
  undefined8 local_a8;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  long local_80;
  undefined8 local_78;
  
  if (param_2 == 0) {
    *param_1 = 0xffffffffffffffff;
    return;
  }
  LOCK();
  bVar5 = *(int *)(param_4 + 0x2f0) == 0;
  if (bVar5) {
    *(int *)(param_4 + 0x2f0) = 1;
  }
  UNLOCK();
  if (!bVar5) {
    FUN_00694de0(param_4 + 0x2f0);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar2 = 0;
    cVar3 = *(char *)(param_4 + 0x2f4);
  }
  else {
    bVar2 = FUN_00694c00();
    bVar2 = bVar2 ^ 1;
    cVar3 = *(char *)(param_4 + 0x2f4);
  }
  if (cVar3 != '\0') {
                    /* try { // try from 00216639 to 0021665c has its CatchHandler @ 002166a4 */
    local_e0 = param_4 + 0x2f0;
    local_d8 = bVar2;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("acp pool state poisoned",0x17,&local_e0,&PTR_FUN_0070a2e8,
                 &PTR_s_src_pool_rs_00706f38);
  }
  FUN_0021dca0(&local_e0,param_4 + 1000,param_2,param_3);
  FUN_0021e620(&local_110,param_4 + 0x3b8,param_2,param_3);
  if (local_110 != -1) {
    if (local_110 != 0) {
      (*(code *)PTR_free_00713af8)(local_108);
    }
    if (local_f8 != 0) {
      (*(code *)PTR_free_00713af8)(local_f0);
    }
  }
  if (local_e0 == -1) {
    *param_1 = 0xffffffffffffffff;
  }
  else {
    if (local_e0 != 0) {
      (*(code *)PTR_free_00713af8)(CONCAT71(uStack_d7,local_d8));
    }
    if (local_c8 != 0) {
      (*(code *)PTR_free_00713af8)(local_c0);
    }
    if (local_b0 != 0) {
      (*(code *)PTR_free_00713af8)(local_a8);
    }
    if (0 < local_80) {
      (*(code *)PTR_free_00713af8)(local_78);
    }
    param_1[2] = local_88;
    *(undefined4 *)param_1 = local_98;
    *(undefined4 *)((long)param_1 + 4) = uStack_94;
    *(undefined4 *)(param_1 + 1) = uStack_90;
    *(undefined4 *)((long)param_1 + 0xc) = uStack_8c;
  }
  if (((bVar2 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar3 = FUN_00694c00(), cVar3 == '\0')) {
    *(undefined1 *)(param_4 + 0x2f4) = 1;
  }
  piVar4 = (int *)(param_4 + 0x2f0);
  LOCK();
  iVar1 = *piVar4;
  *piVar4 = 0;
  UNLOCK();
  if (iVar1 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar4,0x81,1);
    return;
  }
  return;
}

