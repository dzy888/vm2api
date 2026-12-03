// FUN_006262e0

void FUN_006262e0(ulong *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  ulong uVar4;
  long *plVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  uint uVar10;
  undefined1 (*pauVar11) [16];
  long lVar12;
  undefined8 uVar13;
  ulong uVar14;
  long lVar15;
  ulong local_58;
  undefined8 *local_50;
  ulong local_48;
  long *local_40;
  ulong *local_38;
  
  uVar4 = param_2[4];
  if (uVar4 == 0) {
    *param_1 = 0;
    param_1[1] = 8;
    param_1[2] = 0;
    return;
  }
  uVar10 = (uint)*(ushort *)(param_2 + 3);
  lVar12 = *param_2;
  if (*(ushort *)(param_2 + 3) == 0) {
    pauVar11 = (undefined1 (*) [16])param_2[1];
    do {
      auVar3 = *pauVar11;
      lVar12 = lVar12 + -0x200;
      pauVar11 = pauVar11 + 1;
      uVar10 = (ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) |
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
    } while (uVar10 == 0);
    param_2[1] = (long)pauVar11;
    *param_2 = lVar12;
  }
  iVar7 = 0;
  for (uVar8 = uVar10; (uVar8 & 1) == 0; uVar8 = uVar8 >> 1 | 0x80000000) {
    iVar7 = iVar7 + 1;
  }
  uVar10 = uVar10 - 1 & uVar10;
  *(short *)(param_2 + 3) = (short)uVar10;
  lVar15 = uVar4 - 1;
  param_2[4] = lVar15;
  plVar5 = *(long **)((lVar12 - (ulong)(uint)(iVar7 << 5)) + -8);
  LOCK();
  lVar2 = *plVar5;
  *plVar5 = *plVar5 + 1;
  UNLOCK();
  local_38 = param_1;
  if (*plVar5 == 0 || SCARRY8(lVar2,1) != *plVar5 < 0) {
LAB_00626395:
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  uVar14 = 4;
  if (4 < uVar4) {
    uVar14 = uVar4;
  }
  uVar1 = uVar14 * 8;
  if (uVar1 < 0x7ffffffffffffff9 && uVar4 >> 0x3d == 0) {
    local_40 = param_2;
    puVar9 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(uVar1);
    if (puVar9 != (undefined8 *)0x0) {
      *puVar9 = plVar5;
      local_48 = 1;
      local_58 = uVar14;
      local_50 = puVar9;
      if (lVar15 != 0) {
        pauVar11 = (undefined1 (*) [16])local_40[1];
        do {
          uVar4 = local_48;
          if ((short)uVar10 == 0) {
            do {
              auVar3 = *pauVar11;
              lVar12 = lVar12 + -0x200;
              pauVar11 = pauVar11 + 1;
              uVar10 = (ushort)((ushort)(SUB161(auVar3 >> 7,0) & 1) |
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
            } while (uVar10 == 0);
          }
          iVar7 = 0;
          for (uVar8 = uVar10; (uVar8 & 1) == 0; uVar8 = uVar8 >> 1 | 0x80000000) {
            iVar7 = iVar7 + 1;
          }
          plVar5 = *(long **)((lVar12 - (ulong)(uint)(iVar7 << 5)) + -8);
          LOCK();
          lVar2 = *plVar5;
          *plVar5 = *plVar5 + 1;
          UNLOCK();
          if (*plVar5 == 0 || SCARRY8(lVar2,1) != *plVar5 < 0) goto LAB_00626395;
          if (local_48 == local_58) {
                    /* try { // try from 0062645f to 00626477 has its CatchHandler @ 006264b6 */
            FUN_002ca600(&local_58,local_48,lVar15,8,8);
            puVar9 = local_50;
          }
          uVar10 = uVar10 - 1 & uVar10;
          lVar15 = lVar15 + -1;
          puVar9[uVar4] = plVar5;
          local_48 = uVar4 + 1;
        } while (lVar15 != 0);
      }
      local_38[2] = local_48;
      *local_38 = local_58;
      local_38[1] = (ulong)local_50;
      return;
    }
    uVar13 = 8;
  }
  else {
    uVar13 = 0;
  }
                    /* try { // try from 0062638d to 00626394 has its CatchHandler @ 006264d7 */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(uVar13,uVar1);
}

