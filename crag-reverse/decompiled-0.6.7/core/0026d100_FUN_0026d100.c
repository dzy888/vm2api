// FUN_0026d100

void FUN_0026d100(long param_1)

{
  long *plVar1;
  ulong uVar2;
  char cVar3;
  long *plVar4;
  undefined *puVar5;
  byte bVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  bool bVar12;
  
  switch(*(undefined1 *)(param_1 + 0x3fa8)) {
  case 0:
    plVar4 = *(long **)(param_1 + 0x530);
    LOCK();
    *plVar4 = *plVar4 + -1;
    UNLOCK();
    if (*plVar4 == 0) {
                    /* try { // try from 0026d141 to 0026d145 has its CatchHandler @ 0026dc22 */
      FUN_00554f70(*(undefined8 *)(param_1 + 0x530));
    }
                    /* try { // try from 0026d146 to 0026d14d has its CatchHandler @ 0026dc80 */
    FUN_0027eee0(param_1);
    plVar4 = *(long **)(param_1 + 0x560);
    if (plVar4 != (long *)0x0) {
      LOCK();
      *plVar4 = *plVar4 + -1;
      UNLOCK();
      if (*plVar4 == 0) {
        FUN_00554b80(*(undefined8 *)(param_1 + 0x560));
      }
    }
    plVar4 = *(long **)(param_1 + 0x568);
    if (plVar4 == (long *)0x0) {
      return;
    }
    LOCK();
    *plVar4 = *plVar4 + -1;
    UNLOCK();
    if (*plVar4 == 0) {
      FUN_00554bb0(*(undefined8 *)(param_1 + 0x568));
      return;
    }
    return;
  default:
    goto switchD_0026d12b_caseD_1;
  case 3:
                    /* try { // try from 0026d3d8 to 0026d3dc has its CatchHandler @ 0026dcdc */
    FUN_00269600(param_1 + 0x3fc8);
    goto LAB_0026d5c1;
  case 4:
    if (*(char *)(param_1 + 0x41d8) == '\x03') {
                    /* try { // try from 0026d3c0 to 0026d3c4 has its CatchHandler @ 0026dbcf */
      FUN_00285460(param_1 + 0x4008);
      *(undefined1 *)(param_1 + 0x41da) = 0;
    }
    goto LAB_0026d573;
  case 5:
                    /* try { // try from 0026d395 to 0026d399 has its CatchHandler @ 0026dcf1 */
    FUN_00268c30(param_1 + 0x3fc8);
    if (*(char *)(param_1 + 0x3fb4) == '\0') goto LAB_0026d573;
    goto LAB_0026d511;
  case 6:
                    /* try { // try from 0026d1e7 to 0026d1eb has its CatchHandler @ 0026dc06 */
    if ((*(char *)(param_1 + 0x4358) == '\x03') &&
       (FUN_00268750(param_1 + 0x4010), *(long *)(param_1 + 0x3ff8) != 0)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x4000));
    }
    cVar3 = *(char *)(param_1 + 0x3fb9);
    goto joined_r0x0026d275;
  case 7:
                    /* try { // try from 0026d23f to 0026d243 has its CatchHandler @ 0026dbde */
    if ((*(char *)(param_1 + 0x5408) == '\x03') &&
       (FUN_00268750(param_1 + 0x50c0), *(long *)(param_1 + 0x50a8) != 0)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x50b0));
    }
                    /* try { // try from 0026d262 to 0026d266 has its CatchHandler @ 0026dc55 */
    FUN_0027b630(param_1 + 0x4820);
    *(undefined1 *)(param_1 + 0x3fbf) = 0;
    cVar3 = *(char *)(param_1 + 0x3fb9);
