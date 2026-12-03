// FUN_004b9cc0

void FUN_004b9cc0(int *param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  byte bVar5;
  char cVar6;
  int *local_38;
  byte local_30;
  
  LOCK();
  iVar1 = *param_1;
  if (iVar1 == 0) {
    *param_1 = 1;
  }
  UNLOCK();
  if (iVar1 != 0) {
    FUN_00694de0(param_1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar5 = 0;
    cVar6 = (char)param_1[1];
  }
  else {
    bVar5 = FUN_00694c00();
    bVar5 = bVar5 ^ 1;
    cVar6 = (char)param_1[1];
  }
  if (cVar6 != '\0') {
    local_38 = param_1;
    local_30 = bVar5;
                    /* try { // try from 004b9dce to 004b9def has its CatchHandler @ 004b9e53 */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_38,&PTR_FUN_0070a408,
                 &PTR_s__rustc_48a229ceaefd4985c50990b14_0070b5e8);
  }
  LOCK();
  lVar2 = *param_3;
  *param_3 = *param_3 + 1;
  UNLOCK();
  if (*param_3 == 0 || SCARRY8(lVar2,1) != *param_3 < 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  lVar2 = *(long *)(param_1 + 6);
  if (lVar2 == *(long *)(param_1 + 2)) {
                    /* try { // try from 004b9d1b to 004b9d23 has its CatchHandler @ 004b9e2e */
    FUN_006fa0b0(param_1 + 2);
  }
  lVar3 = *(long *)(param_1 + 4);
  *(long **)(lVar3 + lVar2 * 0x18) = param_3;
  *(undefined8 *)(lVar3 + 8 + lVar2 * 0x18) = param_2;
  *(undefined8 *)(lVar3 + 0x10 + lVar2 * 0x18) = 0;
  *(long *)(param_1 + 6) = lVar2 + 1;
  if (lVar2 + 1 == 0) {
    LOCK();
    *(bool *)(param_1 + 0xe) = *(long *)(param_1 + 0xc) == 0;
    UNLOCK();
  }
  else {
    LOCK();
    *(undefined1 *)(param_1 + 0xe) = 0;
    UNLOCK();
  }
  if (((bVar5 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar6 = FUN_00694c00(), cVar6 == '\0')) {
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

