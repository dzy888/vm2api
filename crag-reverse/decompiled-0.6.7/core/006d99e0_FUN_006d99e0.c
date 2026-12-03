// FUN_006d99e0

void FUN_006d99e0(long *param_1)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong uVar4;
  byte bVar5;
  char cVar6;
  uint *puVar7;
  ulong *puVar8;
  ulong uVar9;
  bool bVar10;
  undefined1 auVar11 [16];
  
  if (*(char *)param_1[1] != '\x01') {
    return;
  }
  puVar2 = (ulong *)*param_1;
  puVar3 = (ulong *)param_1[3];
  puVar1 = puVar2 + 1;
  LOCK();
  bVar10 = (int)puVar2[1] == 0;
  if (bVar10) {
    *(int *)(puVar2 + 1) = 1;
  }
  UNLOCK();
  if (bVar10) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006d9a26;
LAB_006d9b7b:
    bVar5 = FUN_00694c00();
    bVar5 = bVar5 ^ 1;
  }
  else {
    FUN_00694de0(puVar1);
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006d9b7b;
LAB_006d9a26:
    bVar5 = 0;
  }
  uVar4 = *puVar2;
  puVar7 = &switchD_006d9a4c::switchdataD_00160e3c;
  switch(puVar3[4]) {
  case 0:
  case 2:
    bVar10 = false;
    uVar9 = *puVar3;
    if (uVar9 == 0) goto LAB_006d9a9d;
    goto LAB_006d9a6e;
  case 1:
    puVar7 = (uint *)0x0;
    uVar9 = *puVar3;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(&DAT_0018dbc2,0x28,&PTR_s__work_vendor_tokio_1_54_1_src_sy_00712c20);
  case 5:
    puVar7 = (uint *)0x1;
    uVar9 = *puVar3;
  }
  bVar10 = true;
  if (uVar9 == 0) {
LAB_006d9a9d:
    puVar8 = (ulong *)puVar2[2];
    if (puVar8 != puVar3) goto LAB_006d9abe;
    puVar8 = (ulong *)puVar3[1];
    puVar2[2] = (ulong)puVar8;
  }
  else {
LAB_006d9a6e:
    puVar8 = (ulong *)puVar3[1];
    *(ulong **)(uVar9 + 8) = puVar8;
  }
  if (puVar8 == (ulong *)0x0) {
    if ((ulong *)puVar2[3] == puVar3) {
      puVar2[3] = *puVar3;
      goto LAB_006d9a81;
    }
  }
  else {
    *puVar8 = *puVar3;
LAB_006d9a81:
    *puVar3 = 0;
    puVar3[1] = 0;
  }
  puVar8 = (ulong *)puVar2[2];
LAB_006d9abe:
  if (puVar8 == (ulong *)0x0) {
    if (puVar2[3] != 0) {
                    /* try { // try from 006d9bad to 006d9c20 has its CatchHandler @ 006d9c46 */
                    /* WARNING: Subroutine does not return */
      FUN_0065a970(&DAT_0018e213,0x25,&PTR_s__work_vendor_tokio_1_54_1_src_ut_00712578,puVar7);
    }
    if (((uint)uVar4 & 3) == 1) {
      *puVar2 = uVar4 & 0xfffffffffffffffc;
    }
  }
  if (bVar10) {
                    /* try { // try from 006d9aed to 006d9af4 has its CatchHandler @ 006d9c46 */
    auVar11 = FUN_006d9c60(puVar2 + 2,puVar2);
    if (auVar11._0_8_ != 0) {
      if (((bVar5 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar6 = FUN_00694c00(), cVar6 == '\0')) {
        *(undefined1 *)((long)puVar2 + 0xc) = 1;
      }
      LOCK();
      uVar4 = *puVar1;
      *(int *)puVar1 = 0;
      UNLOCK();
      if ((int)uVar4 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,puVar1,0x81,1);
      }
                    /* WARNING: Could not recover jumptable at 0x006d9b2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(auVar11._0_8_ + 8))(auVar11._8_8_);
      return;
    }
  }
  if (((bVar5 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar6 = FUN_00694c00(), cVar6 == '\0')) {
    *(undefined1 *)((long)puVar2 + 0xc) = 1;
  }
  LOCK();
  uVar4 = *puVar1;
  *(int *)puVar1 = 0;
  UNLOCK();
  if ((int)uVar4 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,puVar1,0x81,1);
    return;
  }
  return;
}

