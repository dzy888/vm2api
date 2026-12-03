// FUN_002654b0

void FUN_002654b0(long param_1)

{
  undefined1 auVar1 [16];
  char cVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  undefined *puVar8;
  ulong uVar9;
  uint uVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  undefined1 (*pauVar14) [16];
  undefined1 (*pauVar15) [16];
  
  switch(*(undefined1 *)(param_1 + 0xda1)) {
  case 0:
    if (*(long *)(param_1 + 0x60) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x68));
    }
                    /* try { // try from 0026585f to 00265863 has its CatchHandler @ 00266ee8 */
    FUN_0024e980(param_1 + 0x308);
                    /* try { // try from 0026586b to 0026586f has its CatchHandler @ 00266e22 */
    FUN_002552f0(param_1 + 0x2c0);
    puVar8 = PTR_free_00713af8;
    lVar13 = *(long *)(param_1 + 0x2d0);
    if (lVar13 != 0) {
      lVar12 = *(long *)(param_1 + 0x2e0);
      if (lVar12 != 0) {
        pauVar14 = *(undefined1 (**) [16])(param_1 + 0x2c8);
        auVar1 = *pauVar14;
        pauVar15 = pauVar14 + 1;
        uVar10 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                                 (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                                 (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                                 (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                                 (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                                 (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                                 (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                                 (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                                 (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                                 (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                                 (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                                 (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                                 (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                                 (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                                 (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                                (ushort)(byte)(auVar1[0xf] >> 7) << 0xf);
        do {
          if ((short)uVar10 == 0) {
            do {
              auVar1 = *pauVar15;
              pauVar14 = pauVar14 + -0x18;
              pauVar15 = pauVar15 + 1;
              uVar10 = (ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                                (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                                (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                                (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                                (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                                (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                                (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                                (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                                (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                                (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                                (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                                (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                                (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                                (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                                (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                               (ushort)(byte)(auVar1[0xf] >> 7) << 0xf) ^ 0xffff;
            } while (uVar10 == 0);
          }
          uVar6 = 0;
          for (uVar7 = uVar10; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
            uVar6 = uVar6 + 1;
          }
          if (*(long *)((long)pauVar14 + (ulong)uVar6 * -0x18 + -0x18) != 0) {
            (*(code *)puVar8)(*(undefined8 *)((long)pauVar14 + (ulong)uVar6 * -0x18 + -0x10));
          }
          uVar10 = uVar10 - 1 & uVar10;
          lVar12 = lVar12 + -1;
        } while (lVar12 != 0);
      }
      uVar9 = lVar13 * 0x18 + 0x27U & 0xfffffffffffffff0;
      if (lVar13 + uVar9 != -0x11) {
        (*(code *)PTR_free_00713af8)(*(long *)(param_1 + 0x2c8) - uVar9);
      }
    }
    if (*(long *)(param_1 + 0x78) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x80));
    }
    FUN_00277ed0(param_1 + 0x90);
    return;
  default:
    goto switchD_002654dd_caseD_1;
  case 3:
                    /* try { // try from 00265aab to 00265aaf has its CatchHandler @ 00266e8e */
    FUN_00285d60(param_1 + 0xdd0);
    goto LAB_002668cc;
  case 4:
    if (*(char *)(param_1 + 0x1109) != '\x03') {
      if ((*(char *)(param_1 + 0x1109) != '\0') || (*(long *)(param_1 + 0xdc8) == 0))
      goto LAB_002666fc;
      lVar13 = *(long *)(param_1 + 0xdd0);
      goto LAB_002666f6;
    }
                    /* try { // try from 002661b5 to 002661b9 has its CatchHandler @ 00266d6b */
    FUN_00286240(param_1 + 0xe50);
    *(undefined1 *)(param_1 + 0x110c) = 0;
    goto LAB_002666fc;
  case 5:
    if (*(long *)(param_1 + 0xdc8) != 2) {
      if (*(long *)(param_1 + 0xdc8) == 0) {
        plVar3 = *(long **)(param_1 + 0xdd0);
        LOCK();
        *plVar3 = *plVar3 + -1;
        UNLOCK();
        if (*plVar3 == 0) {
                    /* try { // try from 00266310 to 00266314 has its CatchHandler @ 00266cb9 */
          FUN_006d78f0(*(undefined8 *)(param_1 + 0xdd0));
        }
      }
      else {
        plVar3 = *(long **)(param_1 + 0xdd0);
        LOCK();
        *plVar3 = *plVar3 + -1;
        UNLOCK();
        if (*plVar3 == 0) {
                    /* try { // try from 00265bc1 to 00265bc5 has its CatchHandler @ 00266cb9 */
          FUN_006d7950(*(undefined8 *)(param_1 + 0xdd0));
        }
      }
                    /* try { // try from 0026631c to 00266320 has its CatchHandler @ 00266dc3 */
      FUN_00245620(param_1 + 0xdd8);
    }
    goto LAB_002666b1;
  case 6:
    if (*(char *)(param_1 + 0xfc8) == '\x03') {
      if (*(char *)(param_1 + 0xfc0) == '\x03') {
                    /* try { // try from 002666a4 to 002666a8 has its CatchHandler @ 00266b84 */
        FUN_0024f120(param_1 + 0xf48);
        *(undefined1 *)(param_1 + 0xfc1) = 0;
      }
      else if (*(char *)(param_1 + 0xfc0) == '\0') {
                    /* try { // try from 00265b16 to 00265b1a has its CatchHandler @ 00266bf2 */
        FUN_00281130(param_1 + 0xee0);
      }
    }
LAB_002666b1:
    if (0 < *(long *)(param_1 + 0x938)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x940));
    }
    if (0 < *(long *)(param_1 + 0x950)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x958));
    }
    lVar13 = *(long *)(param_1 + 0x968);
    if (lVar13 != 0) {
                    /* try { // try from 002666eb to 002666f2 has its CatchHandler @ 00266ffb */
      FUN_00280a50(lVar13);
LAB_002666f6:
      (*(code *)PTR_free_00713af8)(lVar13);
    }
LAB_002666fc:
    lVar13 = *(long *)(param_1 + 0x878);
    lVar12 = *(long *)(param_1 + 0x880);
    *(undefined1 *)(param_1 + 0xda8) = 0;
    *(undefined8 *)(param_1 + 0x878) = 8;
    *(undefined8 *)(param_1 + 0x880) = 8;
    puVar8 = PTR_free_00713af8;
    lVar4 = *(long *)(param_1 + 0x888);
    if (lVar12 != lVar13) {
      uVar9 = (ulong)(lVar12 - lVar13) / 0x18;
      puVar11 = (undefined8 *)(lVar13 + 8);
      do {
        if (puVar11[-1] != 0) {
          (*(code *)puVar8)(*puVar11);
        }
        puVar11 = puVar11 + 3;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    lVar13 = *(long *)(param_1 + 0x898);
    if (lVar13 == 0) goto LAB_002668ad;
    lVar12 = *(long *)(lVar4 + 0x10);
    if (*(long *)(param_1 + 0x890) != lVar12) {
      (*(code *)PTR_memmove_00713b20)
                (*(long *)(lVar4 + 8) + lVar12 * 0x18,
                 *(long *)(lVar4 + 8) + *(long *)(param_1 + 0x890) * 0x18,lVar13 * 0x18);
    }
    *(long *)(lVar4 + 0x10) = lVar12 + lVar13;
    lVar13 = *(long *)(param_1 + 0x810);
    goto joined_r0x002665c2;
  case 7:
    if (*(long *)(param_1 + 0xdc8) != 2) {
      if (*(long *)(param_1 + 0xdc8) == 0) {
        plVar3 = *(long **)(param_1 + 0xdd0);
        LOCK();
        *plVar3 = *plVar3 + -1;
        UNLOCK();
        if (*plVar3 == 0) {
                    /* try { // try from 002662e6 to 002662ea has its CatchHandler @ 00266cd5 */
          FUN_006d78f0(*(undefined8 *)(param_1 + 0xdd0));
        }
      }
      else {
        plVar3 = *(long **)(param_1 + 0xdd0);
        LOCK();
        *plVar3 = *plVar3 + -1;
        UNLOCK();
        if (*plVar3 == 0) {
                    /* try { // try from 00265b85 to 00265b89 has its CatchHandler @ 00266cd5 */
          FUN_006d7950(*(undefined8 *)(param_1 + 0xdd0));
        }
      }
                    /* try { // try from 002662f2 to 002662f6 has its CatchHandler @ 00266dda */
      FUN_00245620(param_1 + 0xdd8);
    }
    goto LAB_002667f9;
  case 8:
    if (*(long *)(param_1 + 0xdc8) != 2) {
      if (*(long *)(param_1 + 0xdc8) == 0) {
        plVar3 = *(long **)(param_1 + 0xdd0);
        LOCK();
        *plVar3 = *plVar3 + -1;
        UNLOCK();
        if (*plVar3 == 0) {
                    /* try { // try from 0026638e to 00266392 has its CatchHandler @ 00266c65 */
          FUN_006d78f0(*(undefined8 *)(param_1 + 0xdd0));
        }
      }
      else {
        plVar3 = *(long **)(param_1 + 0xdd0);
        LOCK();
        *plVar3 = *plVar3 + -1;
        UNLOCK();
        if (*plVar3 == 0) {
                    /* try { // try from 00265ca8 to 00265cac has its CatchHandler @ 00266c65 */
          FUN_006d7950(*(undefined8 *)(param_1 + 0xdd0));
        }
      }
                    /* try { // try from 0026639a to 0026639e has its CatchHandler @ 00266d93 */
      FUN_00245620(param_1 + 0xdd8);
    }
    goto LAB_002667f9;
  case 9:
    if (*(char *)(param_1 + 0xfc8) == '\x03') {
      if (*(char *)(param_1 + 0xfc0) == '\x03') {
                    /* try { // try from 002667ec to 002667f0 has its CatchHandler @ 00266b71 */
        FUN_0024f120(param_1 + 0xf48);
        *(undefined1 *)(param_1 + 0xfc1) = 0;
      }
      else if (*(char *)(param_1 + 0xfc0) == '\0') {
                    /* try { // try from 00265d40 to 00265d44 has its CatchHandler @ 00266bed */
        FUN_00281130(param_1 + 0xee0);
      }
    }
    goto LAB_002667f9;
  case 10:
    if (*(char *)(param_1 + 0xe69) == '\x03') {
      if (0 < *(long *)(param_1 + 0xe48)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xe50));
      }
      *(undefined1 *)(param_1 + 0xe68) = 0;
      if (0 < *(long *)(param_1 + 0xe30)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xe38));
      }
      if (0 < *(long *)(param_1 + 0xe18)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xe20));
      }
    }
LAB_002667f9:
    if (*(long *)(param_1 + 0x9b0) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x9b8));
    }
LAB_002668a1:
                    /* try { // try from 002668a8 to 002668ac has its CatchHandler @ 00267118 */
    FUN_00281130(param_1 + 0x978);
LAB_002668ad:
    lVar13 = *(long *)(param_1 + 0x810);
    goto joined_r0x002665c2;
  case 0xb:
    if (*(long *)(param_1 + 0xdc8) != 2) {
      if (*(long *)(param_1 + 0xdc8) == 0) {
        plVar3 = *(long **)(param_1 + 0xdd0);
        LOCK();
        *plVar3 = *plVar3 + -1;
        UNLOCK();
        if (*plVar3 == 0) {
                    /* try { // try from 002663b8 to 002663bc has its CatchHandler @ 00266c49 */
          FUN_006d78f0(*(undefined8 *)(param_1 + 0xdd0));
        }
      }
      else {
        plVar3 = *(long **)(param_1 + 0xdd0);
        LOCK();
        *plVar3 = *plVar3 + -1;
        UNLOCK();
        if (*plVar3 == 0) {
                    /* try { // try from 00265d8d to 00265d91 has its CatchHandler @ 00266c49 */
          FUN_006d7950(*(undefined8 *)(param_1 + 0xdd0));
        }
      }
                    /* try { // try from 002663c4 to 002663c8 has its CatchHandler @ 00266d88 */
      FUN_00245620(param_1 + 0xdd8);
    }
    goto LAB_00266878;
  case 0xc:
    if (*(char *)(param_1 + 0xfc8) == '\x03') {
      if (*(char *)(param_1 + 0xfc0) == '\x03') {
                    /* try { // try from 002665d4 to 002665d8 has its CatchHandler @ 00266baa */
        FUN_0024f120(param_1 + 0xf48);
        *(undefined1 *)(param_1 + 0xfc1) = 0;
      }
      else if (*(char *)(param_1 + 0xfc0) == '\0') {
                    /* try { // try from 002657c6 to 002657ca has its CatchHandler @ 00266c02 */
        FUN_00281130(param_1 + 0xee0);
      }
    }
    goto LAB_00266878;
  case 0xd:
    if (*(char *)(param_1 + 0x1109) != '\x03') {
      if ((*(char *)(param_1 + 0x1109) != '\0') || (*(long *)(param_1 + 0xdc8) == 0))
      goto LAB_00266481;
      lVar13 = *(long *)(param_1 + 0xdd0);
      goto LAB_0026647b;
    }
                    /* try { // try from 002661ce to 002661d2 has its CatchHandler @ 00266d58 */
    FUN_00286240(param_1 + 0xe50);
    *(undefined1 *)(param_1 + 0x110c) = 0;
    goto LAB_00266481;
  case 0xe:
    if (*(long *)(param_1 + 0xdc8) != 2) {
      if (*(long *)(param_1 + 0xdc8) == 0) {
        plVar3 = *(long **)(param_1 + 0xdd0);
        LOCK();
        *plVar3 = *plVar3 + -1;
        UNLOCK();
        if (*plVar3 == 0) {
                    /* try { // try from 00266234 to 00266238 has its CatchHandler @ 00266d0d */
          FUN_006d78f0(*(undefined8 *)(param_1 + 0xdd0));
        }
      }
      else {
        plVar3 = *(long **)(param_1 + 0xdd0);
        LOCK();
        *plVar3 = *plVar3 + -1;
        UNLOCK();
        if (*plVar3 == 0) {
                    /* try { // try from 0026598f to 00265993 has its CatchHandler @ 00266d0d */
          FUN_006d7950(*(undefined8 *)(param_1 + 0xdd0));
        }
      }
                    /* try { // try from 00266240 to 00266244 has its CatchHandler @ 00266e02 */
      FUN_00245620(param_1 + 0xdd8);
    }
    goto LAB_00266436;
  case 0xf:
    if (*(char *)(param_1 + 0xfc8) == '\x03') {
      if (*(char *)(param_1 + 0xfc0) == '\x03') {
                    /* try { // try from 00266429 to 0026642d has its CatchHandler @ 00266bd0 */
        FUN_0024f120(param_1 + 0xf48);
        *(undefined1 *)(param_1 + 0xfc1) = 0;
      }
      else if (*(char *)(param_1 + 0xfc0) == '\0') {
                    /* try { // try from 00265671 to 00265675 has its CatchHandler @ 00266c0c */
        FUN_00281130(param_1 + 0xee0);
      }
    }
LAB_00266436:
    if (0 < *(long *)(param_1 + 0xac8)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xad0));
    }
    if (0 < *(long *)(param_1 + 0xae0)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xae8));
    }
    lVar13 = *(long *)(param_1 + 0xaf8);
    if (lVar13 != 0) {
                    /* try { // try from 00266470 to 00266477 has its CatchHandler @ 00267036 */
      FUN_00280a50(lVar13);
LAB_0026647b:
      (*(code *)PTR_free_00713af8)(lVar13);
    }
LAB_00266481:
    lVar13 = *(long *)(param_1 + 0xa08);
    lVar12 = *(long *)(param_1 + 0xa10);
    *(undefined1 *)(param_1 + 0xda9) = 0;
    *(undefined8 *)(param_1 + 0xa08) = 8;
    *(undefined8 *)(param_1 + 0xa10) = 8;
    puVar8 = PTR_free_00713af8;
    lVar4 = *(long *)(param_1 + 0xa18);
    if (lVar12 != lVar13) {
      uVar9 = (ulong)(lVar12 - lVar13) / 0x18;
      puVar11 = (undefined8 *)(lVar13 + 8);
      do {
        if (puVar11[-1] != 0) {
          (*(code *)puVar8)(*puVar11);
        }
        puVar11 = puVar11 + 3;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    lVar13 = *(long *)(param_1 + 0xa28);
    if (lVar13 != 0) {
      lVar12 = *(long *)(lVar4 + 0x10);
      if (*(long *)(param_1 + 0xa20) != lVar12) {
        (*(code *)PTR_memmove_00713b20)
                  (*(long *)(lVar4 + 8) + lVar12 * 0x18,
                   *(long *)(lVar4 + 8) + *(long *)(param_1 + 0xa20) * 0x18,lVar13 * 0x18);
      }
      *(long *)(lVar4 + 0x10) = lVar12 + lVar13;
    }
    goto LAB_00266878;
  case 0x10:
    if (*(char *)(param_1 + 0x1109) == '\x03') {
                    /* try { // try from 002661e7 to 002661eb has its CatchHandler @ 00266d45 */
      FUN_00286240(param_1 + 0xe50);
      *(undefined1 *)(param_1 + 0x110c) = 0;
      goto LAB_00266878;
    }
    if ((*(char *)(param_1 + 0x1109) != '\0') || (*(long *)(param_1 + 0xdc8) == 0))
    goto LAB_00266878;
    lVar13 = *(long *)(param_1 + 0xdd0);
    goto LAB_00266872;
  case 0x11:
    if (*(long *)(param_1 + 0xdc8) != 2) {
      if (*(long *)(param_1 + 0xdc8) == 0) {
        plVar3 = *(long **)(param_1 + 0xdd0);
        LOCK();
        *plVar3 = *plVar3 + -1;
        UNLOCK();
        if (*plVar3 == 0) {
                    /* try { // try from 00266364 to 00266368 has its CatchHandler @ 00266c81 */
          FUN_006d78f0(*(undefined8 *)(param_1 + 0xdd0));
        }
      }
      else {
        plVar3 = *(long **)(param_1 + 0xdd0);
        LOCK();
        *plVar3 = *plVar3 + -1;
        UNLOCK();
        if (*plVar3 == 0) {
                    /* try { // try from 00265c6c to 00265c70 has its CatchHandler @ 00266c81 */
          FUN_006d7950(*(undefined8 *)(param_1 + 0xdd0));
        }
      }
                    /* try { // try from 00266370 to 00266374 has its CatchHandler @ 00266d95 */
      FUN_00245620(param_1 + 0xdd8);
    }
    goto LAB_0026682d;
  case 0x12:
    if (*(char *)(param_1 + 0xfc8) == '\x03') {
      if (*(char *)(param_1 + 0xfc0) == '\x03') {
                    /* try { // try from 00266820 to 00266824 has its CatchHandler @ 00266b5e */
        FUN_0024f120(param_1 + 0xf48);
        *(undefined1 *)(param_1 + 0xfc1) = 0;
      }
      else if (*(char *)(param_1 + 0xfc0) == '\0') {
                    /* try { // try from 00265e53 to 00265e57 has its CatchHandler @ 00266be8 */
        FUN_00281130(param_1 + 0xee0);
      }
    }
LAB_0026682d:
    if (0 < *(long *)(param_1 + 0xb88)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xb90));
    }
    if (0 < *(long *)(param_1 + 0xba0)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xba8));
    }
    lVar13 = *(long *)(param_1 + 3000);
    if (lVar13 != 0) {
                    /* try { // try from 00266867 to 0026686e has its CatchHandler @ 00266fea */
      FUN_00280a50(lVar13);
LAB_00266872:
      (*(code *)PTR_free_00713af8)(lVar13);
    }
LAB_00266878:
    if ((*(char *)(param_1 + 0xdaa) != '\0') && (*(long *)(param_1 + 0x9e0) != 0)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x9e8));
    }
    *(undefined1 *)(param_1 + 0xdaa) = 0;
    goto LAB_002668a1;
  case 0x13:
    if (*(long *)(param_1 + 0xdc8) != 2) {
      if (*(long *)(param_1 + 0xdc8) == 0) {
        plVar3 = *(long **)(param_1 + 0xdd0);
        LOCK();
        *plVar3 = *plVar3 + -1;
        UNLOCK();
        if (*plVar3 == 0) {
                    /* try { // try from 002663e2 to 002663e6 has its CatchHandler @ 00266c2d */
          FUN_006d78f0(*(undefined8 *)(param_1 + 0xdd0));
        }
      }
      else {
        plVar3 = *(long **)(param_1 + 0xdd0);
        LOCK();
        *plVar3 = *plVar3 + -1;
        UNLOCK();
        if (*plVar3 == 0) {
                    /* try { // try from 00265dc9 to 00265dcd has its CatchHandler @ 00266c2d */
          FUN_006d7950(*(undefined8 *)(param_1 + 0xdd0));
        }
      }
                    /* try { // try from 002663ee to 002663f2 has its CatchHandler @ 00266d83 */
      FUN_00245620(param_1 + 0xdd8);
    }
    goto LAB_002668ad;
  case 0x14:
    if (*(char *)(param_1 + 0xe98) == '\x03') {
      if (0 < *(long *)(param_1 + 0xe70)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xe78));
      }
      if (0 < *(long *)(param_1 + 0xe58)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xe60));
      }
      if (0 < *(long *)(param_1 + 0xe40)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xe48));
      }
    }
    if (*(char *)(param_1 + 0xea0) != -1) {
                    /* try { // try from 0026560d to 00265618 has its CatchHandler @ 00266e1d */
      FUN_00281130(param_1 + 0xea0);
    }
    goto LAB_002668ad;
  case 0x15:
    if (*(long *)(param_1 + 0xdd0) != 2) {
      if (*(long *)(param_1 + 0xdd0) == 0) {
        plVar3 = *(long **)(param_1 + 0xdd8);
        LOCK();
        *plVar3 = *plVar3 + -1;
        UNLOCK();
        if (*plVar3 == 0) {
                    /* try { // try from 0026625e to 00266262 has its CatchHandler @ 00266cf1 */
          FUN_006d78f0(*(undefined8 *)(param_1 + 0xdd8));
        }
      }
      else {
        plVar3 = *(long **)(param_1 + 0xdd8);
        LOCK();
        *plVar3 = *plVar3 + -1;
        UNLOCK();
        if (*plVar3 == 0) {
                    /* try { // try from 002659cb to 002659cf has its CatchHandler @ 00266cf1 */
          FUN_006d7950(*(undefined8 *)(param_1 + 0xdd8));
        }
      }
                    /* try { // try from 0026626a to 0026626e has its CatchHandler @ 00266e00 */
      FUN_00245620(param_1 + 0xde0);
    }
    break;
  case 0x16:
                    /* try { // try from 00265e64 to 00265e68 has its CatchHandler @ 00266e62 */
    FUN_00261610(param_1 + 0xe08);
    lVar13 = *(long *)(param_1 + 0xdc8);
    lVar12 = *(long *)(param_1 + 0xdd0);
    *(undefined1 *)(param_1 + 0xdab) = 0;
    *(undefined8 *)(param_1 + 0xdc8) = 8;
    *(undefined8 *)(param_1 + 0xdd0) = 8;
    puVar8 = PTR_free_00713af8;
    lVar4 = *(long *)(param_1 + 0xdd8);
    if (lVar12 != lVar13) {
      uVar9 = (ulong)(lVar12 - lVar13) / 0x18;
      puVar11 = (undefined8 *)(lVar13 + 8);
      do {
        if (puVar11[-1] != 0) {
          (*(code *)puVar8)(*puVar11);
        }
        puVar11 = puVar11 + 3;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    lVar13 = *(long *)(param_1 + 0xde8);
    if (lVar13 != 0) {
      lVar12 = *(long *)(lVar4 + 0x10);
      if (*(long *)(param_1 + 0xde0) != lVar12) {
        (*(code *)PTR_memmove_00713b20)
                  (*(long *)(lVar4 + 8) + lVar12 * 0x18,
                   *(long *)(lVar4 + 8) + *(long *)(param_1 + 0xde0) * 0x18,lVar13 * 0x18);
      }
      *(long *)(lVar4 + 0x10) = lVar12 + lVar13;
    }
    break;
  case 0x17:
                    /* try { // try from 00265625 to 00265629 has its CatchHandler @ 00266f72 */
    FUN_00261610(param_1 + 0xe48);
    *(undefined1 *)(param_1 + 0xdac) = 0;
                    /* try { // try from 00265639 to 0026563d has its CatchHandler @ 00266e38 */
    FUN_00281130(param_1 + 0xe28);
    break;
  case 0x18:
    if (*(char *)(param_1 + 0xea8) == '\x03') {
      if (*(char *)(param_1 + 0xe38) == '\0') {
        plVar3 = *(long **)(param_1 + 0xe40);
        LOCK();
        *plVar3 = *plVar3 + -1;
        UNLOCK();
        if (*plVar3 == 0) {
                    /* try { // try from 0026620d to 00266211 has its CatchHandler @ 00266d29 */
          FUN_006d78f0(*(undefined8 *)(param_1 + 0xe40));
        }
      }
      else {
        plVar3 = *(long **)(param_1 + 0xe40);
        LOCK();
        *plVar3 = *plVar3 + -1;
        UNLOCK();
        if (*plVar3 == 0) {
                    /* try { // try from 00265953 to 00265957 has its CatchHandler @ 00266d29 */
          FUN_006d7950(*(undefined8 *)(param_1 + 0xe40));
        }
      }
                    /* try { // try from 00266219 to 0026621d has its CatchHandler @ 00266e19 */
      FUN_00245620(param_1 + 0xe48);
    }
    break;
  case 0x19:
                    /* try { // try from 0026571e to 00265722 has its CatchHandler @ 00266f2e */
    FUN_00261610(param_1 + 0xe38);
    *(undefined1 *)(param_1 + 0xdb6) = 0;
                    /* try { // try from 00265732 to 00265736 has its CatchHandler @ 00266e2d */
    FUN_0024ae50(param_1 + 0xde8);
    puVar8 = PTR_free_00713af8;
    lVar13 = *(long *)(param_1 + 0xdd8);
    lVar12 = *(long *)(param_1 + 0xde0);
    if (lVar12 != 0) {
      puVar11 = (undefined8 *)(lVar13 + 0x38);
      do {
        if (puVar11[-7] != 0) {
          (*(code *)puVar8)(puVar11[-6]);
        }
        if (puVar11[-4] != 0) {
          (*(code *)puVar8)(puVar11[-3]);
        }
        if (puVar11[-1] != 0) {
          (*(code *)puVar8)(*puVar11);
        }
        puVar11 = puVar11 + 9;
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
    }
    if (*(long *)(param_1 + 0xdd0) != 0) {
      (*(code *)PTR_free_00713af8)(lVar13);
    }
    *(undefined1 *)(param_1 + 0xdb7) = 0;
    if (*(char *)(param_1 + 0xe18) != -1) {
                    /* try { // try from 0026613c to 00266147 has its CatchHandler @ 00266e1b */
      FUN_00281130(param_1 + 0xe18);
    }
    break;
  case 0x1a:
    if (*(long *)(param_1 + 0xdc8) != 2) {
      if (*(long *)(param_1 + 0xdc8) == 0) {
        plVar3 = *(long **)(param_1 + 0xdd0);
        LOCK();
        *plVar3 = *plVar3 + -1;
        UNLOCK();
        if (*plVar3 == 0) {
                    /* try { // try from 0026633a to 0026633e has its CatchHandler @ 00266c9d */
          FUN_006d78f0(*(undefined8 *)(param_1 + 0xdd0));
        }
      }
      else {
        plVar3 = *(long **)(param_1 + 0xdd0);
        LOCK();
        *plVar3 = *plVar3 + -1;
        UNLOCK();
        if (*plVar3 == 0) {
                    /* try { // try from 00265bfd to 00265c01 has its CatchHandler @ 00266c9d */
          FUN_006d7950(*(undefined8 *)(param_1 + 0xdd0));
        }
      }
                    /* try { // try from 00266346 to 0026634a has its CatchHandler @ 00266dac */
      FUN_00245620(param_1 + 0xdd8);
    }
    goto LAB_0026655e;
  case 0x1b:
    if (*(char *)(param_1 + 0xfc8) == '\x03') {
      if (*(char *)(param_1 + 0xfc0) == '\x03') {
                    /* try { // try from 00266551 to 00266555 has its CatchHandler @ 00266bbd */
        FUN_0024f120(param_1 + 0xf48);
        *(undefined1 *)(param_1 + 0xfc1) = 0;
      }
      else if (*(char *)(param_1 + 0xfc0) == '\0') {
                    /* try { // try from 002656a9 to 002656ad has its CatchHandler @ 00266c07 */
        FUN_00281130(param_1 + 0xee0);
      }
    }
LAB_0026655e:
    if (0 < *(long *)(param_1 + 0xc48)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xc50));
    }
    if (0 < *(long *)(param_1 + 0xc60)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xc68));
    }
    lVar13 = *(long *)(param_1 + 0xc78);
    if (lVar13 == 0) goto LAB_002668ad;
                    /* try { // try from 0026659c to 002665a3 has its CatchHandler @ 00267022 */
    FUN_00280a50(lVar13);
    (*(code *)PTR_free_00713af8)(lVar13);
    lVar13 = *(long *)(param_1 + 0x810);
    goto joined_r0x002665c2;
  case 0x1c:
    if (*(long *)(param_1 + 0xdc8) != 2) {
      if (*(long *)(param_1 + 0xdc8) == 0) {
        plVar3 = *(long **)(param_1 + 0xdd0);
        LOCK();
        *plVar3 = *plVar3 + -1;
        UNLOCK();
        if (*plVar3 == 0) {
                    /* try { // try from 0026640c to 00266410 has its CatchHandler @ 00266c11 */
          FUN_006d78f0(*(undefined8 *)(param_1 + 0xdd0));
        }
      }
      else {
        plVar3 = *(long **)(param_1 + 0xdd0);
        LOCK();
        *plVar3 = *plVar3 + -1;
        UNLOCK();
        if (*plVar3 == 0) {
                    /* try { // try from 00265f56 to 00265f5a has its CatchHandler @ 00266c11 */
          FUN_006d7950(*(undefined8 *)(param_1 + 0xdd0));
        }
      }
                    /* try { // try from 00266418 to 0026641c has its CatchHandler @ 00266d7e */
      FUN_00245620(param_1 + 0xdd8);
    }
    goto LAB_002668ad;
  case 0x1d:
    if (*(char *)(param_1 + 0xfc8) != '\x03') goto LAB_002668ad;
    if (*(char *)(param_1 + 0xfc0) != '\x03') {
      if (*(char *)(param_1 + 0xfc0) == '\0') {
                    /* try { // try from 00265f1a to 00265f1e has its CatchHandler @ 00266be3 */
        FUN_00281130(param_1 + 0xee0);
      }
      goto LAB_002668ad;
    }
                    /* try { // try from 00266b1e to 00266b22 has its CatchHandler @ 00266b4b */
    FUN_0024f120(param_1 + 0xf48);
    *(undefined1 *)(param_1 + 0xfc1) = 0;
    if (*(long *)(param_1 + 0x810) != -0x8000000000000000) goto LAB_002668cc;
    goto LAB_002668c4;
  case 0x1e:
    if (*(char *)(param_1 + 0xe99) == '\x03') {
      if (0 < *(long *)(param_1 + 0xe78)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xe80));
      }
      *(undefined1 *)(param_1 + 0xe98) = 0;
      if (0 < *(long *)(param_1 + 0xe60)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xe68));
      }
      if (0 < *(long *)(param_1 + 0xe48)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xe50));
      }
    }
    if (*(long *)(param_1 + 0xde0) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xde8));
    }
    goto LAB_0026605e;
  case 0x1f:
                    /* try { // try from 002659dc to 002659e0 has its CatchHandler @ 00266e93 */
    FUN_00261610(param_1 + 0xe08);
    lVar13 = *(long *)(param_1 + 0xdc8);
    lVar12 = *(long *)(param_1 + 0xdd0);
    *(undefined1 *)(param_1 + 0xdad) = 0;
    *(undefined8 *)(param_1 + 0xdc8) = 8;
    *(undefined8 *)(param_1 + 0xdd0) = 8;
    puVar8 = PTR_free_00713af8;
    lVar4 = *(long *)(param_1 + 0xdd8);
    if (lVar12 != lVar13) {
      uVar9 = (ulong)(lVar12 - lVar13) / 0x18;
      puVar11 = (undefined8 *)(lVar13 + 8);
      do {
        if (puVar11[-1] != 0) {
          (*(code *)puVar8)(*puVar11);
        }
        puVar11 = puVar11 + 3;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    lVar13 = *(long *)(param_1 + 0xde8);
    if (lVar13 != 0) {
      lVar12 = *(long *)(lVar4 + 0x10);
      if (*(long *)(param_1 + 0xde0) != lVar12) {
        (*(code *)PTR_memmove_00713b20)
                  (*(long *)(lVar4 + 8) + lVar12 * 0x18,
                   *(long *)(lVar4 + 8) + *(long *)(param_1 + 0xde0) * 0x18,lVar13 * 0x18);
      }
      *(long *)(lVar4 + 0x10) = lVar12 + lVar13;
    }
    goto LAB_00266035;
  case 0x20:
                    /* try { // try from 00265d51 to 00265d55 has its CatchHandler @ 00266e81 */
    FUN_00261610(param_1 + 0xdc8);
LAB_00266035:
    if ((*(char *)(param_1 + 0xdae) != '\0') && (*(long *)(param_1 + 0xd08) != 0)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xd10));
    }
    *(undefined1 *)(param_1 + 0xdae) = 0;
