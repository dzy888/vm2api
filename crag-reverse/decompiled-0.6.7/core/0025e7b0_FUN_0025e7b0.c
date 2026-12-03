// FUN_0025e7b0

void FUN_0025e7b0(long param_1)

{
  ulong uVar1;
  char cVar2;
  long *plVar3;
  long *plVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  bool bVar10;
  
  switch(*(undefined1 *)(param_1 + 0x3198)) {
  case 0:
    FUN_00277aa0(param_1);
    if (*(long *)(param_1 + 0x2e0) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x2e8));
    }
    if (*(long *)(param_1 + 0x2f8) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x300));
    }
    if (*(long *)(param_1 + 0x310) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x318));
    }
    if (*(long *)(param_1 + 0x328) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x330));
    }
    FUN_002453d0(param_1 + 0x348);
    FUN_0025fcd0(param_1 + 0x540);
    return;
  default:
    goto switchD_0025e7db_caseD_1;
  case 3:
                    /* try { // try from 0025e8e3 to 0025e8e7 has its CatchHandler @ 0025efe7 */
    FUN_0026fdb0(param_1 + 0x31b8);
    goto LAB_0025ec75;
  case 4:
                    /* try { // try from 0025e8c5 to 0025e8c9 has its CatchHandler @ 0025efe9 */
    FUN_00261cf0(param_1 + 0x31b8);
    if (*(char *)(param_1 + 0x31a0) == '\0') goto LAB_0025ec75;
    goto LAB_0025ec5c;
  case 5:
                    /* try { // try from 0025e8a8 to 0025e8ac has its CatchHandler @ 0025eff1 */
    FUN_00261cf0(param_1 + 0x3220);
                    /* try { // try from 0025e8b4 to 0025e8b8 has its CatchHandler @ 0025ef62 */
    FUN_0027a080(param_1 + 0x31b8);
    goto LAB_0025ec1b;
  case 6:
    goto switchD_0025e7db_caseD_6;
  case 7:
                    /* try { // try from 0025e8f4 to 0025e8f8 has its CatchHandler @ 0025efa7 */
    FUN_00270500(param_1 + 0x31b8);
    break;
  case 8:
    break;
  case 9:
    if (*(long *)(param_1 + 0x31b8) != 2) {
      if (*(long *)(param_1 + 0x31b8) == 0) {
        plVar3 = *(long **)(param_1 + 0x31c0);
        LOCK();
        *plVar3 = *plVar3 + -1;
        UNLOCK();
        if (*plVar3 == 0) {
                    /* try { // try from 0025ea62 to 0025ea66 has its CatchHandler @ 0025eefa */
          FUN_006d78f0(*(undefined8 *)(param_1 + 0x31c0));
        }
      }
      else {
        plVar3 = *(long **)(param_1 + 0x31c0);
        LOCK();
        *plVar3 = *plVar3 + -1;
        UNLOCK();
        if (*plVar3 == 0) {
                    /* try { // try from 0025e930 to 0025e934 has its CatchHandler @ 0025eefa */
          FUN_006d7950(*(undefined8 *)(param_1 + 0x31c0));
        }
      }
                    /* try { // try from 0025ea6e to 0025ea72 has its CatchHandler @ 0025ef36 */
      FUN_00245620(param_1 + 0x31c8);
    }
    break;
  case 10:
    goto switchD_0025e7db_caseD_a;
  case 0xb:
                    /* try { // try from 0025e941 to 0025e945 has its CatchHandler @ 0025ef67 */
    FUN_00270500(param_1 + 0x31b8);
    goto LAB_0025e96d;
  case 0xc:
    if (*(long *)(param_1 + 0x31b8) != 2) {
      if (*(long *)(param_1 + 0x31b8) == 0) {
        plVar3 = *(long **)(param_1 + 0x31c0);
        LOCK();
        *plVar3 = *plVar3 + -1;
        UNLOCK();
        if (*plVar3 == 0) {
                    /* try { // try from 0025e95c to 0025e960 has its CatchHandler @ 0025ef13 */
          FUN_006d78f0(*(undefined8 *)(param_1 + 0x31c0));
        }
      }
      else {
        plVar3 = *(long **)(param_1 + 0x31c0);
        LOCK();
        *plVar3 = *plVar3 + -1;
        UNLOCK();
        if (*plVar3 == 0) {
                    /* try { // try from 0025e897 to 0025e89b has its CatchHandler @ 0025ef13 */
          FUN_006d7950(*(undefined8 *)(param_1 + 0x31c0));
        }
      }
                    /* try { // try from 0025e968 to 0025e96c has its CatchHandler @ 0025ef38 */
      FUN_00245620(param_1 + 0x31c8);
    }
