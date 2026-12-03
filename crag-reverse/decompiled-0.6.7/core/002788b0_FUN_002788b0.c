// FUN_002788b0

/* WARNING: Type propagation algorithm not settling */

void FUN_002788b0(long param_1)

{
  char *pcVar1;
  long *plVar2;
  char cVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  long *plVar6;
  uint uVar7;
  undefined *puVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  undefined1 (*pauVar12) [16];
  undefined1 (*pauVar13) [16];
  uint uVar14;
  uint uVar15;
  long lVar16;
  bool bVar17;
  undefined4 local_34;
  
  uVar14 = *(uint *)(param_1 + 0x6c0);
  if (1 < uVar14) {
    uVar15 = 0;
    LOCK();
    pcVar1 = (char *)(*(long *)(param_1 + 0x2b0) + 0x10);
    cVar3 = *pcVar1;
    *pcVar1 = '\0';
    puVar8 = PTR_kill_00713b18;
    UNLOCK();
    if (cVar3 != '\0') {
      (*(code *)PTR_kill_00713b18)(-uVar14,9);
      (*(code *)puVar8)(uVar14,9);
      puVar8 = PTR_waitpid_00713b70;
      local_34 = 0;
      do {
        iVar9 = (*(code *)puVar8)(-uVar14,&local_34,1);
        if (iVar9 < 1) break;
        bVar17 = uVar15 < 0x3f;
        uVar15 = uVar15 + 1;
      } while (bVar17);
    }
  }
  if (*(long *)(param_1 + 0x1f8) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x200));
  }
  FUN_00278380(param_1);
  FUN_002782a0(param_1 + 0x210);
  FUN_002782a0(param_1 + 0x2d8);
  plVar6 = *(long **)(param_1 + 0x350);
  if (plVar6 != (long *)0x0) {
    LOCK();
    plVar2 = plVar6 + 0x3e;
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      LOCK();
      plVar2 = plVar6 + 0x11;
      lVar10 = *plVar2;
      *plVar2 = *plVar2 + 1;
      UNLOCK();
                    /* try { // try from 002789a8 to 00278a10 has its CatchHandler @ 00278cf6 */
      lVar10 = FUN_00497a80(plVar6 + 0x10,lVar10);
      LOCK();
      *(ulong *)(lVar10 + 0x310) = *(ulong *)(lVar10 + 0x310) | 0x200000000;
      UNLOCK();
      uVar11 = plVar6[0x22];
      do {
        LOCK();
        uVar4 = plVar6[0x22];
        bVar17 = uVar11 == uVar4;
        if (bVar17) {
          plVar6[0x22] = uVar11 | 2;
        }
        else {
          uVar11 = uVar4;
        }
        UNLOCK();
      } while (!bVar17);
      if (uVar11 == 0) {
        lVar10 = plVar6[0x20];
        plVar6[0x20] = 0;
        LOCK();
        plVar6[0x22] = 0;
        UNLOCK();
        if (lVar10 != 0) {
          (**(code **)(lVar10 + 8))(plVar6[0x21]);
        }
      }
    }
    LOCK();
    *plVar6 = *plVar6 + -1;
    UNLOCK();
    if (*plVar6 == 0) {
                    /* try { // try from 00278a1e to 00278a22 has its CatchHandler @ 00278cf1 */
      FUN_005545b0(*(undefined8 *)(param_1 + 0x350));
    }
  }
  plVar6 = *(long **)(param_1 + 0x288);
  LOCK();
  *plVar6 = *plVar6 + -1;
  UNLOCK();
  if (*plVar6 == 0) {
                    /* try { // try from 00278a37 to 00278a3b has its CatchHandler @ 00278d30 */
    FUN_00554ac0(*(undefined8 *)(param_1 + 0x288));
  }
  plVar6 = *(long **)(param_1 + 0x290);
  LOCK();
  *plVar6 = *plVar6 + -1;
  UNLOCK();
  if (*plVar6 == 0) {
                    /* try { // try from 00278a50 to 00278a54 has its CatchHandler @ 00278d2b */
    FUN_005548c0(*(undefined8 *)(param_1 + 0x290));
  }
  plVar6 = *(long **)(param_1 + 0x298);
  LOCK();
  *plVar6 = *plVar6 + -1;
  UNLOCK();
  if (*plVar6 == 0) {
    FUN_005549d0(*(undefined8 *)(param_1 + 0x298));
  }
  FUN_0025b970(param_1 + 0x358);
  puVar8 = PTR_free_00713af8;
  lVar10 = *(long *)(param_1 + 0x3a0);
  if (lVar10 != 0) {
    lVar16 = *(long *)(param_1 + 0x3b0);
    if (lVar16 != 0) {
      pauVar12 = *(undefined1 (**) [16])(param_1 + 0x398);
      auVar5 = *pauVar12;
      pauVar13 = pauVar12 + 1;
      uVar14 = ~(uint)(ushort)((ushort)(SUB161(auVar5 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar5 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar5 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar5 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar5 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar5 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar5 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar5 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar5 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar5 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar5 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar5 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar5 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar5 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar5 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar5[0xf] >> 7) << 0xf);
      do {
        if ((short)uVar14 == 0) {
          do {
            auVar5 = *pauVar13;
            pauVar12 = pauVar12 + -0x20;
            pauVar13 = pauVar13 + 1;
            uVar14 = (ushort)((ushort)(SUB161(auVar5 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar5 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar5 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar5 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar5 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar5 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar5 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar5 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar5 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar5 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar5 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar5 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar5 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar5 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar5 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar5[0xf] >> 7) << 0xf) ^ 0xffff;
          } while (uVar14 == 0);
        }
        iVar9 = 0;
        for (uVar15 = uVar14; (uVar15 & 1) == 0; uVar15 = uVar15 >> 1 | 0x80000000) {
          iVar9 = iVar9 + 1;
        }
        if (*(long *)((long)pauVar12 + (-0x20 - (ulong)(uint)(iVar9 << 5))) != 0) {
          (*(code *)puVar8)(*(undefined8 *)((long)pauVar12 + (-0x18 - (ulong)(uint)(iVar9 << 5))));
        }
        uVar14 = uVar14 - 1 & uVar14;
        lVar16 = lVar16 + -1;
      } while (lVar16 != 0);
    }
    if (lVar10 * 0x21 != -0x31) {
      (*(code *)PTR_free_00713af8)(*(long *)(param_1 + 0x398) + lVar10 * -0x20 + -0x20);
    }
  }
  puVar8 = PTR_free_00713af8;
  lVar10 = *(long *)(param_1 + 0x3d8);
  if (lVar10 != 0) {
    lVar16 = *(long *)(param_1 + 1000);
    if (lVar16 != 0) {
      pauVar12 = *(undefined1 (**) [16])(param_1 + 0x3d0);
      auVar5 = *pauVar12;
      pauVar13 = pauVar12 + 1;
      uVar14 = ~(uint)(ushort)((ushort)(SUB161(auVar5 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar5 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar5 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar5 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar5 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar5 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar5 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar5 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar5 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar5 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar5 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar5 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar5 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar5 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar5 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar5[0xf] >> 7) << 0xf);
      do {
        if ((short)uVar14 == 0) {
          do {
            auVar5 = *pauVar13;
            pauVar12 = pauVar12 + -0x18;
            pauVar13 = pauVar13 + 1;
            uVar14 = (ushort)((ushort)(SUB161(auVar5 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar5 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar5 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar5 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar5 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar5 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar5 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar5 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar5 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar5 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar5 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar5 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar5 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar5 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar5 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar5[0xf] >> 7) << 0xf) ^ 0xffff;
          } while (uVar14 == 0);
        }
        uVar15 = 0;
        for (uVar7 = uVar14; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
          uVar15 = uVar15 + 1;
        }
        if (*(long *)((long)pauVar12 + (ulong)uVar15 * -0x18 + -0x18) != 0) {
          (*(code *)puVar8)(*(undefined8 *)((long)pauVar12 + (ulong)uVar15 * -0x18 + -0x10));
        }
        uVar14 = uVar14 - 1 & uVar14;
        lVar16 = lVar16 + -1;
      } while (lVar16 != 0);
    }
    uVar11 = lVar10 * 0x18 + 0x27U & 0xfffffffffffffff0;
    if (lVar10 + uVar11 != -0x11) {
      (*(code *)PTR_free_00713af8)(*(long *)(param_1 + 0x3d0) - uVar11);
    }
  }
                    /* try { // try from 00278c34 to 00278c38 has its CatchHandler @ 00278da7 */
  FUN_0025b850(param_1 + 0x400);
  plVar6 = *(long **)(param_1 + 0x2a0);
  LOCK();
  *plVar6 = *plVar6 + -1;
  UNLOCK();
  if (*plVar6 == 0) {
    FUN_00554b20(*(undefined8 *)(param_1 + 0x2a0));
    plVar6 = *(long **)(param_1 + 0x2a8);
    LOCK();
    *plVar6 = *plVar6 + -1;
    lVar10 = *plVar6;
    UNLOCK();
  }
  else {
    plVar6 = *(long **)(param_1 + 0x2a8);
    LOCK();
    *plVar6 = *plVar6 + -1;
    lVar10 = *plVar6;
    UNLOCK();
  }
  if (lVar10 == 0) {
    FUN_00553ed0(*(undefined8 *)(param_1 + 0x2a8));
    plVar6 = *(long **)(param_1 + 0x2b0);
    LOCK();
    *plVar6 = *plVar6 + -1;
    lVar10 = *plVar6;
    UNLOCK();
  }
  else {
    plVar6 = *(long **)(param_1 + 0x2b0);
    LOCK();
    *plVar6 = *plVar6 + -1;
    lVar10 = *plVar6;
    UNLOCK();
  }
  if (lVar10 == 0) {
    FUN_00553ed0(*(undefined8 *)(param_1 + 0x2b0));
    iVar9 = *(int *)(param_1 + 0x4b0);
  }
  else {
    iVar9 = *(int *)(param_1 + 0x4b0);
  }
  if (iVar9 != -1) {
                    /* try { // try from 00278cb2 to 00278cbd has its CatchHandler @ 00278d9f */
    FUN_00281630(param_1 + 0x4b0);
  }
  if (*(int *)(param_1 + 0x580) != -1) {
                    /* try { // try from 00278cc7 to 00278cd2 has its CatchHandler @ 00278d97 */
    FUN_0027bdf0(param_1 + 0x580);
  }
  FUN_00249b70(param_1 + 0x6a8);
  return;
}