LAB_0026605e:
                    /* try { // try from 00266065 to 00266069 has its CatchHandler @ 002670be */
    FUN_00281130(param_1 + 0xcd0);
    goto LAB_00266625;
  case 0x21:
    if (*(char *)(param_1 + 0xfc8) == '\x03') {
      if (*(char *)(param_1 + 0xfc0) == '\x03') {
                    /* try { // try from 002665ed to 002665f1 has its CatchHandler @ 00266b97 */
        FUN_0024f120(param_1 + 0xf48);
        *(undefined1 *)(param_1 + 0xfc1) = 0;
      }
      else if (*(char *)(param_1 + 0xfc0) == '\0') {
                    /* try { // try from 00265a9a to 00265a9e has its CatchHandler @ 00266bf7 */
        FUN_00281130(param_1 + 0xee0);
      }
    }
    goto LAB_002665fa;
  case 0x22:
  case 0x23:
    if (*(char *)(param_1 + 0xe98) == '\x03') {
      if (0 < *(long *)(param_1 + 0xe70)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xe78));
      }
      if (0 < *(long *)(param_1 + 0xe58)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xe60));
      }
      if (0 < *(long *)(param_1 + 0xe40)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xe48));
      }
    }
    goto LAB_002665fa;
  case 0x24:
    if (0 < *(long *)(param_1 + 0xe10)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xe18));
    }
    if (0 < *(long *)(param_1 + 0xdf8)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xe00));
    }
    if (*(long *)(param_1 + 0xde0) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xde8));
    }
    *(undefined1 *)(param_1 + 0xdc1) = 0;
    goto LAB_002665fa;
  case 0x25:
                    /* try { // try from 00265f67 to 00265f6b has its CatchHandler @ 00266e43 */
    FUN_00261610(param_1 + 0xe08);
    lVar13 = *(long *)(param_1 + 0xdc8);
    lVar12 = *(long *)(param_1 + 0xdd0);
    *(undefined1 *)(param_1 + 0xdaf) = 0;
    *(undefined8 *)(param_1 + 0xdc8) = 8;
    *(undefined8 *)(param_1 + 0xdd0) = 8;
    puVar8 = PTR_free_00713af8;
    lVar4 = *(long *)(param_1 + 0xdd8);
    if (lVar12 != lVar13) {
      uVar9 = (ulong)(lVar12 - lVar13) / 0x18;
      puVar11 = (undefined8 *)(lVar13 + 8);
      do {
        if (puVar11[-1] != 0) {
          (*(code *)puVar8)(*puVar11);
        }
        puVar11 = puVar11 + 3;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    lVar13 = *(long *)(param_1 + 0xde8);
    if (lVar13 != 0) {
      lVar12 = *(long *)(lVar4 + 0x10);
      if (*(long *)(param_1 + 0xde0) != lVar12) {
        (*(code *)PTR_memmove_00713b20)
                  (*(long *)(lVar4 + 8) + lVar12 * 0x18,
                   *(long *)(lVar4 + 8) + *(long *)(param_1 + 0xde0) * 0x18,lVar13 * 0x18);
      }
      *(long *)(lVar4 + 0x10) = lVar12 + lVar13;
    }
    goto LAB_002665fa;
  case 0x26:
                    /* try { // try from 0026559e to 002655a2 has its CatchHandler @ 00266faa */
    FUN_00261610(param_1 + 0xe38);
    *(undefined1 *)(param_1 + 0xdb0) = 0;
LAB_002665fa:
    if (0 < *(long *)(param_1 + 0xd50)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xd58));
    }
    *(undefined1 *)(param_1 + 0xdb2) = 0;
                    /* try { // try from 00266620 to 00266624 has its CatchHandler @ 002670c0 */
    FUN_00281130(param_1 + 0xd30);
