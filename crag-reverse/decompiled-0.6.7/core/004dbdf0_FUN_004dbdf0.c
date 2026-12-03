// FUN_004dbdf0

void FUN_004dbdf0(long param_1)

{
  int *piVar1;
  int iVar2;
  ulong uVar3;
  ulong *puVar4;
  byte bVar5;
  char cVar6;
  ulong uVar7;
  bool bVar8;
  bool bVar9;
  int *local_40;
  byte local_38;
  ulong local_30;
  
  FUN_006fa1e0();
  piVar1 = (int *)(param_1 + 0x100);
  LOCK();
  bVar8 = *(int *)(param_1 + 0x100) == 0;
  if (bVar8) {
    *(int *)(param_1 + 0x100) = 1;
  }
  UNLOCK();
  if (!bVar8) {
    FUN_00694de0();
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar5 = 0;
    cVar6 = *(char *)(param_1 + 0x104);
  }
  else {
    bVar5 = FUN_00694c00();
    bVar5 = bVar5 ^ 1;
    cVar6 = *(char *)(param_1 + 0x104);
  }
  if (cVar6 != '\0') {
                    /* try { // try from 004dbf88 to 004dbfab has its CatchHandler @ 004dc044 */
    local_40 = piVar1;
    local_38 = bVar5;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("proxy bridge task poisoned",0x1a,&local_40,&PTR_FUN_0070a1e8,
                 &PTR_s_src_binding_rs_0070b850);
  }
  puVar4 = *(ulong **)(param_1 + 0x108);
  *(undefined8 *)(param_1 + 0x108) = 0;
  if (puVar4 != (ulong *)0x0) {
    uVar7 = *puVar4;
    do {
      if ((uVar7 & 0x22) != 0) {
        bVar8 = false;
        local_40 = (int *)0x0;
        break;
      }
      if ((uVar7 & 1) == 0) {
        if ((uVar7 & 4) != 0) {
          local_30 = uVar7 | 0x20;
          goto LAB_004dbedb;
        }
        if ((long)uVar7 < 0) {
                    /* try { // try from 004dbfd4 to 004dbfeb has its CatchHandler @ 004dc00d */
                    /* WARNING: Subroutine does not return */
          FUN_0065a970(&DAT_0018e5dd,0x2f,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712ce0);
        }
        local_30 = uVar7 + 100;
        bVar8 = true;
      }
      else {
        local_30 = uVar7 | 0x24;
LAB_004dbedb:
        bVar8 = false;
      }
      local_40 = (int *)0x1;
      LOCK();
      uVar3 = *puVar4;
      bVar9 = uVar7 == uVar3;
      if (bVar9) {
        *puVar4 = local_30;
      }
      else {
        uVar7 = uVar3;
      }
      UNLOCK();
    } while (!bVar9);
    if (bVar8) {
                    /* try { // try from 004dbefc to 004dbf01 has its CatchHandler @ 004dc00d */
      (**(code **)(puVar4[2] + 8))(puVar4);
    }
    LOCK();
    uVar7 = *puVar4;
    if (uVar7 == 0xcc) {
      *puVar4 = 0x84;
    }
    UNLOCK();
    if (uVar7 != 0xcc) {
                    /* try { // try from 004dbf17 to 004dbf1c has its CatchHandler @ 004dc008 */
      (**(code **)(puVar4[2] + 0x20))(puVar4);
    }
  }
  if (((bVar5 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar6 = FUN_00694c00(), cVar6 == '\0')) {
    *(undefined1 *)(param_1 + 0x104) = 1;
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

