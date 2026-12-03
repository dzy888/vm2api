// FUN_004f3a20

void FUN_004f3a20(ulong *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  ulong uVar4;
  long *plVar5;
  code *pcVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  char cVar11;
  undefined8 *puVar12;
  uint uVar13;
  int *piVar14;
  undefined8 uVar15;
  long lVar16;
  ulong uVar17;
  undefined1 (*pauVar18) [16];
  undefined1 (*pauVar19) [16];
  bool bVar20;
  ulong local_70;
  undefined8 *local_68;
  ulong local_60;
  ulong local_58;
  undefined8 *puStack_50;
  ulong local_48;
  long *local_40;
  ulong *local_38;
  
  LOCK();
  bVar20 = *(int *)(param_2 + 0x20) == 0;
  if (bVar20) {
    *(int *)(param_2 + 0x20) = 1;
  }
  UNLOCK();
  if (bVar20) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_004f3cd0;
LAB_004f3a5a:
    bVar10 = 0;
    cVar11 = *(char *)(param_2 + 0x24);
  }
  else {
    FUN_00694de0(param_2 + 0x20U);
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_004f3a5a;
LAB_004f3cd0:
    bVar10 = FUN_00694c00();
    bVar10 = bVar10 ^ 1;
    cVar11 = *(char *)(param_2 + 0x24);
  }
  if (cVar11 != '\0') {
    uVar4 = (ulong)local_68 >> 8;
    local_68 = (undefined8 *)CONCAT71((int7)uVar4,bVar10);
                    /* try { // try from 004f3cf2 to 004f3d15 has its CatchHandler @ 004f3dc7 */
    local_70 = param_2 + 0x20U;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("binding registry poisoned",0x19,&local_70,&PTR_FUN_0070a288,
                 &PTR_s_src_binding_rs_0070b9d8);
  }
  uVar4 = *(ulong *)(param_2 + 0x40);
  if (uVar4 == 0) {
    local_58 = 0;
    puStack_50 = (undefined8 *)&DAT_00000008;
    local_48 = 0;
joined_r0x004f3b49:
    if (((bVar10 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar11 = FUN_00694c00(), cVar11 == '\0')) {
      *(undefined1 *)(param_2 + 0x24) = 1;
    }
    piVar14 = (int *)(param_2 + 0x20);
    LOCK();
    iVar8 = *piVar14;
    *piVar14 = 0;
    UNLOCK();
    if (iVar8 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,piVar14,0x81,1);
    }
    if (1 < local_48) {
      if (local_48 < 0x15) {
        FUN_002b3680();
      }
      else {
                    /* try { // try from 004f3d7a to 004f3d7e has its CatchHandler @ 004f3d84 */
        FUN_002ad930(puStack_50);
      }
    }
    param_1[2] = local_48;
    *param_1 = local_58;
    param_1[1] = (ulong)puStack_50;
    return;
  }
  pauVar19 = *(undefined1 (**) [16])(param_2 + 0x28);
  auVar3 = *pauVar19;
  uVar7 = (ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
          (ushort)(SUB161(auVar3 >> 0x17,0) & 1) << 2 | (ushort)(SUB161(auVar3 >> 0x1f,0) & 1) << 3
          | (ushort)(SUB161(auVar3 >> 0x27,0) & 1) << 4 |
          (ushort)(SUB161(auVar3 >> 0x2f,0) & 1) << 5 | (ushort)(SUB161(auVar3 >> 0x37,0) & 1) << 6
          | (ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 7 |
          (ushort)(SUB161(auVar3 >> 0x47,0) & 1) << 8 | (ushort)(SUB161(auVar3 >> 0x4f,0) & 1) << 9
          | (ushort)(SUB161(auVar3 >> 0x57,0) & 1) << 10 |
          (ushort)(SUB161(auVar3 >> 0x5f,0) & 1) << 0xb |
          (ushort)(SUB161(auVar3 >> 0x67,0) & 1) << 0xc |
          (ushort)(SUB161(auVar3 >> 0x6f,0) & 1) << 0xd |
          (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe | (ushort)(byte)(auVar3[0xf] >> 7) << 0xf;
  pauVar18 = pauVar19;
  while( true ) {
    uVar13 = uVar7 ^ 0xffff;
    pauVar18 = pauVar18 + 1;
    if (uVar13 != 0) break;
    auVar3 = *pauVar18;
    pauVar19 = pauVar19 + -0x20;
    uVar7 = (ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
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
            (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe | (ushort)(byte)(auVar3[0xf] >> 7) << 0xf;
  }
  iVar8 = 0;
  for (uVar9 = uVar13; (uVar9 & 1) == 0; uVar9 = uVar9 >> 1 | 0x80000000) {
    iVar8 = iVar8 + 1;
  }
  local_40 = *(long **)((long)pauVar19 + (-8 - (ulong)(uint)(iVar8 << 5)));
  LOCK();
  lVar16 = *local_40;
  *local_40 = *local_40 + 1;
  UNLOCK();
  local_38 = param_1;
  if (*local_40 == 0 || SCARRY8(lVar16,1) != *local_40 < 0) {
LAB_004f3d16:
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  uVar17 = 4;
  if (4 < uVar4) {
    uVar17 = uVar4;
  }
  uVar1 = uVar17 * 8;
  if (uVar1 < 0x7ffffffffffffff9 && uVar4 >> 0x3d == 0) {
    puVar12 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(uVar1);
    if (puVar12 != (undefined8 *)0x0) {
      *puVar12 = local_40;
      local_60 = 1;
      lVar16 = uVar4 - 1;
      local_70 = uVar17;
      local_68 = puVar12;
      if (lVar16 != 0) {
        uVar13 = uVar13 - 1 & uVar13;
        do {
          uVar4 = local_60;
          if ((short)uVar13 == 0) {
            do {
              auVar3 = *pauVar18;
              pauVar19 = pauVar19 + -0x20;
              pauVar18 = pauVar18 + 1;
              uVar13 = (ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) |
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
                               (ushort)(byte)(auVar3[0xf] >> 7) << 0xf) ^ 0xffff;
            } while (uVar13 == 0);
          }
          iVar8 = 0;
          for (uVar9 = uVar13; (uVar9 & 1) == 0; uVar9 = uVar9 >> 1 | 0x80000000) {
            iVar8 = iVar8 + 1;
          }
          plVar5 = *(long **)((long)pauVar19 + (-8 - (ulong)(uint)(iVar8 << 5)));
          LOCK();
          lVar2 = *plVar5;
          *plVar5 = *plVar5 + 1;
          UNLOCK();
          if (*plVar5 == 0 || SCARRY8(lVar2,1) != *plVar5 < 0) goto LAB_004f3d16;
          if (local_60 == local_70) {
                    /* try { // try from 004f3bff to 004f3c19 has its CatchHandler @ 004f3d9b */
            FUN_002ca600(&local_70,local_60,lVar16,8,8);
            puVar12 = local_68;
          }
          uVar13 = uVar13 - 1 & uVar13;
          lVar16 = lVar16 + -1;
          puVar12[uVar4] = plVar5;
          local_60 = uVar4 + 1;
        } while (lVar16 != 0);
      }
      param_1 = local_38;
      local_58 = local_70;
      puStack_50 = local_68;
      local_48 = local_60;
      goto joined_r0x004f3b49;
    }
    uVar15 = 8;
  }
  else {
    uVar15 = 0;
  }
                    /* try { // try from 004f3b1f to 004f3b26 has its CatchHandler @ 004f3ddc */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(uVar15,uVar1);
}

