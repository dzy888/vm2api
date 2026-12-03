// FUN_004ed7e0

void FUN_004ed7e0(undefined8 param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  byte bVar4;
  char cVar5;
  bool bVar6;
  undefined1 auStack_58 [24];
  undefined8 local_40 [3];
  
  lVar3 = *(long *)(param_2 + 0x810);
  piVar1 = (int *)(lVar3 + 0x10);
  LOCK();
  bVar6 = *(int *)(lVar3 + 0x10) == 0;
  if (bVar6) {
    *(int *)(lVar3 + 0x10) = 1;
  }
  UNLOCK();
  if (!bVar6) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar4 = 0;
  }
  else {
    bVar4 = FUN_00694c00();
    bVar4 = bVar4 ^ 1;
  }
                    /* try { // try from 004ed82a to 004ed831 has its CatchHandler @ 004ed91b */
  FUN_004ba820(auStack_58,lVar3 + 0x18);
  if (((bVar4 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar5 = FUN_00694c00(), cVar5 == '\0')) {
    *(undefined1 *)(lVar3 + 0x14) = 1;
  }
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
    iVar2 = *(int *)(param_2 + 0x4f0);
  }
  else {
    iVar2 = *(int *)(param_2 + 0x4f0);
  }
  if (iVar2 == -1) {
    local_40[0] = 0xffffffffffffffff;
  }
  else {
                    /* try { // try from 004ed86c to 004ed875 has its CatchHandler @ 004ed8fe */
    FUN_00492b90(local_40,*(undefined8 *)(param_2 + 0x5e0));
  }
  FUN_00593500(param_1,auStack_58,local_40);
  return;
}

