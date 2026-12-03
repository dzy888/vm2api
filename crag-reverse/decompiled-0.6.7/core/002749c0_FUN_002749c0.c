// FUN_002749c0

void FUN_002749c0(long param_1)

{
  char cVar1;
  long *plVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  
  switch(*(undefined1 *)(param_1 + 0x8c9)) {
  case 0:
    if (0 < *(long *)(param_1 + 0x48)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x50));
    }
    if (0 < *(long *)(param_1 + 0x60)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x68));
    }
    if (0 < *(long *)(param_1 + 0x78)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x80));
    }
    if (0 < *(long *)(param_1 + 0x90)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x98));
    }
    if (0 < *(long *)(param_1 + 0xa8)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xb0));
    }
    if (0 < *(long *)(param_1 + 0xc0)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 200));
    }
    if (*(long *)(param_1 + 0x30) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x38));
    }
    if (0 < *(long *)(param_1 + 0xd8)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xe0));
    }
    FUN_00281130(param_1 + 0xf0);
    return;
  default:
    return;
  case 3:
    goto switchD_002749ed_caseD_3;
  case 4:
                    /* try { // try from 00274ab6 to 00274aba has its CatchHandler @ 002752ec */
    FUN_0026e390(param_1 + 0x908);
    cVar1 = *(char *)(param_1 + 0x8e3);
    goto joined_r0x00274deb;
  case 5:
    if (*(long *)(param_1 + 0x9c8) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x9d0));
    }
    break;
  case 6:
                    /* try { // try from 00274afb to 00274aff has its CatchHandler @ 0027526f */
    FUN_00273bb0(param_1 + 0x908);
    break;
  case 7:
                    /* try { // try from 00274ad4 to 00274ad8 has its CatchHandler @ 00275271 */
    FUN_00272d60(param_1 + 0x908);
  }
  *(undefined1 *)(param_1 + 0x8f7) = 0;
  if ((*(char *)(param_1 + 0x8ee) != '\0') && (lVar4 = *(long *)(param_1 + 0xa10), lVar4 != -2)) {
    if (lVar4 == -1) {
      lVar4 = 0x10;
      if (*(long *)(param_1 + 0xa18) != 0) goto LAB_00274b48;
    }
    else {
      if (lVar4 != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xa18));
      }
      lVar4 = 0x20;
      if (0 < *(long *)(param_1 + 0xa28)) {
LAB_00274b48:
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xa10 + lVar4));
      }
    }
  }
  *(undefined1 *)(param_1 + 0x8ee) = 0;
  puVar3 = PTR_free_00713af8;
  if (*(char *)(param_1 + 0x8ef) != '\0') {
    lVar4 = *(long *)(param_1 + 0x9b8);
    lVar7 = *(long *)(param_1 + 0x9c0);
    if (lVar7 != 0) {
      puVar5 = (undefined8 *)(lVar4 + 0x20);
      do {
        if (puVar5[-4] != 0) {
          (*(code *)puVar3)(puVar5[-3]);
        }
        if (puVar5[-1] != 0) {
          (*(code *)puVar3)(*puVar5);
        }
        puVar5 = puVar5 + 6;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    if (*(long *)(param_1 + 0x9b0) != 0) {
      (*(code *)PTR_free_00713af8)(lVar4);
    }
  }
  *(undefined1 *)(param_1 + 0x8ef) = 0;
  if (*(char *)(param_1 + 0x8f0) != '\0') {
                    /* try { // try from 00274be4 to 00274be8 has its CatchHandler @ 002752fc */
    FUN_0027d250(param_1 + 0x9e0);
  }
  *(undefined1 *)(param_1 + 0x8f0) = 0;
  puVar3 = PTR_free_00713af8;
  if (*(char *)(param_1 + 0x8f1) != '\0') {
    lVar4 = *(long *)(param_1 + 0x9a0);
    lVar7 = *(long *)(param_1 + 0x9a8);
    if (lVar7 != 0) {
      puVar5 = (undefined8 *)(lVar4 + 8);
      do {
        if (puVar5[-1] != 0) {
          (*(code *)puVar3)(*puVar5);
        }
        puVar5 = puVar5 + 3;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    if (*(long *)(param_1 + 0x998) != 0) {
      (*(code *)PTR_free_00713af8)(lVar4);
    }
  }
  *(undefined1 *)(param_1 + 0x8f1) = 0;
  if ((*(char *)(param_1 + 0x8f2) != '\0') && (0 < *(long *)(param_1 + 0x980))) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x988));
  }
  *(undefined1 *)(param_1 + 0x8f2) = 0;
  if ((*(char *)(param_1 + 0x8f3) != '\0') && (0 < *(long *)(param_1 + 0x8a8))) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x8b0));
  }
  *(undefined1 *)(param_1 + 0x8f3) = 0;
  if ((*(char *)(param_1 + 0x8f4) != '\0') && (0 < *(long *)(param_1 + 0x968))) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x970));
  }
  *(undefined1 *)(param_1 + 0x8f4) = 0;
  if ((*(char *)(param_1 + 0x8f5) != '\0') && (*(long *)(param_1 + 0x950) != 0)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x958));
  }
  *(undefined1 *)(param_1 + 0x8f5) = 0;
  if (*(char *)(param_1 + 0x8f6) != '\0') {
                    /* try { // try from 00274d00 to 00274d04 has its CatchHandler @ 002752f4 */
    FUN_0027f6a0(param_1 + 0x908);
  }
  *(undefined1 *)(param_1 + 0x8f6) = 0;
  if (0 < *(long *)(param_1 + 0x890)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x898));
  }
  if (*(long *)(param_1 + 0x878) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x880));
  }
  if ((*(char *)(param_1 + 0x8e2) != '\0') && (0 < *(long *)(param_1 + 0x860))) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x868));
  }
  *(undefined1 *)(param_1 + 0x8e2) = 0;
  if (*(long *)(param_1 + 0x740) != -1) {
    if (*(long *)(param_1 + 0x7b8) != -1) {
      if (*(long *)(param_1 + 0x7b8) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x7c0));
      }
      if (*(long *)(param_1 + 2000) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x7d8));
      }
      if (*(long *)(param_1 + 0x7e8) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x7f0));
      }
    }
    if (0 < *(long *)(param_1 + 0x820)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x828));
    }
  }
  *(undefined4 *)(param_1 + 0x8ff) = 0;
  *(undefined8 *)(param_1 + 0x8f8) = 0;
  cVar1 = *(char *)(param_1 + 0x8e3);
