// FUN_006e4610

void FUN_006e4610(int *param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int *local_30;
  byte local_28;
  
  LOCK();
  iVar1 = *param_1;
  if (iVar1 == 0) {
    *param_1 = 1;
  }
  UNLOCK();
  if (iVar1 != 0) {
    FUN_00694de0();
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    local_28 = 0;
    cVar2 = (char)param_1[1];
  }
  else {
    local_28 = FUN_00694c00();
    local_28 = local_28 ^ 1;
    cVar2 = (char)param_1[1];
  }
  if (cVar2 != '\0') {
                    /* try { // try from 006e470d to 006e4730 has its CatchHandler @ 006e477c */
    local_30 = param_1;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0(&DAT_0018e0cf,0x28,&local_30,&PTR_FUN_00712110,
                 &PTR_s__work_vendor_tokio_1_54_1_src_ut_00712410);
  }
  uVar3 = param_1[3];
  uVar4 = param_1[2] << 0x11 ^ param_1[2];
  uVar4 = uVar4 >> 7 ^ uVar3 >> 0x10 ^ uVar3 ^ uVar4;
  uVar3 = uVar3 << 0x11 ^ uVar3;
  param_1[2] = uVar4;
  param_1[3] = uVar3 >> 7 ^ uVar3 ^ uVar4 ^ uVar4 >> 0x10;
  if (((local_28 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar2 = FUN_00694c00(), cVar2 == '\0')) {
    *(undefined1 *)(param_1 + 1) = 1;
  }
  LOCK();
  iVar1 = *param_1;
  *param_1 = 0;
  UNLOCK();
  if (iVar1 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,param_1,0x81,1);
  }
  return;
}

