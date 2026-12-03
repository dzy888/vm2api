// FUN_00627e50

void FUN_00627e50(long *param_1,long param_2)

{
  int *piVar1;
  undefined1 auVar2 [16];
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  bool bVar10;
  uint uVar11;
  uint uVar12;
  char cVar13;
  ushort uVar14;
  int iVar15;
  ulong uVar16;
  long lVar17;
  uint uVar18;
  long lVar19;
  long lVar20;
  byte bVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  byte local_9c;
  
  lVar3 = *(long *)(param_2 + 0x20);
  plVar4 = *(long **)(param_2 + 0x28);
  piVar1 = (int *)(lVar3 + 0x328);
  do {
    puVar5 = *(undefined8 **)(param_2 + 8);
    if (puVar5 == *(undefined8 **)(param_2 + 0x18)) {
      *param_1 = -1;
      return;
    }
    plVar6 = (long *)*puVar5;
    *(undefined8 **)(param_2 + 8) = puVar5 + 1;
    if ((*(char *)((long)plVar6 + 0x313) == '\x01') && ((char)plVar6[0x1c] == '\0')) {
      LOCK();
      iVar15 = *piVar1;
      if (iVar15 == 0) {
        *piVar1 = 1;
      }
      UNLOCK();
      if (iVar15 == 0) {
        if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006280b2;
LAB_00627ee8:
        local_9c = 0;
        lVar7 = *(long *)(lVar3 + 0x348);
      }
      else {
        FUN_00694de0(piVar1);
        if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_00627ee8;
LAB_006280b2:
        local_9c = FUN_00694c00();
        local_9c = local_9c ^ 1;
        lVar7 = *(long *)(lVar3 + 0x348);
      }
      bVar10 = true;
      if (lVar7 != 0) {
        lVar7 = plVar6[0x1e];
        lVar17 = plVar6[0x1f];
        uVar16 = FUN_0032ced0(*(undefined8 *)(lVar3 + 0x350));
        lVar8 = *(long *)(lVar3 + 0x330);
        uVar9 = *(ulong *)(lVar3 + 0x338);
        bVar21 = (byte)(uVar16 >> 0x39);
        auVar22 = ZEXT216(CONCAT11(bVar21,bVar21));
        auVar22 = pshuflw(auVar22,auVar22,0);
        lVar20 = 0;
        while( true ) {
          uVar16 = uVar16 & uVar9;
          auVar2 = *(undefined1 (*) [16])(lVar8 + uVar16);
          auVar23[0] = -(auVar2[0] == auVar22[0]);
          auVar23[1] = -(auVar2[1] == auVar22[1]);
          auVar23[2] = -(auVar2[2] == auVar22[2]);
          auVar23[3] = -(auVar2[3] == auVar22[3]);
          auVar23[4] = -(auVar2[4] == auVar22[4]);
          auVar23[5] = -(auVar2[5] == auVar22[5]);
          auVar23[6] = -(auVar2[6] == auVar22[6]);
          auVar23[7] = -(auVar2[7] == auVar22[7]);
          auVar23[8] = -(auVar2[8] == auVar22[0]);
          auVar23[9] = -(auVar2[9] == auVar22[1]);
          auVar23[10] = -(auVar2[10] == auVar22[2]);
          auVar23[0xb] = -(auVar2[0xb] == auVar22[3]);
          auVar23[0xc] = -(auVar2[0xc] == auVar22[4]);
          auVar23[0xd] = -(auVar2[0xd] == auVar22[5]);
          auVar23[0xe] = -(auVar2[0xe] == auVar22[6]);
          auVar23[0xf] = -(auVar2[0xf] == auVar22[7]);
          uVar14 = (ushort)(SUB161(auVar23 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar23 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar23 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar23 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar23 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar23 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar23 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar23 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar23 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar23 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar23 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar23 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar23 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar23 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar23 >> 0x77,0) & 1) << 0xe |
                   (ushort)(auVar23[0xf] >> 7) << 0xf;
          uVar18 = (uint)uVar14;
          if (uVar14 != 0) {
            do {
              uVar11 = 0;
              for (uVar12 = uVar18; (uVar12 & 1) == 0; uVar12 = uVar12 >> 1 | 0x80000000) {
                uVar11 = uVar11 + 1;
              }
              lVar19 = (uVar11 + uVar16 & uVar9) * -0x30;
              if (lVar17 == *(long *)(lVar8 + -0x20 + lVar19)) {
                lVar19 = lVar19 + lVar8;
                iVar15 = (*(code *)PTR_bcmp_00713b08)(lVar7,*(undefined8 *)(lVar19 + -0x28));
                if (iVar15 == 0) {
                  lVar7 = *plVar4;
                  bVar10 = *(long *)(lVar19 + -0x18) <= lVar7;
                  if (*(long *)(lVar19 + -0x18) == lVar7) {
                    bVar10 = *(uint *)(lVar19 + -0x10) <= *(uint *)(plVar4 + 1);
                  }
                  goto LAB_00628059;
                }
              }
              uVar14 = (ushort)(uVar18 - 1) & (ushort)uVar18;
              uVar18 = CONCAT22((short)(uVar18 - 1 >> 0x10),uVar14);
            } while (uVar14 != 0);
          }
          bVar10 = true;
          auVar24[0] = -(auVar2[0] == -1);
          auVar24[1] = -(auVar2[1] == -1);
          auVar24[2] = -(auVar2[2] == -1);
          auVar24[3] = -(auVar2[3] == -1);
          auVar24[4] = -(auVar2[4] == -1);
          auVar24[5] = -(auVar2[5] == -1);
          auVar24[6] = -(auVar2[6] == -1);
          auVar24[7] = -(auVar2[7] == -1);
          auVar24[8] = -(auVar2[8] == -1);
          auVar24[9] = -(auVar2[9] == -1);
          auVar24[10] = -(auVar2[10] == -1);
          auVar24[0xb] = -(auVar2[0xb] == -1);
          auVar24[0xc] = -(auVar2[0xc] == -1);
          auVar24[0xd] = -(auVar2[0xd] == -1);
          auVar24[0xe] = -(auVar2[0xe] == -1);
          auVar24[0xf] = -(auVar2[0xf] == -1);
          if ((((((((((((((((SUB161(auVar24 >> 7,0) & 1) != 0 || (SUB161(auVar24 >> 0xf,0) & 1) != 0
                           ) || (SUB161(auVar24 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar24 >> 0x1f,0) & 1) != 0) ||
                        (SUB161(auVar24 >> 0x27,0) & 1) != 0) ||
                       (SUB161(auVar24 >> 0x2f,0) & 1) != 0) || (SUB161(auVar24 >> 0x37,0) & 1) != 0
                      ) || (SUB161(auVar24 >> 0x3f,0) & 1) != 0) ||
                    (SUB161(auVar24 >> 0x47,0) & 1) != 0) || (SUB161(auVar24 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar24 >> 0x57,0) & 1) != 0) || (SUB161(auVar24 >> 0x5f,0) & 1) != 0)
                || (SUB161(auVar24 >> 0x67,0) & 1) != 0) || (SUB161(auVar24 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar24 >> 0x77,0) & 1) != 0) || auVar24[0xf] < '\0') break;
          uVar16 = uVar16 + lVar20 + 0x10;
          lVar20 = lVar20 + 0x10;
        }
      }
LAB_00628059:
      if (((local_9c == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar13 = FUN_00694c00(), cVar13 == '\0')) {
        *(undefined1 *)(lVar3 + 0x32c) = 1;
      }
      LOCK();
      iVar15 = *piVar1;
      *piVar1 = 0;
      UNLOCK();
      if (iVar15 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
      }
      if (bVar10) {
        lVar3 = plVar6[0x1f];
        if (lVar3 == 0) {
          lVar17 = 1;
          LOCK();
          *plVar6 = *plVar6 + -1;
          lVar7 = *plVar6;
          UNLOCK();
        }
        else {
          lVar7 = plVar6[0x1e];
          lVar17 = (*(code *)PTR_malloc_00713ae0)(lVar3);
          if (lVar17 == 0) {
                    /* try { // try from 00628198 to 006281a4 has its CatchHandler @ 006281a7 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar3);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar17,lVar7,lVar3);
          LOCK();
          *plVar6 = *plVar6 + -1;
          lVar7 = *plVar6;
          UNLOCK();
        }
        if (lVar7 == 0) {
          FUN_00554f70(plVar6);
        }
        *param_1 = lVar3;
        param_1[1] = lVar17;
        param_1[2] = lVar3;
        return;
      }
    }
    LOCK();
    *plVar6 = *plVar6 + -1;
    UNLOCK();
    if (*plVar6 == 0) {
      FUN_00554f70(plVar6);
    }
  } while( true );
}

