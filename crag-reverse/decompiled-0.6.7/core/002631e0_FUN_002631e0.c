// FUN_002631e0

void FUN_002631e0(long param_1)

{
  char cVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  long lVar7;
  
  switch(*(undefined1 *)(param_1 + 0x9da)) {
  case 3:
    if (*(char *)(param_1 + 0xcf8) == '\x03') {
                    /* try { // try from 00263223 to 00263227 has its CatchHandler @ 0026394c */
      FUN_00271180(param_1 + 0xa00);
    }
    goto LAB_002634a4;
  case 4:
    if (*(char *)(param_1 + 0xec8) == '\x03') {
                    /* try { // try from 0026379f to 002637a3 has its CatchHandler @ 00263954 */
      FUN_002613c0(param_1 + 0xae0);
    }
    else if (*(char *)(param_1 + 0xec8) == '\0') {
                    /* try { // try from 00263324 to 00263328 has its CatchHandler @ 00263954 */
      FUN_0027bdf0(param_1 + 0x9e0);
    }
    if (*(long *)(param_1 + 0x708) == -1) {
      uVar3 = *(ulong *)(param_1 + 0x710);
      if ((1 < ((uint)uVar3 & 3) - 2) && ((uVar3 & 3) != 0)) {
                    /* try { // try from 002637d7 to 002637d9 has its CatchHandler @ 002638ff */
        (**(code **)(uVar3 + 0x17))(uVar3 - 1);
      }
    }
    goto LAB_002634a4;
  case 5:
                    /* try { // try from 00263286 to 0026328a has its CatchHandler @ 002639f2 */
    FUN_002613c0(param_1 + 0xa90);
    uVar3 = *(ulong *)(param_1 + 0xa88);
    if ((1 < ((uint)uVar3 & 3) - 2) && ((uVar3 & 3) != 0)) {
                    /* try { // try from 002632b0 to 002632b2 has its CatchHandler @ 00263906 */
      (**(code **)(uVar3 + 0x17))(uVar3 - 1);
    }
    goto LAB_0026342d;
  case 6:
                    /* try { // try from 002632bf to 002632c3 has its CatchHandler @ 002639ea */
    FUN_002613c0(param_1 + 0x9e0);
    goto LAB_00263421;
  case 8:
                    /* try { // try from 00263335 to 00263339 has its CatchHandler @ 002639b6 */
    FUN_002613c0(param_1 + 0x9e0);
  case 7:
    uVar3 = *(ulong *)(param_1 + 0x7f8);
    if ((1 < ((uint)uVar3 & 3) - 2) && ((uVar3 & 3) != 0)) {
                    /* try { // try from 00263357 to 00263359 has its CatchHandler @ 00263944 */
      (**(code **)(uVar3 + 0x17))(uVar3 - 1);
    }
    (*(code *)PTR_close_00713b10)(*(undefined4 *)(param_1 + 0x9bc));
    goto LAB_002633c8;
  case 9:
                    /* try { // try from 0026336f to 00263373 has its CatchHandler @ 002639ae */
    FUN_0024f6a0(param_1 + 0x9e0);
    *(undefined2 *)(param_1 + 0x9c2) = 0;
    lVar4 = *(long *)(param_1 + 0x800);
    goto joined_r0x002638f4;
  case 10:
    if (*(long *)(param_1 + 0x9e0) != 2) {
      if (*(long *)(param_1 + 0x9e0) == 0) {
        plVar2 = *(long **)(param_1 + 0x9e8);
        LOCK();
        *plVar2 = *plVar2 + -1;
        UNLOCK();
        if (*plVar2 == 0) {
                    /* try { // try from 002637f3 to 002637f7 has its CatchHandler @ 00263924 */
          FUN_006d78f0(*(undefined8 *)(param_1 + 0x9e8));
        }
      }
      else {
        plVar2 = *(long **)(param_1 + 0x9e8);
        LOCK();
        *plVar2 = *plVar2 + -1;
        UNLOCK();
        if (*plVar2 == 0) {
                    /* try { // try from 002632fb to 002632ff has its CatchHandler @ 00263924 */
          FUN_006d7950(*(undefined8 *)(param_1 + 0x9e8));
        }
      }
                    /* try { // try from 002637ff to 00263803 has its CatchHandler @ 0026393f */
      FUN_00245620(param_1 + 0x9f0);
    }
    break;
  case 0xb:
                    /* try { // try from 00263779 to 0026377d has its CatchHandler @ 002639a2 */
    FUN_0024f2d0(param_1 + 0x9e0);
    *(undefined1 *)(param_1 + 0x9cc) = 0;
    break;
  case 0xc:
                    /* try { // try from 00263275 to 00263279 has its CatchHandler @ 00263a22 */
    FUN_002613c0(param_1 + 0x9e0);
    break;
  case 0xd:
    if (*(long *)(param_1 + 0x9e0) != 2) {
      if (*(long *)(param_1 + 0x9e0) == 0) {
        plVar2 = *(long **)(param_1 + 0x9e8);
        LOCK();
        *plVar2 = *plVar2 + -1;
        UNLOCK();
        if (*plVar2 == 0) {
                    /* try { // try from 0026386d to 00263871 has its CatchHandler @ 0026390b */
          FUN_006d78f0(*(undefined8 *)(param_1 + 0x9e8));
        }
      }
      else {
        plVar2 = *(long **)(param_1 + 0x9e8);
        LOCK();
        *plVar2 = *plVar2 + -1;
        UNLOCK();
        if (*plVar2 == 0) {
                    /* try { // try from 00263768 to 0026376c has its CatchHandler @ 0026390b */
          FUN_006d7950(*(undefined8 *)(param_1 + 0x9e8));
        }
      }
                    /* try { // try from 00263879 to 0026387d has its CatchHandler @ 0026393d */
      FUN_00245620(param_1 + 0x9f0);
    }
    goto LAB_0026387e;
  case 0xe:
                    /* try { // try from 00263234 to 00263238 has its CatchHandler @ 00263a73 */
    FUN_0024f2d0(param_1 + 0x9e0);
    *(undefined1 *)(param_1 + 0x9ca) = 0;
    goto LAB_0026387e;
  case 0xf:
    if (*(char *)(param_1 + 0xec8) == '\x03') {
                    /* try { // try from 0026378e to 00263792 has its CatchHandler @ 00263992 */
      FUN_002613c0(param_1 + 0xae0);
    }
    else if (*(char *)(param_1 + 0xec8) == '\0') {
                    /* try { // try from 00263264 to 00263268 has its CatchHandler @ 00263992 */
      FUN_0027bdf0(param_1 + 0x9e0);
    }
LAB_0026387e:
                    /* try { // try from 00263885 to 00263889 has its CatchHandler @ 00263a93 */
    FUN_0027d700(param_1 + 0x818);
    goto LAB_0026388a;
  default:
    goto switchD_0026320d_default;
  }
  if (*(long *)(param_1 + 0x970) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x978));
  }
  *(undefined1 *)(param_1 + 0x9cd) = 0;
  if (*(long *)(param_1 + 0x2a0) != -1) {
    if (((int)*(long *)(param_1 + 0x2a0) != 2) && (*(char *)(param_1 + 0x9c1) != '\0')) {
                    /* try { // try from 0026383d to 00263848 has its CatchHandler @ 0026399a */
      FUN_0027d700(param_1 + 0x2a0);
    }
    *(undefined1 *)(param_1 + 0x9c1) = 0;
  }
  *(undefined1 *)(param_1 + 0x9c1) = 0;
