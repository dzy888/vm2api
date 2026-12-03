// FUN_00551500

void FUN_00551500(undefined8 param_1,long param_2)

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  undefined1 auVar3 [16];
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  byte bVar10;
  char cVar11;
  long lVar12;
  int *piVar13;
  long lVar14;
  long lVar15;
  bool bVar16;
  long local_f8;
  long local_f0;
  long local_e8;
  int *local_e0;
  long local_d8;
  long local_d0;
  undefined1 (*local_c8) [16];
  undefined1 (*pauStack_c0) [16];
  undefined1 *local_b8;
  undefined1 *puStack_b0;
  undefined8 local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  long local_88;
  long local_80;
  long local_78;
  undefined8 local_68;
  undefined8 local_60;
  undefined1 (*local_58) [16];
  long local_50;
  long local_48;
  undefined8 local_40;
  ulong local_38;
  
  pauVar1 = (undefined1 (*) [16])(param_2 + 0x360);
  LOCK();
  bVar16 = *(int *)(param_2 + 0x360) == 0;
  if (bVar16) {
    *(int *)(param_2 + 0x360) = 1;
  }
  UNLOCK();
  if (!bVar16) {
    FUN_00694de0(pauVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar10 = 0;
    cVar11 = *(char *)(param_2 + 0x364);
  }
  else {
    bVar10 = FUN_00694c00();
    bVar10 = bVar10 ^ 1;
    cVar11 = *(char *)(param_2 + 0x364);
  }
  if (cVar11 != '\0') {
    uVar7 = (ulong)pauStack_c0 >> 8;
    pauStack_c0 = (undefined1 (*) [16])CONCAT71((int7)uVar7,bVar10);
                    /* try { // try from 00551821 to 00551844 has its CatchHandler @ 00551a94 */
    local_c8 = pauVar1;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("pools map poisoned",0x12,&local_c8,&PTR_FUN_0070a268,&PTR_s_src_pool_rs_0070c538);
  }
  local_c8 = *(undefined1 (**) [16])(param_2 + 0x368);
  local_b8 = *local_c8 + *(long *)(param_2 + 0x370) + 1;
  auVar3 = *local_c8;
  local_a8 = *(undefined8 *)(param_2 + 0x380);
  pauStack_c0 = local_c8 + 1;
  uVar7 = (ulong)puStack_b0 >> 0x10;
  puStack_b0 = (undefined1 *)
               CONCAT62((int6)uVar7,
                        ~((ushort)(SUB161(auVar3 >> 7,0) & 1) |
                          (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
                          (ushort)(SUB161(auVar3 >> 0x17,0) & 1) << 2 |
                          (ushort)(SUB161(auVar3 >> 0x1f,0) & 1) << 3 |
                          (ushort)(SUB161(auVar3 >> 0x27,0) & 1) << 4 |
                          (ushort)(SUB161(auVar3 >> 0x2f,0) & 1) << 5 |
                          (ushort)(SUB161(auVar3 >> 0x37,0) & 1) << 6 |
                          (ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 7 |
                          (ushort)(SUB161(auVar3 >> 0x47,0) & 1) << 8 |
                          (ushort)(SUB161(auVar3 >> 0x4f,0) & 1) << 9 |
                          (ushort)(SUB161(auVar3 >> 0x57,0) & 1) << 10 |
                          (ushort)(SUB161(auVar3 >> 0x5f,0) & 1) << 0xb |
                          (ushort)(SUB161(auVar3 >> 0x67,0) & 1) << 0xc |
                          (ushort)(SUB161(auVar3 >> 0x6f,0) & 1) << 0xd |
                          (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe |
                         (ushort)(byte)(auVar3[0xf] >> 7) << 0xf));
                    /* try { // try from 0055159e to 005515af has its CatchHandler @ 00551a3e */
  FUN_006262e0(&local_60,&local_c8);
  if (((bVar10 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar11 = FUN_00694c00(), cVar11 == '\0')) {
    *(undefined1 *)(param_2 + 0x364) = 1;
  }
  LOCK();
  iVar2 = *(int *)*pauVar1;
  *(undefined4 *)*pauVar1 = 0;
  UNLOCK();
  local_d0 = param_2;
  local_68 = param_1;
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,pauVar1,0x81,1);
  }
  local_f8 = 0;
  local_f0 = 4;
  local_e8 = 0;
  puStack_b0 = *local_58 + local_50 * 8;
  local_c8 = local_58;
  pauStack_c0 = local_58;
  local_b8 = (undefined1 *)local_60;
  if (local_50 != 0) {
    lVar14 = local_50 << 3;
    pauVar1 = local_58;
    do {
      plVar4 = *(long **)*pauVar1;
                    /* try { // try from 0055166b to 00551677 has its CatchHandler @ 00551a59 */
      pauStack_c0 = (undefined1 (*) [16])(*pauVar1 + 8);
      FUN_0053c830(&local_48,plVar4 + 2);
      uVar7 = local_38;
      uVar9 = local_40;
      lVar8 = local_48;
      if ((ulong)(local_f8 - local_e8) < local_38) {
                    /* try { // try from 005516fa to 00551714 has its CatchHandler @ 005519e4 */
        FUN_002ca600(&local_f8,local_e8,local_38,4,4);
LAB_005516ac:
        lVar15 = local_e8;
        (*(code *)PTR_memcpy_00713ae8)(local_e8 * 4 + local_f0,uVar9,uVar7 * 4);
      }
      else {
        lVar15 = local_e8;
        if (local_38 != 0) goto LAB_005516ac;
      }
      local_e8 = lVar15 + uVar7;
      if (lVar8 != 0) {
        (*(code *)PTR_free_00713af8)(uVar9);
      }
      LOCK();
      *plVar4 = *plVar4 + -1;
      UNLOCK();
      if (*plVar4 == 0) {
                    /* try { // try from 005516ed to 005516f4 has its CatchHandler @ 00551a54 */
        FUN_00554d90(plVar4);
      }
      lVar14 = lVar14 + -8;
      pauVar1 = (undefined1 (*) [16])(*pauVar1 + 8);
    } while (lVar14 != 0);
  }
                    /* try { // try from 0055171c to 00551725 has its CatchHandler @ 00551a39 */
  FUN_002515c0(&local_c8);
  uVar9 = local_68;
  lVar15 = local_d0;
  lVar8 = local_e8;
  lVar14 = local_f0;
  local_d8 = local_f8;
  piVar13 = (int *)(local_d0 + 0x290);
  LOCK();
  bVar16 = *(int *)(local_d0 + 0x290) == 0;
  if (bVar16) {
    *(int *)(local_d0 + 0x290) = 1;
  }
  UNLOCK();
  if (!bVar16) {
    FUN_00694de0(piVar13);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar10 = 0;
    lVar5 = *(long *)(lVar15 + 0x2e8);
  }
  else {
    bVar10 = FUN_00694c00();
    bVar10 = bVar10 ^ 1;
    lVar5 = *(long *)(lVar15 + 0x2e8);
  }
  if (lVar5 == 0) {
    lVar12 = 1;
  }
  else {
    uVar6 = *(undefined8 *)(lVar15 + 0x2e0);
    local_e0 = piVar13;
    lVar12 = (*(code *)PTR_malloc_00713ae0)(lVar5);
    if (lVar12 == 0) {
                    /* try { // try from 005519d5 to 005519e1 has its CatchHandler @ 005519fa */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar5);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar12,uVar6,lVar5);
    piVar13 = local_e0;
    lVar15 = local_d0;
  }
  local_c8 = *(undefined1 (**) [16])(lVar15 + 0x298);
  pauStack_c0 = *(undefined1 (**) [16])(lVar15 + 0x2a0);
  local_b8 = *(undefined1 **)(lVar15 + 0x2a8);
  puStack_b0 = *(undefined1 **)(lVar15 + 0x2b0);
  local_a8 = *(undefined8 *)(lVar15 + 0x2b8);
  uStack_a0 = *(undefined4 *)(lVar15 + 0x2c0);
  uStack_9c = *(undefined4 *)(lVar15 + 0x2c4);
  local_98 = *(undefined4 *)(lVar15 + 0x2c8);
  uStack_94 = *(undefined4 *)(lVar15 + 0x2cc);
  uStack_90 = *(undefined4 *)(lVar15 + 0x2d0);
  uStack_8c = *(undefined4 *)(lVar15 + 0x2d4);
  local_88 = lVar5;
  local_80 = lVar12;
  local_78 = lVar5;
  if (((bVar10 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar11 = FUN_00694c00(), cVar11 == '\0')) {
    *(undefined1 *)(lVar15 + 0x294) = 1;
  }
  LOCK();
  iVar2 = *piVar13;
  *piVar13 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar13,0x81,1);
  }
                    /* try { // try from 0055192b to 0055193d has its CatchHandler @ 00551a0d */
  FUN_004b0240(uVar9,&local_c8,lVar14,lVar8);
  if (lVar5 != 0) {
    (*(code *)PTR_free_00713af8)(lVar12);
  }
  if (local_d8 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar14);
  return;
}