joined_r0x00274deb:
  if ((cVar1 != '\0') && (*(long *)(param_1 + 0x718) != 0)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x720));
  }
  *(undefined1 *)(param_1 + 0x8e3) = 0;
  if (*(char *)(param_1 + 0x8e4) == '\0') {
    *(undefined1 *)(param_1 + 0x8e4) = 0;
    if (*(char *)(param_1 + 0x8dd) != '\0') goto LAB_00274e52;
LAB_00274e24:
    *(undefined1 *)(param_1 + 0x8dd) = 0;
    cVar1 = *(char *)(param_1 + 0x8e5);
  }
  else {
    FUN_002799a0(param_1 + 0x6c8);
    *(undefined1 *)(param_1 + 0x8e4) = 0;
    if (*(char *)(param_1 + 0x8dd) == '\0') goto LAB_00274e24;
LAB_00274e52:
    FUN_0024cc40(param_1 + 0x698);
    *(undefined1 *)(param_1 + 0x8dd) = 0;
    cVar1 = *(char *)(param_1 + 0x8e5);
  }
  if ((cVar1 != '\0') && (0 < *(long *)(param_1 + 0x680))) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x688));
  }
  *(undefined1 *)(param_1 + 0x8e5) = 0;
  if ((*(char *)(param_1 + 0x8de) != '\0') && (*(long *)(param_1 + 0x660) != 0)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x668));
  }
  *(undefined1 *)(param_1 + 0x8de) = 0;
  if ((*(char *)(param_1 + 0x8e6) != '\0') && (*(long *)(param_1 + 0x648) != 0)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x650));
  }
  *(undefined1 *)(param_1 + 0x8e6) = 0;
  if (0 < *(long *)(param_1 + 0x5f8)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x600));
  }
  lVar4 = *(long *)(param_1 + 0x290);
  lVar7 = lVar4;
  for (lVar6 = *(long *)(param_1 + 0x298) + 1; lVar6 != 1; lVar6 = lVar6 + -1) {
                    /* try { // try from 00274f20 to 00274f24 has its CatchHandler @ 002755cf */
    FUN_0027de40(lVar7);
    lVar7 = lVar7 + 0x90;
  }
  if (*(long *)(param_1 + 0x288) != 0) {
    (*(code *)PTR_free_00713af8)(lVar4);
  }
  puVar3 = PTR_free_00713af8;
  lVar4 = *(long *)(param_1 + 0x2a8);
  lVar7 = *(long *)(param_1 + 0x2b0);
  if (lVar7 != 0) {
    puVar5 = (undefined8 *)(lVar4 + 0x38);
    do {
      if (puVar5[-7] != 0) {
        (*(code *)puVar3)(puVar5[-6]);
      }
      if (puVar5[-4] != 0) {
        (*(code *)puVar3)(puVar5[-3]);
      }
      if (0 < (long)puVar5[-1]) {
        (*(code *)puVar3)(*puVar5);
      }
      puVar5 = puVar5 + 9;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  if (*(long *)(param_1 + 0x2a0) != 0) {
    (*(code *)PTR_free_00713af8)(lVar4);
  }
  if (*(char *)(param_1 + 0x8e8) != '\0') {
                    /* try { // try from 00274fbd to 00274fc1 has its CatchHandler @ 002755c2 */
    FUN_0027d450(param_1 + 0x2b8);
  }
  if (0 < *(long *)(param_1 + 0x610)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x618));
  }
  if (*(long *)(param_1 + 0x4e0) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x4e8));
  }
  if (*(long *)(param_1 + 0x4f8) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x500));
  }
  if (*(long *)(param_1 + 0x510) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x518));
  }
  if (0 < *(long *)(param_1 + 0x528)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x530));
  }
  if (0 < *(long *)(param_1 + 0x628)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x630));
  }
  if (*(char *)(param_1 + 0x8e7) != '\0') {
    FUN_00280940(param_1 + 0x550);
  }
  *(undefined2 *)(param_1 + 0x8e7) = 0;
  if (*(long *)(param_1 + 0x270) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x278));
  }
  plVar2 = *(long **)(param_1 + 0x260);
  if (plVar2 != (long *)0x0) {
    if (*(char *)(param_1 + 0x8ea) != '\0') {
      LOCK();
      *plVar2 = *plVar2 + -1;
      UNLOCK();
      if (*plVar2 == 0) {
                    /* try { // try from 002750a3 to 002750a7 has its CatchHandler @ 0027523d */
        FUN_00554f70(*(undefined8 *)(param_1 + 0x260));
      }
    }
    if (*(char *)(param_1 + 0x8e9) != '\0') {
      plVar2 = *(long **)(param_1 + 0x268);
      LOCK();
      *plVar2 = *plVar2 + -1;
      UNLOCK();
      if (*plVar2 == 0) {
                    /* try { // try from 002750c5 to 002750c9 has its CatchHandler @ 00275235 */
        FUN_00554d90(*(undefined8 *)(param_1 + 0x268));
      }
    }
  }
  *(undefined2 *)(param_1 + 0x8e9) = 0;