LAB_0026388a:
  *(undefined1 *)(param_1 + 0x9cb) = 0;
  if ((*(char *)(param_1 + 0x9c2) != '\0') && (*(long *)(param_1 + 0x140) != -1)) {
    if (((int)*(long *)(param_1 + 0x140) == 2) && (*(char *)(param_1 + 0x9c3) != '\0')) {
      uVar3 = *(ulong *)(param_1 + 0x148);
      if ((1 < ((uint)uVar3 & 3) - 2) && ((uVar3 & 3) != 0)) {
                    /* try { // try from 002638d2 to 002638d4 has its CatchHandler @ 00263901 */
        (**(code **)(uVar3 + 0x17))(uVar3 - 1);
      }
    }
    *(undefined1 *)(param_1 + 0x9c3) = 0;
  }
  *(undefined1 *)(param_1 + 0x9c2) = 0;
  *(undefined2 *)(param_1 + 0x9c2) = 0;
  lVar4 = *(long *)(param_1 + 0x800);
joined_r0x002638f4:
  if (lVar4 != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x808));
  }
  plVar2 = *(long **)(param_1 + 0x7f0);
  if ((plVar2 != (long *)0x0) && (*(char *)(param_1 + 0x9c9) != '\0')) {
    LOCK();
    lVar4 = *plVar2;
    if (lVar4 == 0xcc) {
      *plVar2 = 0x84;
    }
    UNLOCK();
    if (lVar4 != 0xcc) {
                    /* try { // try from 002633be to 002633c0 has its CatchHandler @ 00263a8b */
      (**(code **)(plVar2[2] + 0x20))();
    }
  }
  *(undefined1 *)(param_1 + 0x9ce) = 0;
