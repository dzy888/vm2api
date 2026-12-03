// FUN_0053ec70

void FUN_0053ec70(long param_1,long param_2,long param_3)

{
  int iVar1;
  undefined4 uVar2;
  long *plVar3;
  long *plVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  char cVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  char *pcVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  ushort uVar18;
  int *piVar19;
  long lVar20;
  bool bVar21;
  byte bVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  long local_40;
  byte local_38;
  
  LOCK();
  bVar21 = *(int *)(param_1 + 0x538) == 0;
  if (bVar21) {
    *(int *)(param_1 + 0x538) = 1;
  }
  UNLOCK();
  if (bVar21) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0053f1b0;
LAB_0053ecb6:
    bVar8 = 0;
    cVar9 = *(char *)(param_1 + 0x53c);
  }
  else {
    FUN_00694de0(param_1 + 0x538);
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_0053ecb6;
LAB_0053f1b0:
    bVar8 = FUN_00694c00();
    bVar8 = bVar8 ^ 1;
    cVar9 = *(char *)(param_1 + 0x53c);
  }
  if (cVar9 != '\0') {
                    /* try { // try from 0053f1d6 to 0053f1f9 has its CatchHandler @ 0053f270 */
    local_40 = param_1 + 0x538;
    local_38 = bVar8;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("account pool poisoned",0x15,&local_40,&PTR_FUN_0070a308,
                 &PTR_s_src_pool_rs_0070c340);
  }
  if (*(long *)(param_1 + 0x5f0) != 0) {
    uVar10 = FUN_0032d540(*(undefined8 *)(param_1 + 0x5f8),*(undefined8 *)(param_1 + 0x600),param_2)
    ;
    lVar16 = *(long *)(param_1 + 0x5d8);
    bVar22 = (byte)(uVar10 >> 0x39);
    auVar23 = ZEXT216(CONCAT11(bVar22,bVar22));
    auVar23 = pshuflw(auVar23,auVar23,0);
    lVar15 = 0;
    do {
      uVar10 = uVar10 & *(ulong *)(param_1 + 0x5e0);
      auVar25 = *(undefined1 (*) [16])(lVar16 + uVar10);
      auVar28[0] = -(auVar25[0] == auVar23[0]);
      auVar28[1] = -(auVar25[1] == auVar23[1]);
      auVar28[2] = -(auVar25[2] == auVar23[2]);
      auVar28[3] = -(auVar25[3] == auVar23[3]);
      auVar28[4] = -(auVar25[4] == auVar23[4]);
      auVar28[5] = -(auVar25[5] == auVar23[5]);
      auVar28[6] = -(auVar25[6] == auVar23[6]);
      auVar28[7] = -(auVar25[7] == auVar23[7]);
      auVar28[8] = -(auVar25[8] == auVar23[0]);
      auVar28[9] = -(auVar25[9] == auVar23[1]);
      auVar28[10] = -(auVar25[10] == auVar23[2]);
      auVar28[0xb] = -(auVar25[0xb] == auVar23[3]);
      auVar28[0xc] = -(auVar25[0xc] == auVar23[4]);
      auVar28[0xd] = -(auVar25[0xd] == auVar23[5]);
      auVar28[0xe] = -(auVar25[0xe] == auVar23[6]);
      auVar28[0xf] = -(auVar25[0xf] == auVar23[7]);
      uVar18 = (ushort)(SUB161(auVar28 >> 7,0) & 1) | (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar28 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar28 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar28 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar28 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar28 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar28 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar28 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar28 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar28 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar28 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar28 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar28 >> 0x77,0) & 1) << 0xe | (ushort)(auVar28[0xf] >> 7) << 0xf;
      uVar17 = (uint)uVar18;
      while (uVar18 != 0) {
        uVar6 = 0;
        for (uVar7 = uVar17; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
          uVar6 = uVar6 + 1;
        }
        lVar20 = (uVar6 + uVar10 & *(ulong *)(param_1 + 0x5e0)) * -0xe0;
        if (param_2 == *(long *)(lVar16 + -0xe0 + lVar20)) {
          lVar15 = *(long *)(param_3 + 0x600);
          if (lVar15 == 0) {
            lVar11 = 1;
            lVar12 = *(long *)(lVar16 + lVar20 + -0x78);
          }
          else {
            uVar13 = *(undefined8 *)(param_3 + 0x5f8);
            lVar11 = (*(code *)PTR_malloc_00713ae0)(lVar15);
            if (lVar11 == 0) goto LAB_0053f23e;
            (*(code *)PTR_memcpy_00713ae8)(lVar11,uVar13,lVar15);
            lVar12 = *(long *)(lVar16 + lVar20 + -0x78);
          }
          if (0 < lVar12) {
            (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar16 + lVar20 + -0x70));
          }
          lVar16 = lVar16 + lVar20;
          *(long *)(lVar16 + -0x78) = lVar15;
          *(long *)(lVar16 + -0x70) = lVar11;
          *(long *)(lVar16 + -0x68) = lVar15;
          uVar2 = *(undefined4 *)(param_3 + 0x850);
          *(undefined4 *)(lVar16 + -0x48) = 1;
          *(undefined4 *)(lVar16 + -0x44) = uVar2;
          lVar15 = *(long *)(param_3 + 0x648);
          if (lVar15 == 0) {
            lVar12 = 1;
            lVar20 = *(long *)(lVar16 + -0xc0);
          }
          else {
            uVar13 = *(undefined8 *)(param_3 + 0x640);
            lVar12 = (*(code *)PTR_malloc_00713ae0)(lVar15);
            if (lVar12 == 0) goto LAB_0053f23e;
            (*(code *)PTR_memcpy_00713ae8)(lVar12,uVar13,lVar15);
            lVar20 = *(long *)(lVar16 + -0xc0);
          }
          if (lVar20 != 0) {
            (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar16 + -0xb8));
          }
          *(long *)(lVar16 + -0xc0) = lVar15;
          *(long *)(lVar16 + -0xb8) = lVar12;
          *(long *)(lVar16 + -0xb0) = lVar15;
          lVar15 = *(long *)(param_3 + 0x660);
          if (lVar15 == 0) {
            lVar12 = 1;
            lVar20 = *(long *)(lVar16 + -0xa8);
          }
          else {
            uVar13 = *(undefined8 *)(param_3 + 0x658);
            lVar12 = (*(code *)PTR_malloc_00713ae0)(lVar15);
            if (lVar12 == 0) goto LAB_0053f23e;
            (*(code *)PTR_memcpy_00713ae8)(lVar12,uVar13,lVar15);
            lVar20 = *(long *)(lVar16 + -0xa8);
          }
          if (lVar20 != 0) {
            (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar16 + -0xa0));
          }
          *(long *)(lVar16 + -0xa8) = lVar15;
          *(long *)(lVar16 + -0xa0) = lVar12;
          *(long *)(lVar16 + -0x98) = lVar15;
          lVar15 = *(long *)(param_3 + 0x678);
          if (lVar15 == 0) {
            lVar12 = 1;
            lVar20 = *(long *)(lVar16 + -0x90);
          }
          else {
            uVar13 = *(undefined8 *)(param_3 + 0x670);
            lVar12 = (*(code *)PTR_malloc_00713ae0)(lVar15);
            if (lVar12 == 0) {
LAB_0053f23e:
                    /* try { // try from 0053f23e to 0053f24a has its CatchHandler @ 0053f256 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,lVar15);
            }
            (*(code *)PTR_memcpy_00713ae8)(lVar12,uVar13,lVar15);
            lVar20 = *(long *)(lVar16 + -0x90);
          }
          if (lVar20 != 0) {
            (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar16 + -0x88));
          }
          *(long *)(lVar16 + -0x90) = lVar15;
          *(long *)(lVar16 + -0x88) = lVar12;
          *(long *)(lVar16 + -0x80) = lVar15;
          if (*(long *)(param_3 + 0x150) != 0x11) {
            pcVar14 = &DAT_00155670;
            uVar13 = 0x10;
            goto LAB_0053f0f5;
          }
          pcVar14 = *(char **)(param_3 + 0x148);
          auVar23[0] = -(*pcVar14 == s_agy_tui_bridge_v_00155400[0]);
          auVar23[1] = -(pcVar14[1] == s_agy_tui_bridge_v_00155400[1]);
          auVar23[2] = -(pcVar14[2] == s_agy_tui_bridge_v_00155400[2]);
          auVar23[3] = -(pcVar14[3] == s_agy_tui_bridge_v_00155400[3]);
          auVar23[4] = -(pcVar14[4] == s_agy_tui_bridge_v_00155400[4]);
          auVar23[5] = -(pcVar14[5] == s_agy_tui_bridge_v_00155400[5]);
          auVar23[6] = -(pcVar14[6] == s_agy_tui_bridge_v_00155400[6]);
          auVar23[7] = -(pcVar14[7] == s_agy_tui_bridge_v_00155400[7]);
          auVar23[8] = -(pcVar14[8] == s_agy_tui_bridge_v_00155400[8]);
          auVar23[9] = -(pcVar14[9] == s_agy_tui_bridge_v_00155400[9]);
          auVar23[10] = -(pcVar14[10] == s_agy_tui_bridge_v_00155400[10]);
          auVar23[0xb] = -(pcVar14[0xb] == s_agy_tui_bridge_v_00155400[0xb]);
          auVar23[0xc] = -(pcVar14[0xc] == s_agy_tui_bridge_v_00155400[0xc]);
          auVar23[0xd] = -(pcVar14[0xd] == s_agy_tui_bridge_v_00155400[0xd]);
          auVar23[0xe] = -(pcVar14[0xe] == s_agy_tui_bridge_v_00155400[0xe]);
          auVar23[0xf] = -(pcVar14[0xf] == s_agy_tui_bridge_v_00155400[0xf]);
          auVar25[0] = -(pcVar14[0x10] == DAT_00153220);
          auVar25[1] = -(UNK_00153221 == '\0');
          auVar25[2] = -(UNK_00153222 == '\0');
          auVar25[3] = -(UNK_00153223 == '\0');
          auVar25[4] = -(UNK_00153224 == '\0');
          auVar25[5] = -(UNK_00153225 == '\0');
          auVar25[6] = -(UNK_00153226 == '\0');
          auVar25[7] = -(UNK_00153227 == '\0');
          auVar25[8] = -(UNK_00153228 == '\0');
          auVar25[9] = -(UNK_00153229 == '\0');
          auVar25[10] = -(UNK_0015322a == '\0');
          auVar25[0xb] = -(UNK_0015322b == '\0');
          auVar25[0xc] = -(UNK_0015322c == '\0');
          auVar25[0xd] = -(UNK_0015322d == '\0');
          auVar25[0xe] = -(UNK_0015322e == '\0');
          auVar25[0xf] = -(UNK_0015322f == '\0');
          auVar25 = auVar25 & auVar23;
          if (((ushort)((ushort)(SUB161(auVar25 >> 7,0) & 1) |
                        (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1 |
                        (ushort)(SUB161(auVar25 >> 0x17,0) & 1) << 2 |
                        (ushort)(SUB161(auVar25 >> 0x1f,0) & 1) << 3 |
                        (ushort)(SUB161(auVar25 >> 0x27,0) & 1) << 4 |
                        (ushort)(SUB161(auVar25 >> 0x2f,0) & 1) << 5 |
                        (ushort)(SUB161(auVar25 >> 0x37,0) & 1) << 6 |
                        (ushort)(SUB161(auVar25 >> 0x3f,0) & 1) << 7 |
                        (ushort)(SUB161(auVar25 >> 0x47,0) & 1) << 8 |
                        (ushort)(SUB161(auVar25 >> 0x4f,0) & 1) << 9 |
                        (ushort)(SUB161(auVar25 >> 0x57,0) & 1) << 10 |
                        (ushort)(SUB161(auVar25 >> 0x5f,0) & 1) << 0xb |
                        (ushort)(SUB161(auVar25 >> 0x67,0) & 1) << 0xc |
                        (ushort)(SUB161(auVar25 >> 0x6f,0) & 1) << 0xd |
                        (ushort)(SUB161(auVar25 >> 0x77,0) & 1) << 0xe |
                       (ushort)(byte)(auVar25[0xf] >> 7) << 0xf) == 0xffff) &&
             ((int)*(undefined8 *)(param_3 + 0x80) != 2)) {
            pcVar14 = "memfd_ring_v2";
            uVar13 = 0xd;
            goto LAB_0053f0f5;
          }
          auVar26[0] = -(*pcVar14 == 'a');
          auVar26[1] = -(pcVar14[1] == 'g');
          auVar26[2] = -(pcVar14[2] == 'y');
          auVar26[3] = -(pcVar14[3] == '_');
          auVar26[4] = -(pcVar14[4] == 't');
          auVar26[5] = -(pcVar14[5] == 'u');
          auVar26[6] = -(pcVar14[6] == 'i');
          auVar26[7] = -(pcVar14[7] == '_');
          auVar26[8] = -(pcVar14[8] == 'b');
          auVar26[9] = -(pcVar14[9] == 'r');
          auVar26[10] = -(pcVar14[10] == 'i');
          auVar26[0xb] = -(pcVar14[0xb] == 'd');
          auVar26[0xc] = -(pcVar14[0xc] == 'g');
          auVar26[0xd] = -(pcVar14[0xd] == 'e');
          auVar26[0xe] = -(pcVar14[0xe] == '_');
          auVar26[0xf] = -(pcVar14[0xf] == 'v');
          auVar24[0] = -(pcVar14[0x10] == DAT_00152de0);
          auVar24[1] = -(UNK_00152de1 == '\0');
          auVar24[2] = -(UNK_00152de2 == '\0');
          auVar24[3] = -(UNK_00152de3 == '\0');
          auVar24[4] = -(UNK_00152de4 == '\0');
          auVar24[5] = -(UNK_00152de5 == '\0');
          auVar24[6] = -(UNK_00152de6 == '\0');
          auVar24[7] = -(UNK_00152de7 == '\0');
          auVar24[8] = -(UNK_00152de8 == '\0');
          auVar24[9] = -(UNK_00152de9 == '\0');
          auVar24[10] = -(UNK_00152dea == '\0');
          auVar24[0xb] = -(UNK_00152deb == '\0');
          auVar24[0xc] = -(UNK_00152dec == '\0');
          auVar24[0xd] = -(UNK_00152ded == '\0');
          auVar24[0xe] = -(UNK_00152dee == '\0');
          auVar24[0xf] = -(UNK_00152def == '\0');
          auVar24 = auVar24 & auVar26;
          pcVar14 = &DAT_00155670;
          uVar13 = 0x10;
          if ((ushort)((ushort)(SUB161(auVar24 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar24 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar24 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar24 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar24 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar24 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar24 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar24 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar24 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar24 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe |
                      (ushort)(byte)(auVar24[0xf] >> 7) << 0xf) != 0xffff) goto LAB_0053f0f5;
          if (*(long *)(param_3 + 0xe8) == 0) goto LAB_0053f0ed;
          lVar15 = 0;
          goto LAB_0053f0c9;
        }
        uVar18 = (ushort)(uVar17 - 1) & (ushort)uVar17;
        uVar17 = CONCAT22((short)(uVar17 - 1 >> 0x10),uVar18);
      }
      auVar27[0] = -(auVar25[0] == -1);
      auVar27[1] = -(auVar25[1] == -1);
      auVar27[2] = -(auVar25[2] == -1);
      auVar27[3] = -(auVar25[3] == -1);
      auVar27[4] = -(auVar25[4] == -1);
      auVar27[5] = -(auVar25[5] == -1);
      auVar27[6] = -(auVar25[6] == -1);
      auVar27[7] = -(auVar25[7] == -1);
      auVar27[8] = -(auVar25[8] == -1);
      auVar27[9] = -(auVar25[9] == -1);
      auVar27[10] = -(auVar25[10] == -1);
      auVar27[0xb] = -(auVar25[0xb] == -1);
      auVar27[0xc] = -(auVar25[0xc] == -1);
      auVar27[0xd] = -(auVar25[0xd] == -1);
      auVar27[0xe] = -(auVar25[0xe] == -1);
      auVar27[0xf] = -(auVar25[0xf] == -1);
      if ((((((((((((((((SUB161(auVar27 >> 7,0) & 1) != 0 || (SUB161(auVar27 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar27 >> 0x17,0) & 1) != 0) || (SUB161(auVar27 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar27 >> 0x27,0) & 1) != 0) || (SUB161(auVar27 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar27 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar27 >> 0x3f,0) & 1) != 0) || (SUB161(auVar27 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar27 >> 0x4f,0) & 1) != 0) || (SUB161(auVar27 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar27 >> 0x5f,0) & 1) != 0) || (SUB161(auVar27 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar27 >> 0x6f,0) & 1) != 0) || (SUB161(auVar27 >> 0x77,0) & 1) != 0) ||
          auVar27[0xf] < '\0') break;
      uVar10 = uVar10 + lVar15 + 0x10;
      lVar15 = lVar15 + 0x10;
    } while( true );
  }
  goto LAB_0053f15c;
LAB_0053f0ed:
  uVar13 = 0xb;
  pcVar14 = "file_shm_v1";
  goto LAB_0053f0f5;
  while (lVar15 = lVar15 + 0x18, *(long *)(param_3 + 0xe8) * 0x18 != lVar15) {
LAB_0053f0c9:
    if ((*(long *)(*(long *)(param_3 + 0xe0) + 0x10 + lVar15) == 6) &&
       (piVar19 = *(int **)(*(long *)(param_3 + 0xe0) + 8 + lVar15),
       (short)piVar19[1] == 0x3176 && *piVar19 == 0x5f6d6873)) goto LAB_0053f0ed;
  }
LAB_0053f0f5:
  *(char **)(lVar16 + -0x30) = pcVar14;
  *(undefined8 *)(lVar16 + -0x28) = uVar13;
  plVar3 = *(long **)(param_3 + 0x818);
  LOCK();
  lVar15 = *plVar3;
  *plVar3 = *plVar3 + 1;
  UNLOCK();
  if (*plVar3 != 0 && SCARRY8(lVar15,1) == *plVar3 < 0) {
    plVar4 = *(long **)(lVar16 + -0x10);
    if (plVar4 != (long *)0x0) {
      LOCK();
      *plVar4 = *plVar4 + -1;
      UNLOCK();
      if (*plVar4 == 0) {
                    /* try { // try from 0053f121 to 0053f125 has its CatchHandler @ 0053f24d */
        FUN_00554d60(*(undefined8 *)(lVar16 + -0x10));
      }
    }
    *(long **)(lVar16 + -0x10) = plVar3;
    plVar3 = *(long **)(param_3 + 0x830);
    LOCK();
    lVar15 = *plVar3;
    *plVar3 = *plVar3 + 1;
    UNLOCK();
    if (*plVar3 != 0 && SCARRY8(lVar15,1) == *plVar3 < 0) {
      plVar4 = *(long **)(lVar16 + -8);
      if (plVar4 != (long *)0x0) {
        LOCK();
        *plVar4 = *plVar4 + -1;
        UNLOCK();
        if (*plVar4 == 0) {
          FUN_00554c00(*(undefined8 *)(lVar16 + -8));
        }
      }
      *(long **)(lVar16 + -8) = plVar3;
LAB_0053f15c:
      piVar19 = (int *)(param_1 + 0x538);
      if (((bVar8 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar9 = FUN_00694c00(), cVar9 == '\0')) {
        *(undefined1 *)(param_1 + 0x53c) = 1;
      }
      LOCK();
      iVar1 = *piVar19;
      *piVar19 = 0;
      UNLOCK();
      if (iVar1 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,piVar19,0x81,1);
        return;
      }
      return;
    }
  }
                    /* WARNING: Does not return */
  pcVar5 = (code *)invalidInstructionException();
  (*pcVar5)();
}