LAB_0025e96d:
    uVar7 = *(ulong *)(param_1 + 0x3190);
    if (((uVar7 != 0) && (1 < ((uint)uVar7 & 3) - 2)) && ((uVar7 & 3) != 0)) {
                    /* try { // try from 0025e98f to 0025e991 has its CatchHandler @ 0025ef29 */
      (**(code **)(uVar7 + 0x17))(uVar7 - 1);
    }
    *(undefined1 *)(param_1 + 0x31aa) = 0;
switchD_0025e7db_caseD_a:
                    /* try { // try from 0025e9a0 to 0025e9a4 has its CatchHandler @ 0025f08c */
    FUN_0025fcd0(param_1 + 0x3100);
    cVar2 = *(char *)(param_1 + 0x2fc0);
    if (cVar2 == '\x04') {
LAB_0025e9cf:
                    /* try { // try from 0025e9d6 to 0025e9da has its CatchHandler @ 0025f005 */
      FUN_0024ee30(param_1 + 0x2fb0);
      lVar6 = param_1 + 0x2f88;
LAB_0025e9e2:
                    /* try { // try from 0025e9e2 to 0025e9e6 has its CatchHandler @ 0025f04f */
      FUN_00282350(lVar6);
    }
    else {
      if (cVar2 == '\x03') {
                    /* try { // try from 0025e9ca to 0025e9ce has its CatchHandler @ 0025ef3a */
        FUN_00286b90(param_1 + 0x2fd0);
        goto LAB_0025e9cf;
      }
      if (cVar2 == '\0') {
        lVar6 = param_1 + 0x2f60;
        goto LAB_0025e9e2;
      }
    }
    (*(code *)PTR_close_00713b10)(*(undefined4 *)(param_1 + 0x2f58));
    if (*(long *)(param_1 + 0x2ef8) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x2f00));
    }
    if (0 < *(long *)(param_1 + 0x2f10)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x2f18));
    }
    if (0 < *(long *)(param_1 + 0x2f28)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x2f30));
    }
    plVar3 = *(long **)(param_1 + 0xd28);
    LOCK();
    *plVar3 = *plVar3 + -1;
    lVar6 = *plVar3;
    UNLOCK();
    goto joined_r0x0025ea43;
  }
  uVar7 = *(ulong *)(param_1 + 0x2ef0);
  if (((uVar7 != 0) && (1 < ((uint)uVar7 & 3) - 2)) && ((uVar7 & 3) != 0)) {
                    /* try { // try from 0025ea95 to 0025ea97 has its CatchHandler @ 0025ef2e */
    (**(code **)(uVar7 + 0x17))(uVar7 - 1);
  }
  *(undefined1 *)(param_1 + 0x31ab) = 0;
