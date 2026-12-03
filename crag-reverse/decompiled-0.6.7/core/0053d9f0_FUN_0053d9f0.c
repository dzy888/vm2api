// FUN_0053d9f0

long FUN_0053d9f0(long param_1)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  long lVar5;
  bool bVar6;
  int *local_58;
  byte local_50;
  undefined7 uStack_4f;
  uint local_48;
  undefined8 local_40;
  int local_38;
  undefined1 local_30 [12];
  
  piVar1 = (int *)(param_1 + 0xe8);
  LOCK();
  bVar6 = *(int *)(param_1 + 0xe8) == 0;
  if (bVar6) {
    *(int *)(param_1 + 0xe8) = 1;
  }
  UNLOCK();
  if (bVar6) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0053daf7;
LAB_0053da2c:
    bVar3 = 0;
    cVar4 = *(char *)(param_1 + 0xec);
    iVar2 = local_38;
  }
  else {
    FUN_00694de0(piVar1);
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_0053da2c;
LAB_0053daf7:
    bVar3 = FUN_00694c00();
    bVar3 = bVar3 ^ 1;
    cVar4 = *(char *)(param_1 + 0xec);
    iVar2 = local_38;
  }
  if (cVar4 != '\0') {
    local_58 = piVar1;
    local_50 = bVar3;
                    /* try { // try from 0053db1b to 0053db3c has its CatchHandler @ 0053db9d */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("circuit lock poisoned",0x15,&local_58,&PTR_FUN_0070a208,
                 &PTR_s_src_pool_rs_0070c250);
  }
  local_38 = *(int *)(param_1 + 0xf8);
  if (local_38 != -1) {
    local_40 = *(undefined8 *)(param_1 + 0xf0);
                    /* try { // try from 0053da5a to 0053da7e has its CatchHandler @ 0053db86 */
    local_30 = FUN_006bd480(1);
    FUN_006bd370(&local_58,&local_40,local_30);
    iVar2 = local_38;
    if ((char)local_58 == '\0') {
      lVar5 = (ulong)local_48 / 1000000 + CONCAT71(uStack_4f,local_50) * 1000;
      goto joined_r0x0053da8a;
    }
  }
  local_38 = iVar2;
  lVar5 = 0;
joined_r0x0053da8a:
  if ((bVar3 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
    cVar4 = FUN_00694c00();
    if (cVar4 == '\0') {
      *(undefined1 *)(param_1 + 0xec) = 1;
    }
  }
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  return lVar5;
}