switchD_002749ed_caseD_3:
  if (0 < *(long *)(param_1 + 0x248)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x250));
  }
  if (0 < *(long *)(param_1 + 0x230)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x238));
  }
  if ((*(char *)(param_1 + 0x8df) != '\0') && (0 < *(long *)(param_1 + 0x218))) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x220));
  }
  *(undefined1 *)(param_1 + 0x8df) = 0;
  if (0 < *(long *)(param_1 + 0x200)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x208));
  }
  if ((*(char *)(param_1 + 0x8e0) != '\0') && (0 < *(long *)(param_1 + 0x1e8))) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1f0));
  }
  *(undefined1 *)(param_1 + 0x8e0) = 0;
  if (0 < *(long *)(param_1 + 0x1d0)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1d8));
  }
  if (0 < *(long *)(param_1 + 0x1b8)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1c0));
  }
                    /* try { // try from 0027519b to 0027519f has its CatchHandler @ 002755c7 */
  FUN_00281130(param_1 + 0x198);
  if (0 < *(long *)(param_1 + 0x150)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x158));
  }
  if ((*(char *)(param_1 + 0x8eb) != '\0') && (*(long *)(param_1 + 0x138) != 0)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x140));
  }
  *(undefined1 *)(param_1 + 0x8eb) = 0;
  if ((*(char *)(param_1 + 0x8e1) != '\0') && (0 < *(long *)(param_1 + 0x120))) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x128));
  }
  *(undefined1 *)(param_1 + 0x8e1) = 0;
  *(undefined2 *)(param_1 + 0x8ec) = 0;
  return;
}

