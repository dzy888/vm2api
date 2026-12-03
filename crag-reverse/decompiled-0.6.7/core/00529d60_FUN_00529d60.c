// FUN_00529d60

void FUN_00529d60(long *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  byte bVar4;
  char cVar5;
  long lVar6;
  int *piVar7;
  bool bVar8;
  long local_40;
  byte local_38;
  
  LOCK();
  bVar8 = *(int *)(param_2 + 800) == 0;
  if (bVar8) {
    *(int *)(param_2 + 800) = 1;
  }
  UNLOCK();
  if (!bVar8) {
    FUN_00694de0(param_2 + 800);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar4 = 0;
    cVar5 = *(char *)(param_2 + 0x324);
  }
  else {
    bVar4 = FUN_00694c00();
    bVar4 = bVar4 ^ 1;
    cVar5 = *(char *)(param_2 + 0x324);
  }
  if (cVar5 != '\0') {
                    /* try { // try from 00529e81 to 00529ea4 has its CatchHandler @ 00529f10 */
    local_40 = param_2 + 800;
    local_38 = bVar4;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("runtime registry poisoned",0x19,&local_40,&PTR_FUN_0070a3a8,
                 &PTR_s_src_server_rs_0070bfc8);
  }
  lVar2 = *(long *)(param_2 + 0x338);
  if (lVar2 == 0) {
    lVar6 = 1;
  }
  else {
    uVar3 = *(undefined8 *)(param_2 + 0x330);
    lVar6 = (*(code *)PTR_malloc_00713ae0)(lVar2);
    if (lVar6 == 0) {
                    /* try { // try from 00529ee9 to 00529ef5 has its CatchHandler @ 00529ef8 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar2);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar6,uVar3,lVar2);
  }
  piVar7 = (int *)(param_2 + 800);
  *param_1 = lVar2;
  param_1[1] = lVar6;
  param_1[2] = lVar2;
  if (((bVar4 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar5 = FUN_00694c00(), cVar5 == '\0')) {
    *(undefined1 *)(param_2 + 0x324) = 1;
  }
  LOCK();
  iVar1 = *piVar7;
  *piVar7 = 0;
  UNLOCK();
  if (iVar1 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar7,0x81,1);
    return;
  }
  return;
}