switchD_0025e7db_caseD_6:
                    /* try { // try from 0025eaa6 to 0025eaaa has its CatchHandler @ 0025f0ce */
  FUN_0025fcd0(param_1 + 0x2e60);
  cVar2 = *(char *)(param_1 + 0x2d20);
  if (cVar2 == '\x04') {
LAB_0025ead5:
                    /* try { // try from 0025eadc to 0025eae0 has its CatchHandler @ 0025f02e */
    FUN_0024ee30(param_1 + 0x2d10);
    lVar6 = param_1 + 0x2ce8;
LAB_0025eae8:
                    /* try { // try from 0025eae8 to 0025eaec has its CatchHandler @ 0025f087 */
    FUN_00282350(lVar6);
  }
  else {
    if (cVar2 == '\x03') {
                    /* try { // try from 0025ead0 to 0025ead4 has its CatchHandler @ 0025ef4e */
      FUN_00286b90(param_1 + 0x2d30);
      goto LAB_0025ead5;
    }
    if (cVar2 == '\0') {
      lVar6 = param_1 + 0x2cc0;
      goto LAB_0025eae8;
    }
  }
  if (*(char *)(param_1 + 0x2cb1) == '\x03') {
                    /* try { // try from 0025eafd to 0025eb01 has its CatchHandler @ 0025f026 */
    FUN_002868b0(param_1 + 0x2b80);
  }
                    /* try { // try from 0025eb09 to 0025eb0d has its CatchHandler @ 0025f0c9 */
  FUN_0025de20(param_1 + 0xd88);
  *(undefined2 *)(param_1 + 0x31ac) = 0;
  *(undefined1 *)(param_1 + 0x31ae) = 0;
  plVar3 = *(long **)(param_1 + 0xd80);
  LOCK();
  *plVar3 = *plVar3 + -1;
  UNLOCK();
  if (*plVar3 == 0) {
    FUN_00553ed0(*(undefined8 *)(param_1 + 0xd80));
  }
  *(undefined1 *)(param_1 + 0x31af) = 0;
  plVar4 = *(long **)(param_1 + 0xd78);
  LOCK();
  plVar3 = plVar4 + 0x3e;
  *plVar3 = *plVar3 + -1;
  UNLOCK();
  if (*plVar3 == 0) {
    LOCK();
    plVar3 = plVar4 + 0x11;
    lVar6 = *plVar3;
    *plVar3 = *plVar3 + 1;
    UNLOCK();
                    /* try { // try from 0025eb68 to 0025ebd0 has its CatchHandler @ 0025f054 */
    lVar6 = FUN_00497c20(plVar4 + 0x10,lVar6);
    LOCK();
    *(ulong *)(lVar6 + 0x610) = *(ulong *)(lVar6 + 0x610) | 0x200000000;
    UNLOCK();
    uVar7 = plVar4[0x22];
    do {
      LOCK();
      uVar1 = plVar4[0x22];
      bVar10 = uVar7 == uVar1;
      if (bVar10) {
        plVar4[0x22] = uVar7 | 2;
      }
      else {
        uVar7 = uVar1;
      }
      UNLOCK();
    } while (!bVar10);
    if (uVar7 == 0) {
      lVar6 = plVar4[0x20];
      plVar4[0x20] = 0;
      LOCK();
      plVar4[0x22] = 0;
      UNLOCK();
      if (lVar6 != 0) {
        (**(code **)(lVar6 + 8))(plVar4[0x21]);
      }
    }
  }
  LOCK();
  *plVar4 = *plVar4 + -1;
  UNLOCK();
  if (*plVar4 == 0) {
                    /* try { // try from 0025ebde to 0025ebe2 has its CatchHandler @ 0025f01e */
    FUN_005547d0(*(undefined8 *)(param_1 + 0xd78));
  }
                    /* try { // try from 0025ebea to 0025ebee has its CatchHandler @ 0025f0c4 */
  FUN_0027e8b0(param_1 + 0xd50);
                    /* try { // try from 0025ebf6 to 0025ebfa has its CatchHandler @ 0025f0bc */
  FUN_00282350(param_1 + 0xd30);
  *(undefined1 *)(param_1 + 0x31b0) = 0;
  plVar3 = *(long **)(param_1 + 0xd28);
  LOCK();
  *plVar3 = *plVar3 + -1;
  lVar6 = *plVar3;
  UNLOCK();
joined_r0x0025ea43:
  if (lVar6 == 0) {
                    /* try { // try from 0025ec16 to 0025ec1a has its CatchHandler @ 0025f0ac */
    FUN_00554f10(*(undefined8 *)(param_1 + 0xd28));
  }
LAB_0025ec1b:
  *(undefined2 *)(param_1 + 0x31b1) = 0;
  *(undefined1 *)(param_1 + 0x31b3) = 0;
                    /* try { // try from 0025ec32 to 0025ec36 has its CatchHandler @ 0025f389 */
  FUN_0027e8b0(param_1 + 0xc50);
  if (*(char *)(param_1 + 0x319f) != '\0') {
                    /* try { // try from 0025ec47 to 0025ec4b has its CatchHandler @ 0025f0b4 */
    FUN_00282350(param_1 + 0x3510);
  }
  *(undefined1 *)(param_1 + 0x319f) = 0;
  if (*(char *)(param_1 + 0x31a0) != '\0') {
LAB_0025ec5c:
    plVar3 = *(long **)(param_1 + 0xc48);
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
                    /* try { // try from 0025ec70 to 0025ec74 has its CatchHandler @ 0025f047 */
      FUN_00554df0(*(undefined8 *)(param_1 + 0xc48));
    }
  }
