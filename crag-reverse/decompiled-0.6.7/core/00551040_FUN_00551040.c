// FUN_00551040

undefined1 * FUN_00551040(long param_1)

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  undefined1 auVar3 [16];
  long *plVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined1 (*pauVar7) [16];
  byte bVar8;
  char cVar9;
  long lVar10;
  undefined1 *puVar11;
  bool bVar12;
  undefined1 (*local_a0) [16];
  undefined1 (*local_98) [16];
  undefined1 *local_90;
  ushort local_88;
  undefined8 local_80;
  undefined8 *local_78;
  long local_70;
  long local_68;
  undefined8 *local_60;
  long local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  long local_40;
  undefined8 *local_38;
  
  pauVar1 = (undefined1 (*) [16])(param_1 + 0x360);
  LOCK();
  bVar12 = *(int *)(param_1 + 0x360) == 0;
  if (bVar12) {
    *(int *)(param_1 + 0x360) = 1;
  }
  UNLOCK();
  if (!bVar12) {
    FUN_00694de0(pauVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar8 = 0;
    cVar9 = *(char *)(param_1 + 0x364);
  }
  else {
    bVar8 = FUN_00694c00();
    bVar8 = bVar8 ^ 1;
    cVar9 = *(char *)(param_1 + 0x364);
  }
  if (cVar9 != '\0') {
    uVar6 = (ulong)local_98 >> 8;
    local_98 = (undefined1 (*) [16])CONCAT71((int7)uVar6,bVar8);
                    /* try { // try from 005511fb to 0055121e has its CatchHandler @ 0055129e */
    local_a0 = pauVar1;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("pools map poisoned",0x12,&local_a0,&PTR_FUN_0070a268,&PTR_s_src_pool_rs_0070c508);
  }
  local_a0 = *(undefined1 (**) [16])(param_1 + 0x368);
  local_90 = *local_a0 + *(long *)(param_1 + 0x370) + 1;
  auVar3 = *local_a0;
  local_88 = ~((ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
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
              (ushort)(byte)(auVar3[0xf] >> 7) << 0xf);
  local_80 = *(undefined8 *)(param_1 + 0x380);
  local_98 = local_a0 + 1;
                    /* try { // try from 005510d4 to 005510e2 has its CatchHandler @ 0055125a */
  FUN_006262e0(&local_68,&local_a0);
  if (((bVar8 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar9 = FUN_00694c00(), cVar9 == '\0')) {
    *(undefined1 *)(param_1 + 0x364) = 1;
  }
  LOCK();
  iVar2 = *(int *)*pauVar1;
  *(undefined4 *)*pauVar1 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,pauVar1,0x81,1);
  }
  local_38 = local_60 + local_58;
  local_50 = local_60;
  local_70 = local_68;
  local_40 = local_68;
  local_78 = local_60;
  if (local_58 == 0) {
    puVar11 = (undefined1 *)0x0;
  }
  else {
    lVar10 = local_58 << 3;
    puVar11 = (undefined1 *)0x0;
    puVar5 = local_60;
    do {
      plVar4 = (long *)*puVar5;
                    /* try { // try from 0055116e to 00551177 has its CatchHandler @ 00551276 */
      local_48 = puVar5 + 1;
      FUN_005382b0(&local_a0,plVar4 + 2);
      pauVar7 = local_98;
      pauVar1 = local_a0;
      LOCK();
      *plVar4 = *plVar4 + -1;
      UNLOCK();
      if (*plVar4 == 0) {
                    /* try { // try from 00551189 to 00551190 has its CatchHandler @ 00551271 */
        FUN_00554d90(plVar4);
      }
      puVar11 = *pauVar7 + (long)(*pauVar1 + (long)puVar11);
      lVar10 = lVar10 + -8;
      puVar5 = puVar5 + 1;
    } while (lVar10 != 0);
  }
  if (local_70 != 0) {
    (*(code *)PTR_free_00713af8)(local_78);
  }
  return puVar11;
}