joined_r0x0026d275:
    if (cVar3 != '\0') {
                    /* try { // try from 0026d27e to 0026d282 has its CatchHandler @ 0026dc40 */
      FUN_0027b630(param_1 + 0x24c8);
    }
    *(undefined1 *)(param_1 + 0x3fb9) = 0;
    break;
  case 8:
                    /* try { // try from 0026d3e9 to 0026d3ed has its CatchHandler @ 0026dcd7 */
    FUN_002631e0(param_1 + 0x3fc8);
    break;
  case 9:
    if (*(char *)(param_1 + 0x5180) == '\x03') {
                    /* try { // try from 0026d407 to 0026d40b has its CatchHandler @ 0026dbca */
      FUN_002631e0(param_1 + 0x3ff0);
    }
    break;
  case 10:
    if (*(char *)(param_1 + 0x51e0) == '\x03') {
                    /* try { // try from 0026d444 to 0026d448 has its CatchHandler @ 0026dbb6 */
      FUN_002631e0(param_1 + 0x4050);
    }
    if (0 < *(long *)(param_1 + 0x3fe8)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x3ff0));
    }
    if (0 < *(long *)(param_1 + 0x4000)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x4008));
    }
    lVar7 = *(long *)(param_1 + 0x4018);
    if (lVar7 != 0) {
                    /* try { // try from 0026d483 to 0026d48a has its CatchHandler @ 0026dc2f */
      FUN_00280a50(lVar7);
      (*(code *)PTR_free_00713af8)(lVar7);
    }
    break;
  case 0xb:
                    /* try { // try from 0026d418 to 0026d41c has its CatchHandler @ 0026dccf */
    FUN_00262f00(param_1 + 0x3fc8);
    goto LAB_0026d41d;
  case 0xc:
                    /* try { // try from 0026d1cd to 0026d1d1 has its CatchHandler @ 0026dd39 */
    FUN_00269370(param_1 + 0x3fc8);
    goto LAB_0026d2ff;
  case 0xd:
                    /* try { // try from 0026d296 to 0026d29a has its CatchHandler @ 0026dcf9 */
    FUN_002631e0(param_1 + 0x3fc8);
    goto LAB_0026d29b;
  case 0xe:
                    /* try { // try from 0026d215 to 0026d219 has its CatchHandler @ 0026dcfe */
    FUN_00262f00(param_1 + 0x4820);
                    /* try { // try from 0026d221 to 0026d225 has its CatchHandler @ 0026dc45 */
    FUN_0027b630(param_1 + 0x3fc8);
    *(undefined1 *)(param_1 + 0x3fbe) = 0;
LAB_0026d29b:
    if (0 < *(long *)(param_1 + 0x3738)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x3740));
    }
    if (*(long *)(param_1 + 0x36d0) != -1) {
      if (*(long *)(param_1 + 0x36d0) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x36d8));
      }
      if (*(long *)(param_1 + 0x36e8) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x36f0));
      }
      if (*(long *)(param_1 + 0x3700) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x3708));
      }
    }
    goto LAB_0026d2ff;
  case 0xf:
                    /* try { // try from 0026d1a2 to 0026d1a6 has its CatchHandler @ 0026dd3e */
    FUN_00269370(param_1 + 0x4840);
    *(undefined1 *)(param_1 + 0x3fbc) = 0;
                    /* try { // try from 0026d1b5 to 0026d1b9 has its CatchHandler @ 0026dc4d */
    FUN_00251b40(param_1 + 0x4820);
    *(undefined1 *)(param_1 + 0x3fbd) = 0;
LAB_0026d2ff:
    if (*(long *)(param_1 + 0x3578) == -1) {
      if (*(char *)(param_1 + 0x3fb3) != '\0') {
        if (0 < *(long *)(param_1 + 0x35a0)) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x35a8));
        }
        if (0 < *(long *)(param_1 + 0x35b8)) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x35c0));
        }
        lVar7 = *(long *)(param_1 + 0x35d0);
        if (lVar7 != 0) {
                    /* try { // try from 0026d36f to 0026d376 has its CatchHandler @ 0026dba5 */
          FUN_00280a50(lVar7);
          (*(code *)PTR_free_00713af8)(lVar7);
        }
      }
LAB_0026d380:
      *(undefined2 *)(param_1 + 0x3fb2) = 0;
    }
    else {
      if (*(char *)(param_1 + 0x3fb2) == '\0') goto LAB_0026d380;
      FUN_0027ea20(param_1 + 0x3578);
      *(undefined2 *)(param_1 + 0x3fb2) = 0;
    }