LAB_002633c8:
  *(undefined1 *)(param_1 + 0x9ce) = 0;
  *(undefined1 *)(param_1 + 0x9c9) = 0;
  plVar2 = *(long **)(param_1 + 0x7e8);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_00554b50(*(undefined8 *)(param_1 + 0x7e8));
  }
  *(undefined1 *)(param_1 + 0x9cf) = 0;
                    /* try { // try from 00263404 to 00263408 has its CatchHandler @ 00263b7b */
  FUN_006facb0(*(undefined8 *)(param_1 + 0x7e0));
  plVar2 = *(long **)(param_1 + 0x7e0);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
                    /* try { // try from 00263412 to 00263419 has its CatchHandler @ 00263b56 */
    FUN_006fb280((undefined8 *)(param_1 + 0x7e0));
  }
  *(undefined1 *)(param_1 + 0x9d0) = 0;
LAB_00263421:
                    /* try { // try from 00263428 to 0026342c has its CatchHandler @ 00263ba9 */
  FUN_00281630(param_1 + 0x738);
LAB_0026342d:
  *(undefined1 *)(param_1 + 0x9d1) = 0;
                    /* try { // try from 0026343b to 0026343f has its CatchHandler @ 00263bc1 */
  FUN_00281850(param_1 + 0x460);
  puVar5 = PTR_free_00713af8;
  lVar4 = *(long *)(param_1 + 0x728);
  lVar7 = *(long *)(param_1 + 0x730);
  if (lVar7 != 0) {
    puVar6 = (undefined8 *)(lVar4 + 8);
    do {
      if (puVar6[-1] != 0) {
        (*(code *)puVar5)(*puVar6);
      }
      puVar6 = puVar6 + 3;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  if (*(long *)(param_1 + 0x720) != 0) {
    (*(code *)PTR_free_00713af8)(lVar4);
  }
  if (0 < *(long *)(param_1 + 0x6f0)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x6f8));
  }
