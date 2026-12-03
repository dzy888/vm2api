// FUN_00264970

void FUN_00264970(long param_1)

{
  long *plVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  bool bVar8;
  
  switch(*(undefined1 *)(param_1 + 0x7e0)) {
  case 0:
    FUN_00277ed0(param_1);
    return;
  default:
    goto switchD_0026499d_caseD_1;
  case 3:
    if (*(char *)(param_1 + 0x8b8) == '\x03') {
      if (0 < *(long *)(param_1 + 0x890)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x898));
      }
      if (0 < *(long *)(param_1 + 0x878)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x880));
      }
      if (0 < *(long *)(param_1 + 0x860)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x868));
      }
    }
    goto LAB_00264dc9;
  case 4:
                    /* try { // try from 002649bc to 002649c0 has its CatchHandler @ 00264eae */
    FUN_00265100(param_1 + 0x7e8);
    goto LAB_00264dbd;
  case 5:
                    /* try { // try from 00264ac4 to 00264ac8 has its CatchHandler @ 00264e98 */
    FUN_002672b0(param_1 + 0x7e8);
    break;
  case 6:
    if (*(char *)(param_1 + 0x9e8) == '\x03') {
      if (*(char *)(param_1 + 0x9e0) == '\x03') {
                    /* try { // try from 00264bb0 to 00264bb4 has its CatchHandler @ 00264e00 */
        FUN_0024f120(param_1 + 0x968);
        *(undefined1 *)(param_1 + 0x9e1) = 0;
      }
      else if (*(char *)(param_1 + 0x9e0) == '\0') {
                    /* try { // try from 00264afa to 00264afe has its CatchHandler @ 00264e29 */
        FUN_00281130(param_1 + 0x900);
      }
    }
    if (0 < *(long *)(param_1 + 0xa10)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xa18));
    }
    if (0 < *(long *)(param_1 + 0xa28)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xa30));
    }
    lVar4 = *(long *)(param_1 + 0xa40);
    if (lVar4 != 0) {
                    /* try { // try from 00264bfa to 00264c01 has its CatchHandler @ 00264e65 */
      FUN_00280a50(lVar4);
      (*(code *)PTR_free_00713af8)(lVar4);
    }
    break;
  case 7:
    if (*(char *)(param_1 + 0x8b8) == '\x03') {
      if (0 < *(long *)(param_1 + 0x890)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x898));
      }
      if (0 < *(long *)(param_1 + 0x878)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x880));
      }
      if (0 < *(long *)(param_1 + 0x860)) {
        lVar4 = *(long *)(param_1 + 0x868);
        goto LAB_00264b8f;
      }
    }
    goto LAB_00264b98;
  case 8:
    if (*(char *)(param_1 + 0x9e8) == '\x03') {
      if (*(char *)(param_1 + 0x9e0) == '\x03') {
                    /* try { // try from 00264b41 to 00264b45 has its CatchHandler @ 00264e0c */
        FUN_0024f120(param_1 + 0x968);
        *(undefined1 *)(param_1 + 0x9e1) = 0;
      }
      else if (*(char *)(param_1 + 0x9e0) == '\0') {
                    /* try { // try from 00264aa2 to 00264aa6 has its CatchHandler @ 00264e3d */
        FUN_00281130(param_1 + 0x900);
      }
    }
    if (0 < *(long *)(param_1 + 0x608)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x610));
    }
    if (0 < *(long *)(param_1 + 0x620)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x628));
    }
    lVar4 = *(long *)(param_1 + 0x638);
    if (lVar4 != 0) {
                    /* try { // try from 00264b87 to 00264b8e has its CatchHandler @ 00264e76 */
      FUN_00280a50(lVar4);
LAB_00264b8f:
      (*(code *)PTR_free_00713af8)(lVar4);
    }
LAB_00264b98:
                    /* try { // try from 00264b9f to 00264ba3 has its CatchHandler @ 00264ee1 */
    FUN_00281130(param_1 + 0x5c8);