LAB_0026d41d:
    if (*(char *)(param_1 + 0x3fb8) != '\0') {
                    /* try { // try from 0026d42d to 0026d431 has its CatchHandler @ 0026de0f */
      FUN_0027b630(param_1 + 0x1418);
    }
  }
  *(undefined1 *)(param_1 + 0x3fb8) = 0;
  if (0 < *(long *)(param_1 + 0x1400)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1408));
  }
  if (*(long *)(param_1 + 0x1398) != -1) {
    if (*(long *)(param_1 + 0x1398) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x13a0));
    }
    if (*(long *)(param_1 + 0x13b0) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x13b8));
    }
    if (*(long *)(param_1 + 0x13c8) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x13d0));
    }
  }
  *(undefined2 *)(param_1 + 0x3fc0) = 0;
  if (*(char *)(param_1 + 0x3fb4) != '\0') {
LAB_0026d511:
    plVar4 = *(long **)(param_1 + 0xb28);
    if (plVar4 != (long *)0x0) {
      plVar1 = plVar4 + 2;
      LOCK();
      bVar12 = (int)plVar4[2] == 0;
      if (bVar12) {
        *(int *)(plVar4 + 2) = 1;
      }
      UNLOCK();
      if (bVar12) {
        if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0026db6e;
LAB_0026d547:
        bVar6 = 0;
      }
      else {
        FUN_00694de0(plVar1);
        if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_0026d547;
LAB_0026db6e:
        bVar6 = FUN_00694c00();
        bVar6 = bVar6 ^ 1;
      }
                    /* try { // try from 0026d54e to 0026d560 has its CatchHandler @ 0026debf */
      FUN_006e1790(plVar1,1,plVar1,bVar6);
      LOCK();
      *plVar4 = *plVar4 + -1;
      UNLOCK();
      if (*plVar4 == 0) {
        FUN_00553ed0(*(undefined8 *)(param_1 + 0xb28));
      }
    }
  }
LAB_0026d573:
  *(undefined1 *)(param_1 + 0x3fb4) = 0;
  plVar4 = *(long **)(param_1 + 0xb20);
  LOCK();
  *plVar4 = *plVar4 + -1;
  UNLOCK();
  if (*plVar4 == 0) {
                    /* try { // try from 0026d58e to 0026d592 has its CatchHandler @ 0026ded6 */
    FUN_00554eb0(*(undefined8 *)(param_1 + 0xb20));
  }
  if (0 < *(long *)(param_1 + 0xb08)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xb10));
  }
  if (*(long *)(param_1 + 0xaf0) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xaf8));
  }