LAB_00266625:
    if (*(long *)(param_1 + 0xc88) != 2) {
      if (*(char *)(param_1 + 0xdb3) != '\0') {
        if (*(long *)(param_1 + 0xc88) == 0) {
          cVar2 = *(char *)(param_1 + 0xdb4);
        }
        else {
          cVar2 = *(char *)(param_1 + 0xdb5);
        }
        if (cVar2 != '\0') {
                    /* try { // try from 0026665e to 00266662 has its CatchHandler @ 00267090 */
          FUN_00281130(param_1 + 0xc90);
        }
      }
      *(undefined1 *)(param_1 + 0xdb3) = 0;
    }
    *(undefined2 *)(param_1 + 0xdb3) = 0;
    *(undefined1 *)(param_1 + 0xdb5) = 0;
    lVar13 = *(long *)(param_1 + 0x810);
    goto joined_r0x002665c2;
  case 0x27:
    if (*(char *)(param_1 + 0xe98) == '\x03') {
      if (0 < *(long *)(param_1 + 0xe70)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xe78));
      }
      if (0 < *(long *)(param_1 + 0xe58)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xe60));
      }
      if (0 < *(long *)(param_1 + 0xe40)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xe48));
      }
    }
                    /* try { // try from 00265d08 to 00265d0c has its CatchHandler @ 00266e89 */
    FUN_00281130(param_1 + 0xea0);
    goto LAB_00266625;
  case 0x28:
    if (*(char *)(param_1 + 0xe98) == '\x03') {
      if (0 < *(long *)(param_1 + 0xe70)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xe78));
      }
      if (0 < *(long *)(param_1 + 0xe58)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xe60));
      }
      if (0 < *(long *)(param_1 + 0xe40)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xe48));
      }
    }
    goto LAB_00266625;
  }
  if (*(char *)(param_1 + 0xdb8) != '\0') {
    uVar5 = *(undefined8 *)(param_1 + 0xbd0);
                    /* try { // try from 00266287 to 0026628e has its CatchHandler @ 00267095 */
    FUN_002849a0(uVar5,*(undefined8 *)(param_1 + 0xbd8));
    if (*(long *)(param_1 + 0xbc8) != 0) {
      (*(code *)PTR_free_00713af8)(uVar5);
    }
  }
  *(undefined1 *)(param_1 + 0xdb8) = 0;
  *(undefined1 *)(param_1 + 0xdc2) = 0;
  lVar13 = *(long *)(param_1 + 0x810);
