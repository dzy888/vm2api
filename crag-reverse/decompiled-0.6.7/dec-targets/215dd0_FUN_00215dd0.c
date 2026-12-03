// FUN_00215dd0

void FUN_00215dd0(undefined8 *param_1,long param_2,undefined8 param_3,long param_4)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int *local_40;
  byte local_38;
  
  if (param_2 == 0) {
    *param_1 = 0xffffffffffffffff;
    return;
  }
  piVar1 = (int *)(param_4 + 0x2f0);
  LOCK();
  bVar4 = *(int *)(param_4 + 0x2f0) == 0;
  if (bVar4) {
    *(int *)(param_4 + 0x2f0) = 1;
  }
  UNLOCK();
  if (!bVar4) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    local_38 = 0;
    cVar3 = *(char *)(param_4 + 0x2f4);
  }
  else {
    local_38 = FUN_00694c00(param_1);
    local_38 = local_38 ^ 1;
    cVar3 = *(char *)(param_4 + 0x2f4);
  }
  if (cVar3 != '\0') {
                    /* try { // try from 00215eff to 00215f22 has its CatchHandler @ 00215f40 */
    local_40 = piVar1;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("acp pool state poisoned",0x17,&local_40,&PTR_FUN_0070a2e8,
                 &PTR_s_src_pool_rs_00706ec0);
  }
  FUN_0021d680(param_1,param_4 + 0x478,param_2,param_3);
  if (((local_38 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar3 = FUN_00694c00(), cVar3 == '\0')) {
    *(undefined1 *)(param_4 + 0x2f4) = 1;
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