LAB_0026d5c1:
  if ((*(char *)(param_1 + 0x3fb5) != '\0') &&
     (plVar4 = *(long **)(param_1 + 0xad0), plVar4 != (long *)0x0)) {
    LOCK();
    *plVar4 = *plVar4 + -1;
    UNLOCK();
    if (*plVar4 == 0) {
      FUN_00554bb0(*(undefined8 *)(param_1 + 0xad0));
    }
  }
  *(undefined1 *)(param_1 + 0x3fb5) = 0;
  if ((*(char *)(param_1 + 0x3fb6) != '\0') &&
     (plVar4 = *(long **)(param_1 + 0xac8), plVar4 != (long *)0x0)) {
    LOCK();
    *plVar4 = *plVar4 + -1;
    UNLOCK();
    if (*plVar4 == 0) {
      FUN_00554b80(*(undefined8 *)(param_1 + 0xac8));
    }
  }
  *(undefined1 *)(param_1 + 0x3fb6) = 0;
  if ((*(char *)(param_1 + 0x3fba) != '\0') && (*(long *)(param_1 + 0x5f8) != 0)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x600));
  }
  if ((*(char *)(param_1 + 0x3fbb) != '\0') && (*(long *)(param_1 + 0x610) != 0)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x618));
  }
  if ((((*(char *)(param_1 + 0x3fba) != '\0') &&
       ((*(long *)(param_1 + 0x958) < 1 ||
        ((*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x960)),
        *(char *)(param_1 + 0x3fba) != '\0')))) &&
      ((*(long *)(param_1 + 0x970) < 1 ||
       ((*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x978)),
       *(char *)(param_1 + 0x3fba) != '\0')))) &&
     ((*(long *)(param_1 + 0x988) < 1 ||
      ((*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x990)),
      *(char *)(param_1 + 0x3fba) != '\0')))) {
    puVar5 = PTR_free_00713af8;
    lVar7 = *(long *)(param_1 + 0x630);
    lVar11 = *(long *)(param_1 + 0x638);
    if (lVar11 != 0) {
      puVar10 = (undefined8 *)(lVar7 + 0x20);
      do {
        if (puVar10[-4] != 0) {
          (*(code *)puVar5)(puVar10[-3]);
        }
        if (puVar10[-1] != 0) {
          (*(code *)puVar5)(*puVar10);
        }
        puVar10 = puVar10 + 6;
        lVar11 = lVar11 + -1;
      } while (lVar11 != 0);
    }
    if (*(long *)(param_1 + 0x628) != 0) {
      (*(code *)PTR_free_00713af8)(lVar7);
    }
  }
                    /* try { // try from 0026d751 to 0026d755 has its CatchHandler @ 0026e1e2 */
                    /* try { // try from 0026d76a to 0026d76e has its CatchHandler @ 0026deaf */
  if ((((*(char *)(param_1 + 0x3fba) != '\0') &&
       (FUN_0027f6a0(param_1 + 0x9a0), *(char *)(param_1 + 0x3fba) != '\0')) &&
      (FUN_0027d450(param_1 + 0x640), *(char *)(param_1 + 0x3fba) != '\0')) &&
     (((*(long *)(param_1 + 0x9e8) < 1 ||
       ((*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x9f0)),
       *(char *)(param_1 + 0x3fba) != '\0')) &&
      ((*(long *)(param_1 + 0xa00) < 1 ||
       ((*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xa08)),
       *(char *)(param_1 + 0x3fba) != '\0')))))) {
    puVar5 = PTR_free_00713af8;
    lVar7 = *(long *)(param_1 + 0x870);
    lVar11 = *(long *)(param_1 + 0x878);
    if (lVar11 != 0) {
      puVar10 = (undefined8 *)(lVar7 + 8);
      do {
        if (puVar10[-1] != 0) {
          (*(code *)puVar5)(*puVar10);
        }
        puVar10 = puVar10 + 3;
        lVar11 = lVar11 + -1;
      } while (lVar11 != 0);
    }
    if (*(long *)(param_1 + 0x868) != 0) {
      (*(code *)PTR_free_00713af8)(lVar7);
    }
  }
  if (*(char *)(param_1 + 0x3fba) != '\0') {
    plVar4 = *(long **)(param_1 + 0xa90);
    LOCK();
    *plVar4 = *plVar4 + -1;
    UNLOCK();
    if (*plVar4 == 0) {
                    /* try { // try from 0026d82a to 0026d82e has its CatchHandler @ 0026deb7 */
      FUN_00554eb0(*(undefined8 *)(param_1 + 0xa90));
    }
  }
  if (((*(char *)(param_1 + 0x3fba) != '\0') &&
      ((*(long *)(param_1 + 0xa18) < 1 ||
       ((*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xa20)),
       *(char *)(param_1 + 0x3fba) != '\0')))) &&
     (((*(long *)(param_1 + 0xa30) < 1 ||
       ((*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xa38)),
       *(char *)(param_1 + 0x3fba) != '\0')) && (lVar7 = *(long *)(param_1 + 0xa48), lVar7 != -2))))
  {
    if (lVar7 == -1) {
      lVar7 = 0x10;
      if (*(long *)(param_1 + 0xa50) != 0) goto LAB_0026d8b4;
    }
    else {
      if (lVar7 != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xa50));
      }
      lVar7 = 0x20;
      if (0 < *(long *)(param_1 + 0xa60)) {
LAB_0026d8b4:
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xa48 + lVar7));
      }
    }
  }
                    /* try { // try from 0026d8ef to 0026d8f3 has its CatchHandler @ 0026dea7 */
  if ((((*(char *)(param_1 + 0x3fba) != '\0') &&
       (FUN_00280940(param_1 + 0x880), *(char *)(param_1 + 0x3fba) != '\0')) &&
      (FUN_0027d250(param_1 + 0x928), *(char *)(param_1 + 0x3fba) != '\0')) &&
     ((*(long *)(param_1 + 0x598) != 0 &&
      (plVar4 = *(long **)(param_1 + 0x5a0), plVar4 != (long *)0x0)))) {
    uVar9 = plVar4[0x12];
    do {
      uVar8 = uVar9;
      if ((uVar8 & 4) != 0) break;
      LOCK();
      uVar2 = plVar4[0x12];
      if (uVar8 == uVar2) {
        plVar4[0x12] = uVar8 | 2;
        uVar9 = uVar8;
      }
      else {
        uVar9 = uVar2;
      }
      UNLOCK();
    } while (uVar8 != uVar2);
    if (((uint)uVar8 & 5) == 1) {
                    /* try { // try from 0026d953 to 0026d955 has its CatchHandler @ 0026db82 */
      (**(code **)(plVar4[0x10] + 0x10))(plVar4[0x11]);
    }
    LOCK();
    *plVar4 = *plVar4 + -1;
    UNLOCK();
    if (*plVar4 == 0) {
                    /* try { // try from 0026d963 to 0026d967 has its CatchHandler @ 0026db7a */
      FUN_005540e0(*(undefined8 *)(param_1 + 0x5a0));
    }
  }
  if ((*(char *)(param_1 + 0x3fba) != '\0') &&
     (plVar4 = *(long **)(param_1 + 0xa98), plVar4 != (long *)0x0)) {
    LOCK();
    plVar1 = plVar4 + 0x3e;
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      LOCK();
      plVar1 = plVar4 + 0x11;
      lVar7 = *plVar1;
      *plVar1 = *plVar1 + 1;
      UNLOCK();
                    /* try { // try from 0026d9a8 to 0026da10 has its CatchHandler @ 0026de7c */
      lVar7 = FUN_004978e0(plVar4 + 0x10,lVar7);
      LOCK();
      *(ulong *)(lVar7 + 0x410) = *(ulong *)(lVar7 + 0x410) | 0x200000000;
      UNLOCK();
      uVar9 = plVar4[0x22];
      do {
        LOCK();
        uVar8 = plVar4[0x22];
        bVar12 = uVar9 == uVar8;
        if (bVar12) {
          plVar4[0x22] = uVar9 | 2;
        }
        else {
          uVar9 = uVar8;
        }
        UNLOCK();
      } while (!bVar12);
      if (uVar9 == 0) {
        lVar7 = plVar4[0x20];
        plVar4[0x20] = 0;
        LOCK();
        plVar4[0x22] = 0;
        UNLOCK();
        if (lVar7 != 0) {
          (**(code **)(lVar7 + 8))(plVar4[0x21]);
        }
      }
    }
    LOCK();
    *plVar4 = *plVar4 + -1;
    UNLOCK();
    if (*plVar4 == 0) {
                    /* try { // try from 0026da1e to 0026da22 has its CatchHandler @ 0026de07 */
      FUN_00554770(*(undefined8 *)(param_1 + 0xa98));
    }
  }
  if (((*(char *)(param_1 + 0x3fba) != '\0') && (*(long *)(param_1 + 0x5a8) != 0)) &&
     (plVar4 = *(long **)(param_1 + 0x5b0), plVar4 != (long *)0x0)) {
    uVar9 = plVar4[6];
    do {
      uVar8 = uVar9;
      if ((uVar8 & 4) != 0) break;
      LOCK();
      uVar2 = plVar4[6];
      if (uVar8 == uVar2) {
        plVar4[6] = uVar8 | 2;
        uVar9 = uVar8;
      }
      else {
        uVar9 = uVar2;
      }
      UNLOCK();
    } while (uVar8 != uVar2);
    if (((uint)uVar8 & 5) == 1) {
                    /* try { // try from 0026da7a to 0026da7c has its CatchHandler @ 0026dde4 */
      (**(code **)(plVar4[4] + 0x10))(plVar4[5]);
    }
    LOCK();
    *plVar4 = *plVar4 + -1;
    UNLOCK();
    if (*plVar4 == 0) {
                    /* try { // try from 0026da8a to 0026da8e has its CatchHandler @ 0026ddb9 */
      FUN_00553ef0(*(undefined8 *)(param_1 + 0x5b0));
    }
  }
  if (((*(char *)(param_1 + 0x3fba) != '\0') && (*(long *)(param_1 + 0x5b8) != 0)) &&
     (plVar4 = *(long **)(param_1 + 0x5c0), plVar4 != (long *)0x0)) {
    uVar9 = plVar4[6];
    do {
      uVar8 = uVar9;
      if ((uVar8 & 4) != 0) break;
      LOCK();
      uVar2 = plVar4[6];
      if (uVar8 == uVar2) {
        plVar4[6] = uVar8 | 2;
        uVar9 = uVar8;
      }
      else {
        uVar9 = uVar2;
      }
      UNLOCK();
    } while (uVar8 != uVar2);
    if (((uint)uVar8 & 5) == 1) {
                    /* try { // try from 0026daea to 0026daec has its CatchHandler @ 0026ddc1 */
      (**(code **)(plVar4[4] + 0x10))(plVar4[5]);
    }
    LOCK();
    *plVar4 = *plVar4 + -1;
    UNLOCK();
    if (*plVar4 == 0) {
                    /* try { // try from 0026dafa to 0026dafe has its CatchHandler @ 0026ddb1 */
      FUN_00554040(*(undefined8 *)(param_1 + 0x5c0));
    }
  }
  *(undefined2 *)(param_1 + 0x3fba) = 0;
  if (*(char *)(param_1 + 0x3fb7) != '\0') {
    plVar4 = *(long **)(param_1 + 0x578);
    LOCK();
    *plVar4 = *plVar4 + -1;
    UNLOCK();
    if (*plVar4 == 0) {
                    /* try { // try from 0026db25 to 0026db29 has its CatchHandler @ 0026de9f */
      FUN_00554f70(*(undefined8 *)(param_1 + 0x578));
    }
  }
  *(undefined1 *)(param_1 + 0x3fb7) = 0;
switchD_0026d12b_caseD_1:
  return;
}

