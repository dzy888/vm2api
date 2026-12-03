// FUN_002785d0

/* WARNING: Type propagation algorithm not settling */

void FUN_002785d0(undefined8 *param_1)

{
  int iVar1;
  ulong uVar2;
  int *piVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  byte bVar6;
  char cVar7;
  bool bVar8;
  undefined1 auVar9 [12];
  undefined8 local_40;
  undefined8 *local_38;
  undefined8 *local_30;
  byte local_28;
  
  piVar3 = (int *)param_1[2];
  LOCK();
  iVar1 = *piVar3;
  if (iVar1 == 0) {
    *piVar3 = 1;
  }
  UNLOCK();
  if (iVar1 != 0) {
    FUN_00694de0(piVar3);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar6 = 0;
    cVar7 = (char)piVar3[1];
  }
  else {
    bVar6 = FUN_00694c00();
    bVar6 = bVar6 ^ 1;
    cVar7 = (char)piVar3[1];
  }
  if (cVar7 == '\0') {
                    /* try { // try from 0027864f to 00278658 has its CatchHandler @ 00278740 */
    auVar9 = FUN_006bd480(1);
    *(undefined1 (*) [12])(piVar3 + 2) = auVar9;
  }
  if (((bVar6 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar7 = FUN_00694c00(), cVar7 == '\0')) {
    *(undefined1 *)(piVar3 + 1) = 1;
  }
  LOCK();
  iVar1 = *piVar3;
  *piVar3 = 0;
  UNLOCK();
  if (iVar1 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar3,0x81,1);
  }
  puVar4 = (ulong *)*param_1;
  LOCK();
  uVar2 = *puVar4;
  *puVar4 = *puVar4 - 1;
  UNLOCK();
  if (1 < uVar2) {
    return;
  }
  puVar5 = (undefined8 *)param_1[1];
  LOCK();
  bVar8 = *(int *)(puVar5 + 1) == 0;
  if (bVar8) {
    *(int *)(puVar5 + 1) = 1;
  }
  UNLOCK();
  if (!bVar8) {
    FUN_00694de0(puVar5 + 1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    local_28 = 0;
  }
  else {
    local_28 = FUN_00694c00();
    local_28 = local_28 ^ 1;
  }
  local_40 = *puVar5;
  local_38 = puVar5;
  local_30 = puVar5 + 1;
  FUN_006d9e00(&local_40);
  return;
}

