// FUN_006e47a0

void FUN_006e47a0(int *param_1,undefined8 param_2)

{
  int iVar1;
  char cVar2;
  int *local_20;
  byte local_18;
  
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
    local_18 = 0;
    cVar2 = (char)param_1[1];
  }
  else {
    local_18 = FUN_00694c00();
    local_18 = local_18 ^ 1;
    cVar2 = (char)param_1[1];
  }
  if (cVar2 != '\0') {
                    /* try { // try from 006e4844 to 006e4867 has its CatchHandler @ 006e48a7 */
    local_20 = param_1;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_20,&PTR_FUN_007120f0,
                 &PTR_s__work_vendor_tokio_1_54_1_src_ru_007125d8);
  }
  *(undefined8 *)(param_1 + 2) = param_2;
  if (((local_18 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar2 = FUN_00694c00(), cVar2 == '\0')) {
    *(undefined1 *)(param_1 + 1) = 1;
  }
  LOCK();
  iVar1 = *param_1;
  *param_1 = 0;
  UNLOCK();
  if (iVar1 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,param_1,0x81,1);
    return;
  }
  return;
}