LAB_002634a4:
  if (*(long *)(param_1 + 0x6d8) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x6e0));
  }
                    /* try { // try from 002634c2 to 002634c6 has its CatchHandler @ 00263c14 */
  FUN_0027b330(param_1 + 0x6b0);
  *(undefined1 *)(param_1 + 0x9d2) = 0;
  plVar2 = *(long **)(param_1 + 0x6a8);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
                    /* try { // try from 002634e2 to 002634e6 has its CatchHandler @ 00263b6b */
    FUN_00554d00(*(undefined8 *)(param_1 + 0x6a8));
  }
  *(undefined1 *)(param_1 + 0x9d3) = 0;
  if (*(long *)(param_1 + 0x690) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x698));
  }
  *(undefined1 *)(param_1 + 0x9d4) = 0;
  puVar5 = PTR_free_00713af8;
  lVar4 = *(long *)(param_1 + 0x680);
  lVar7 = *(long *)(param_1 + 0x688);
  if (lVar7 != 0) {
    puVar6 = (undefined8 *)(lVar4 + 0x18);
    do {
      if (puVar6[-1] != 0) {
        (*(code *)puVar5)(*puVar6);
      }
      puVar6 = puVar6 + 5;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  if (*(long *)(param_1 + 0x678) != 0) {
    (*(code *)PTR_free_00713af8)(lVar4);
  }
  if (*(char *)(param_1 + 0x9c4) == '\0') {
    *(undefined1 *)(param_1 + 0x9c4) = 0;
    if (*(char *)(param_1 + 0x9c5) != '\0') goto LAB_002635a4;
LAB_00263582:
    *(undefined1 *)(param_1 + 0x9c5) = 0;
    cVar1 = *(char *)(param_1 + 0x9c6);
  }
  else {
    (*(code *)PTR_close_00713b10)(*(undefined4 *)(param_1 + 0x9b4));
    *(undefined1 *)(param_1 + 0x9c4) = 0;
    if (*(char *)(param_1 + 0x9c5) == '\0') goto LAB_00263582;
LAB_002635a4:
    (*(code *)PTR_close_00713b10)(*(undefined4 *)(param_1 + 0x9b0));
    *(undefined1 *)(param_1 + 0x9c5) = 0;
    cVar1 = *(char *)(param_1 + 0x9c6);
  }
  if (cVar1 != '\0') {
                    /* try { // try from 002635c0 to 002635c7 has its CatchHandler @ 00263b63 */
    FUN_0027bdf0(param_1);
  }
  *(undefined1 *)(param_1 + 0x9c6) = 0;
  if (*(char *)(param_1 + 0x9c7) == '\0') {
    *(undefined1 *)(param_1 + 0x9c7) = 0;
    if (*(char *)(param_1 + 0x9c8) != '\0') goto LAB_0026361a;
LAB_002635f4:
    *(undefined1 *)(param_1 + 0x9c8) = 0;
    plVar2 = *(long **)(param_1 + 0x670);
    LOCK();
    *plVar2 = *plVar2 + -1;
    lVar4 = *plVar2;
    UNLOCK();
  }
  else {
    (*(code *)PTR_close_00713b10)(*(undefined4 *)(param_1 + 0x9ac));
    *(undefined1 *)(param_1 + 0x9c7) = 0;
    if (*(char *)(param_1 + 0x9c8) == '\0') goto LAB_002635f4;
LAB_0026361a:
    (*(code *)PTR_close_00713b10)(*(undefined4 *)(param_1 + 0x9a8));
    *(undefined1 *)(param_1 + 0x9c8) = 0;
    plVar2 = *(long **)(param_1 + 0x670);
    LOCK();
    *plVar2 = *plVar2 + -1;
    lVar4 = *plVar2;
    UNLOCK();
  }
  if (lVar4 == 0) {
                    /* try { // try from 00263641 to 00263645 has its CatchHandler @ 00263b5b */
    FUN_00554d60(*(undefined8 *)(param_1 + 0x670));
  }
  *(undefined1 *)(param_1 + 0x9d5) = 0;
  if (*(long *)(param_1 + 0x608) != -1) {
                    /* try { // try from 00263657 to 00263662 has its CatchHandler @ 00263b73 */
    FUN_0027a080(param_1 + 0x608);
  }
  *(undefined1 *)(param_1 + 0x9d6) = 0;
                    /* try { // try from 00263671 to 00263675 has its CatchHandler @ 00263c0c */
  FUN_00282350(param_1 + 0x100);
  if (*(long *)(param_1 + 0x5f0) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x5f8));
  }
  if (*(long *)(param_1 + 0x5d8) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x5e0));
  }
  if (*(long *)(param_1 + 0x5c0) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x5c8));
  }
  *(undefined1 *)(param_1 + 0x9d7) = 0;
  if (*(long *)(param_1 + 0x5a8) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x5b0));
  }
  if (*(long *)(param_1 + 0x590) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x598));
  }
  *(undefined1 *)(param_1 + 0x9d8) = 0;
  if (*(long *)(param_1 + 0x578) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x580));
  }
  if (*(long *)(param_1 + 0x560) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x568));
  }
  *(undefined1 *)(param_1 + 0x9d9) = 0;
switchD_0026320d_default:
  return;
}