LAB_0025ec75:
  *(undefined1 *)(param_1 + 0x31a0) = 0;
  *(undefined1 *)(param_1 + 0x31b4) = 0;
  if (*(char *)(param_1 + 0x31a1) != '\0') {
                    /* try { // try from 0025ec9a to 0025ec9e has its CatchHandler @ 0025f367 */
    FUN_006facb0(*(undefined8 *)(param_1 + 0xc00));
    plVar3 = *(long **)(param_1 + 0xc00);
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
                    /* try { // try from 0025eca8 to 0025ecaf has its CatchHandler @ 0025f077 */
      FUN_006fb280((undefined8 *)(param_1 + 0xc00));
    }
  }
  *(undefined1 *)(param_1 + 0x31a1) = 0;
  if ((*(char *)(param_1 + 0x31a2) != '\0') && (*(long *)(param_1 + 0xbe8) != 0)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xbf0));
  }
  *(undefined1 *)(param_1 + 0x31a2) = 0;
  if (*(char *)(param_1 + 0x31a3) != '\0') {
    plVar3 = *(long **)(param_1 + 0xbe0);
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
                    /* try { // try from 0025ecfb to 0025ecff has its CatchHandler @ 0025f07f */
      FUN_00554d00(*(undefined8 *)(param_1 + 0xbe0));
    }
  }
  *(undefined1 *)(param_1 + 0x31a3) = 0;
  puVar5 = PTR_free_00713af8;
  lVar6 = *(long *)(param_1 + 0xbd0);
  lVar9 = *(long *)(param_1 + 0xbd8);
  if (lVar9 != 0) {
    puVar8 = (undefined8 *)(lVar6 + 8);
    do {
      if (puVar8[-1] != 0) {
        (*(code *)puVar5)(*puVar8);
      }
      puVar8 = puVar8 + 3;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
  }
  if (*(long *)(param_1 + 0xbc8) != 0) {
    (*(code *)PTR_free_00713af8)(lVar6);
  }
  if (*(char *)(param_1 + 0x31a4) == '\0') {
    *(undefined1 *)(param_1 + 0x31a4) = 0;
    if (*(char *)(param_1 + 0x31a5) != '\0') goto LAB_0025eda4;
LAB_0025ed82:
    *(undefined1 *)(param_1 + 0x31a5) = 0;
    cVar2 = *(char *)(param_1 + 0x31a6);
  }
  else {
    FUN_0027daf0(param_1 + 0xae0);
    *(undefined1 *)(param_1 + 0x31a4) = 0;
    if (*(char *)(param_1 + 0x31a5) == '\0') goto LAB_0025ed82;
LAB_0025eda4:
    FUN_00280d70(param_1 + 0xa80);
    *(undefined1 *)(param_1 + 0x31a5) = 0;
    cVar2 = *(char *)(param_1 + 0x31a6);
  }
  if (cVar2 != '\0') {
    (*(code *)PTR_close_00713b10)(*(undefined4 *)(param_1 + 0xa78));
    if (*(long *)(param_1 + 0xa18) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xa20));
    }
    if (0 < *(long *)(param_1 + 0xa30)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xa38));
    }
    if (0 < *(long *)(param_1 + 0xa48)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xa50));
    }
  }
  *(undefined1 *)(param_1 + 0x31a6) = 0;
  puVar5 = PTR_free_00713af8;
  lVar6 = *(long *)(param_1 + 0xa00);
  lVar9 = *(long *)(param_1 + 0xa08);
  if (lVar9 != 0) {
    puVar8 = (undefined8 *)(lVar6 + 0x20);
    do {
      if (puVar8[-4] != 0) {
        (*(code *)puVar5)(puVar8[-3]);
      }
      if (0 < (long)puVar8[-1]) {
        (*(code *)puVar5)(*puVar8);
      }
      puVar8 = puVar8 + 7;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
  }
  if (*(long *)(param_1 + 0x9f8) != 0) {
    (*(code *)PTR_free_00713af8)(lVar6);
  }
  *(undefined2 *)(param_1 + 0x31b5) = 0;
  if (*(char *)(param_1 + 0x31a7) != '\0') {
    plVar3 = *(long **)(param_1 + 0x930);
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
      FUN_005550d0(*(undefined8 *)(param_1 + 0x930));
    }
  }
  *(undefined1 *)(param_1 + 0x31a7) = 0;
  if (*(char *)(param_1 + 0x31a8) != '\0') {
                    /* try { // try from 0025eebf to 0025eec3 has its CatchHandler @ 0025f330 */
    FUN_0025fcd0(param_1 + 0x8a8);
  }
  *(undefined1 *)(param_1 + 0x31a8) = 0;
  *(undefined2 *)(param_1 + 0x319d) = 0;
  if (*(char *)(param_1 + 0x31a9) != '\0') {
    FUN_00277aa0(param_1 + 0x5c8);
  }
  *(undefined1 *)(param_1 + 0x31a9) = 0;
switchD_0025e7db_caseD_1:
  return;
}