LAB_00264c77:
    lVar4 = *(long *)(param_1 + 0x598);
    lVar6 = lVar4;
    for (lVar7 = *(long *)(param_1 + 0x5a0) + 1; lVar7 != 1; lVar7 = lVar7 + -1) {
                    /* try { // try from 00264c9d to 00264ca1 has its CatchHandler @ 00264f0c */
      FUN_00281130(lVar6);
      lVar6 = lVar6 + 0x20;
    }
    if (*(long *)(param_1 + 0x590) != 0) {
      (*(code *)PTR_free_00713af8)(lVar4);
    }
    if (*(long *)(param_1 + 0x578) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x580));
    }
    if (*(char *)(param_1 + 0x7e3) != '\0') {
                    /* try { // try from 00264ce1 to 00264ce5 has its CatchHandler @ 00264ed9 */
      FUN_002552f0(param_1 + 0x570);
    }
    *(undefined1 *)(param_1 + 0x7e3) = 0;
    if (*(char *)(param_1 + 0x7e2) != '\0') {
      plVar3 = *(long **)(param_1 + 0x568);
      LOCK();
      plVar1 = plVar3 + 0x39;
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
        LOCK();
        plVar1 = plVar3 + 0x11;
        lVar4 = *plVar1;
        *plVar1 = *plVar1 + 1;
        UNLOCK();
                    /* try { // try from 00264d20 to 00264d80 has its CatchHandler @ 00264eb6 */
        lVar4 = FUN_004978e0(plVar3 + 0x10,lVar4);
        LOCK();
        *(ulong *)(lVar4 + 0x410) = *(ulong *)(lVar4 + 0x410) | 0x200000000;
        UNLOCK();
        uVar5 = plVar3[0x22];
        do {
          LOCK();
          uVar2 = plVar3[0x22];
          bVar8 = uVar5 == uVar2;
          if (bVar8) {
            plVar3[0x22] = uVar5 | 2;
          }
          else {
            uVar5 = uVar2;
          }
          UNLOCK();
        } while (!bVar8);
        if (uVar5 == 0) {
          lVar4 = plVar3[0x20];
          plVar3[0x20] = 0;
          LOCK();
          plVar3[0x22] = 0;
          UNLOCK();
          if (lVar4 != 0) {
            (**(code **)(lVar4 + 8))(plVar3[0x21]);
          }
        }
      }
      LOCK();
      *plVar3 = *plVar3 + -1;
      UNLOCK();
      if (*plVar3 == 0) {
                    /* try { // try from 00264d8e to 00264d92 has its CatchHandler @ 00264e90 */
        FUN_00554670(*(undefined8 *)(param_1 + 0x568));
      }
    }
    *(undefined1 *)(param_1 + 0x7e2) = 0;
    break;
  case 9:
                    /* try { // try from 00264ab3 to 00264ab7 has its CatchHandler @ 00264ea0 */
    FUN_002654b0(param_1 + 0x7e8);
    goto LAB_00264c6e;
  case 10:
    if (*(char *)(param_1 + 0x9e8) == '\x03') {
      if (*(char *)(param_1 + 0x9e0) == '\x03') {
                    /* try { // try from 00264c17 to 00264c1b has its CatchHandler @ 00264df4 */
        FUN_0024f120(param_1 + 0x968);
        *(undefined1 *)(param_1 + 0x9e1) = 0;
      }
      else if (*(char *)(param_1 + 0x9e0) == '\0') {
                    /* try { // try from 00264b30 to 00264b34 has its CatchHandler @ 00264e18 */
        FUN_00281130(param_1 + 0x900);
      }
    }
    if (0 < *(long *)(param_1 + 0xa10)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xa18));
    }
    if (0 < *(long *)(param_1 + 0xa28)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xa30));
    }
    lVar4 = *(long *)(param_1 + 0xa40);
    if (lVar4 != 0) {
                    /* try { // try from 00264c5d to 00264c64 has its CatchHandler @ 00264e4e */
      FUN_00280a50(lVar4);
      (*(code *)PTR_free_00713af8)(lVar4);
    }
LAB_00264c6e:
    *(undefined2 *)(param_1 + 0x7e5) = 0;
    goto LAB_00264c77;
  }
  FUN_00279140(param_1 + 0x4b8);
  if (*(long *)(param_1 + 0x498) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x4a0));
  }
LAB_00264dbd:
                    /* try { // try from 00264dc4 to 00264dc8 has its CatchHandler @ 00264f04 */
  FUN_002785d0(param_1 + 0x470);
LAB_00264dc9:
  if (*(char *)(param_1 + 0x7e4) != '\0') {
                    /* try { // try from 00264dd9 to 00264ddd has its CatchHandler @ 00264ef2 */
    FUN_00277ed0(param_1 + 0x240);
  }
  *(undefined1 *)(param_1 + 0x7e4) = 0;
switchD_0026499d_caseD_1:
  return;
}