joined_r0x002665c2:
  if (lVar13 == -0x8000000000000000) {
LAB_002668c4:
    *(undefined1 *)(param_1 + 0xdb1) = 0;
  }
LAB_002668cc:
  *(undefined1 *)(param_1 + 0xdb1) = 0;
  puVar8 = PTR_free_00713af8;
  lVar13 = *(long *)(param_1 + 0x760);
  lVar12 = *(long *)(param_1 + 0x768);
  if (lVar12 != 0) {
    puVar11 = (undefined8 *)(lVar13 + 8);
    do {
      if (puVar11[-1] != 0) {
        (*(code *)puVar8)(*puVar11);
      }
      puVar11 = puVar11 + 3;
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
  }
  if (*(long *)(param_1 + 0x758) != 0) {
    (*(code *)PTR_free_00713af8)(lVar13);
  }
  puVar8 = PTR_free_00713af8;
  lVar13 = *(long *)(param_1 + 0x748);
  lVar12 = *(long *)(param_1 + 0x750);
  if (lVar12 != 0) {
    puVar11 = (undefined8 *)(lVar13 + 8);
    do {
      if (puVar11[-1] != 0) {
        (*(code *)puVar8)(*puVar11);
      }
      puVar11 = puVar11 + 3;
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
  }
  if (*(long *)(param_1 + 0x740) != 0) {
    (*(code *)PTR_free_00713af8)(lVar13);
  }
  *(undefined1 *)(param_1 + 0xdb9) = 0;
  FUN_0027e280(param_1 + 0x6d8);
  *(undefined1 *)(param_1 + 0xdba) = 0;
  if (*(long *)(param_1 + 0x6d0) != 0) {
                    /* try { // try from 002669a1 to 002669ac has its CatchHandler @ 00267172 */
    FUN_00254a50(param_1 + 0x6d0);
  }
                    /* try { // try from 002669b4 to 002669b8 has its CatchHandler @ 0026718d */
  FUN_00277ed0(param_1 + 0x4a0);
  *(undefined1 *)(param_1 + 0xdbb) = 0;
  if (*(long *)(param_1 + 0x410) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x418));
  }
  *(undefined1 *)(param_1 + 0xdbc) = 0;
  puVar8 = PTR_free_00713af8;
  lVar13 = *(long *)(param_1 + 0x3c0);
  if (lVar13 != 0) {
    lVar12 = *(long *)(param_1 + 0x3d0);
    if (lVar12 != 0) {
      pauVar14 = *(undefined1 (**) [16])(param_1 + 0x3b8);
      auVar1 = *pauVar14;
      pauVar15 = pauVar14 + 1;
      uVar10 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar1[0xf] >> 7) << 0xf);
      do {
        if ((short)uVar10 == 0) {
          do {
            auVar1 = *pauVar15;
            pauVar14 = pauVar14 + -0x18;
            pauVar15 = pauVar15 + 1;
            uVar10 = (ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar1[0xf] >> 7) << 0xf) ^ 0xffff;
          } while (uVar10 == 0);
        }
        uVar6 = 0;
        for (uVar7 = uVar10; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
          uVar6 = uVar6 + 1;
        }
        if (*(long *)((long)pauVar14 + (ulong)uVar6 * -0x18 + -0x18) != 0) {
          (*(code *)puVar8)(*(undefined8 *)((long)pauVar14 + (ulong)uVar6 * -0x18 + -0x10));
        }
        uVar10 = uVar10 - 1 & uVar10;
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
    }
    uVar9 = lVar13 * 0x18 + 0x27U & 0xfffffffffffffff0;
    if (lVar13 + uVar9 != -0x11) {
      (*(code *)PTR_free_00713af8)(*(long *)(param_1 + 0x3b8) - uVar9);
    }
  }
  *(undefined1 *)(param_1 + 0xdbd) = 0;
                    /* try { // try from 00266ac8 to 00266acc has its CatchHandler @ 00267188 */
  FUN_002552f0(param_1 + 0x398);
  *(undefined1 *)(param_1 + 0xdbe) = 0;
                    /* try { // try from 00266adc to 00266ae0 has its CatchHandler @ 00267183 */
  FUN_0024e980(param_1 + 0x390);
  *(undefined1 *)(param_1 + 0xdbf) = 0;
  if (*(long *)(param_1 + 0x370) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x378));
  }
  *(undefined1 *)(param_1 + 0xdc0) = 0;
switchD_002654dd_caseD_1:
  return;
}

