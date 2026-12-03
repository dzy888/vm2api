// FUN_006f09c0

undefined8 FUN_006f09c0(long param_1,undefined8 param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  code *pcVar6;
  byte bVar7;
  char cVar8;
  uint uVar9;
  int *piVar10;
  long lVar11;
  ulong *puVar12;
  ulong *puVar13;
  bool bVar14;
  int local_50;
  int local_4c;
  ulong local_48;
  int *local_40;
  undefined1 *local_38;
  int *local_30;
  undefined1 *local_28;
  
  local_48 = (ulong)(uint)(param_4 - param_3);
  local_50 = param_3;
  local_4c = param_4;
  if (param_4 - param_3 != 0x100) {
    local_40 = &local_4c;
    local_38 = &LAB_0065c1e0;
    local_30 = &local_50;
    local_28 = &LAB_0065c1e0;
                    /* try { // try from 006f0bef to 006f0c14 has its CatchHandler @ 006f0cb0 */
    FUN_00659de2(0,&local_48,"",&DAT_001696a9,&local_40,
                 &PTR_s__work_vendor_tokio_1_54_1_src_ru_00711b50);
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  LOCK();
  bVar14 = CONCAT44(param_3,param_3) == *(long *)(param_1 + 0x18);
  if (bVar14) {
    *(long *)(param_1 + 0x18) = CONCAT44(param_4,param_4);
  }
  UNLOCK();
  if (!bVar14) {
    return param_2;
  }
  *(int *)(param_1 + 0x20) = param_4 + 0x80;
  lVar2 = *(long *)(param_1 + 0x10);
  puVar12 = *(ulong **)(lVar2 + (ulong)(param_3 + 0x80U & 0xff) * 8);
  uVar9 = param_3 + 0x84;
  lVar11 = 0x7c;
  puVar13 = puVar12;
  while( true ) {
    cVar8 = (char)uVar9;
    uVar3 = *(ulong *)(lVar2 + (ulong)(byte)(cVar8 - 3) * 8);
    puVar13[1] = uVar3;
    lVar4 = *(long *)(lVar2 + (ulong)(byte)(cVar8 - 2) * 8);
    *(long *)(uVar3 + 8) = lVar4;
    lVar5 = *(long *)(lVar2 + (ulong)(byte)(cVar8 - 1) * 8);
    *(long *)(lVar4 + 8) = lVar5;
    if (lVar11 == 0) break;
    puVar13 = *(ulong **)(lVar2 + (ulong)(uVar9 & 0xff) * 8);
    *(ulong **)(lVar5 + 8) = puVar13;
    uVar9 = uVar9 + 4;
    lVar11 = lVar11 + -4;
  }
  *(undefined8 *)(lVar5 + 8) = param_2;
  LOCK();
  iVar1 = *param_5;
  if (iVar1 == 0) {
    *param_5 = 1;
  }
  UNLOCK();
  if (iVar1 != 0) {
    FUN_00694de0(param_5);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    if ((char)param_5[6] == '\0') {
      bVar7 = 0;
LAB_006f0b5c:
      piVar10 = *(int **)(param_5 + 4);
      if (*(int **)(param_5 + 4) == (int *)0x0) {
        piVar10 = param_5;
      }
      *(ulong **)(piVar10 + 2) = puVar12;
      *(undefined8 *)(param_5 + 4) = param_2;
      *(long *)(param_5 + 8) = *(long *)(param_5 + 8) + 0x81;
      if (((bVar7 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar8 = FUN_00694c00(), cVar8 == '\0')) {
        *(undefined1 *)(param_5 + 1) = 1;
      }
      LOCK();
      iVar1 = *param_5;
      *param_5 = 0;
      UNLOCK();
      if (iVar1 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,param_5,0x81,1);
        return 0;
      }
      return 0;
    }
  }
  else {
    bVar7 = FUN_00694c00();
    if ((char)param_5[6] == '\0') {
      bVar7 = bVar7 ^ 1;
      goto LAB_006f0b5c;
    }
    if (bVar7 == 0) goto LAB_006f0ae2;
  }
  if (((DAT_00715f68 & 0x7fffffffffffffff) != 0) && (cVar8 = FUN_00694c00(), cVar8 == '\0')) {
    *(undefined1 *)(param_5 + 1) = 1;
  }
LAB_006f0ae2:
  LOCK();
  iVar1 = *param_5;
  *param_5 = 0;
  UNLOCK();
  if (iVar1 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,param_5,0x81,1);
  }
  do {
    puVar13 = (ulong *)puVar12[1];
    LOCK();
    uVar3 = *puVar12;
    *puVar12 = *puVar12 - 0x40;
    UNLOCK();
    if (uVar3 >> 6 == 1) {
      (**(code **)(puVar12[2] + 0x10))();
    }
    else if (uVar3 >> 6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0065a970(&DAT_0018e1ec,0x27,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712548);
    }
    puVar12 = puVar13;
  } while (puVar13 != (ulong *)0x0);
  return 0;
}

