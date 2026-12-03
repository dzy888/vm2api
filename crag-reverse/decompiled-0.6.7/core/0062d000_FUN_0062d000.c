// FUN_0062d000

void FUN_0062d000(long param_1)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  code *pcVar4;
  byte bVar5;
  char cVar6;
  long lVar7;
  bool bVar8;
  long local_30;
  
  lVar3 = *(long *)(param_1 + 0x10);
  piVar1 = (int *)(lVar3 + 0x10);
  LOCK();
  bVar8 = *(int *)(lVar3 + 0x10) == 0;
  if (bVar8) {
    *(int *)(lVar3 + 0x10) = 1;
  }
  UNLOCK();
  if (bVar8) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_0062d03a;
LAB_0062d14f:
    bVar5 = FUN_00694c00();
    bVar5 = bVar5 ^ 1;
    cVar6 = *(char *)(param_1 + 0x30);
  }
  else {
    FUN_00694de0(piVar1);
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0062d14f;
LAB_0062d03a:
    bVar5 = 0;
    cVar6 = *(char *)(param_1 + 0x30);
  }
  if (cVar6 != '\x01') goto LAB_0062d179;
  local_30 = param_1 + 0x10;
  *(undefined1 *)(param_1 + 0x30) = 0;
  if (*(long *)(param_1 + 0x18) == 0) {
    if (*(long *)(lVar3 + 0x28) != local_30) goto LAB_0062d237;
    lVar7 = *(long *)(param_1 + 0x20);
    *(long *)(lVar3 + 0x28) = lVar7;
    if (lVar7 == 0) goto LAB_0062d09b;
LAB_0062d077:
    *(undefined8 *)(lVar7 + 8) = *(undefined8 *)(param_1 + 0x18);
  }
  else {
    lVar7 = *(long *)(param_1 + 0x20);
    *(long *)(*(long *)(param_1 + 0x18) + 0x10) = lVar7;
    if (lVar7 != 0) goto LAB_0062d077;
LAB_0062d09b:
    if (*(long *)(lVar3 + 0x30) != local_30) {
LAB_0062d237:
                    /* WARNING: Subroutine does not return */
      FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_ut_0070dd78);
    }
    *(undefined8 *)(lVar3 + 0x30) = *(undefined8 *)(param_1 + 0x18);
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  lVar7 = *(long *)(lVar3 + 0x18);
  if (lVar7 == local_30) {
                    /* try { // try from 0062d201 to 0062d242 has its CatchHandler @ 0062d245 */
    FUN_002871be(lVar3 + 0x18,&local_30);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  *(long *)(param_1 + 0x20) = lVar7;
  *(undefined8 *)(param_1 + 0x18) = 0;
  if (lVar7 != 0) {
    *(long *)(lVar7 + 8) = local_30;
  }
  *(long *)(lVar3 + 0x18) = local_30;
  if (*(long *)(lVar3 + 0x20) == 0) {
    *(long *)(lVar3 + 0x20) = local_30;
  }
  lVar7 = *(long *)(lVar3 + 0x38);
  param_1 = *(long *)(lVar3 + 0x40);
  *(undefined8 *)(lVar3 + 0x38) = 0;
  if (lVar7 != 0) {
    if (((bVar5 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar6 = FUN_00694c00(param_1), cVar6 == '\0')) {
      *(undefined1 *)(lVar3 + 0x14) = 1;
    }
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = 0;
    UNLOCK();
    if (iVar2 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
    }
                    /* WARNING: Could not recover jumptable at 0x0062d12b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar7 + 8))(param_1);
    return;
  }
LAB_0062d179:
  if (((bVar5 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar6 = FUN_00694c00(param_1), cVar6 == '\0')) {
    *(undefined1 *)(lVar3 + 0x14) = 1;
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

