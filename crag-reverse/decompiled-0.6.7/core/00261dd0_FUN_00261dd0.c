// FUN_00261dd0

void FUN_00261dd0(long param_1)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  long lVar6;
  
  switch(*(undefined1 *)(param_1 + 0x395)) {
  case 3:
    if (*(char *)(param_1 + 0x1231) == '\x03') {
                    /* try { // try from 00261e13 to 00261e17 has its CatchHandler @ 002620c9 */
      FUN_00261500(param_1 + 0x650);
      *(undefined1 *)(param_1 + 0x1230) = 0;
      return;
    }
    return;
  case 4:
                    /* try { // try from 00261e90 to 00261e94 has its CatchHandler @ 002620f7 */
    FUN_0024f580(param_1 + 0x398);
    *(undefined2 *)(param_1 + 0x390) = 0;
    lVar2 = *(long *)(param_1 + 0x348);
    goto joined_r0x002620a1;
  case 5:
    if (*(long *)(param_1 + 0x398) != 2) {
      if (*(long *)(param_1 + 0x398) == 0) {
        plVar1 = *(long **)(param_1 + 0x3a0);
        LOCK();
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
                    /* try { // try from 00262013 to 00262017 has its CatchHandler @ 002620b1 */
          FUN_006d78f0(*(undefined8 *)(param_1 + 0x3a0));
        }
      }
      else {
        plVar1 = *(long **)(param_1 + 0x3a0);
        LOCK();
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
                    /* try { // try from 00261e56 to 00261e5a has its CatchHandler @ 002620b1 */
          FUN_006d7950(*(undefined8 *)(param_1 + 0x3a0));
        }
      }
                    /* try { // try from 0026201f to 00262023 has its CatchHandler @ 002620c7 */
      FUN_00245620(param_1 + 0x3a8);
    }
    break;
  case 6:
    if (*(char *)(param_1 + 0x880) == '\x03') {
                    /* try { // try from 00261ff8 to 00261ffc has its CatchHandler @ 002620d8 */
      FUN_002613c0(param_1 + 0x498);
    }
    else if (*(char *)(param_1 + 0x880) == '\0') {
                    /* try { // try from 00261e7f to 00261e83 has its CatchHandler @ 002620d8 */
      FUN_0027bdf0(param_1 + 0x398);
    }
    break;
  default:
    goto switchD_00261dfd_default;
  }
  lVar2 = *(long *)(param_1 + 0x200);
  if (lVar2 != -2) {
    if (lVar2 == -1) {
      uVar3 = *(ulong *)(param_1 + 0x208);
      if ((1 < ((uint)uVar3 & 3) - 2) && ((uVar3 & 3) != 0)) {
                    /* try { // try from 0026207f to 00262081 has its CatchHandler @ 002620ac */
        (**(code **)(uVar3 + 0x17))(uVar3 - 1);
      }
    }
    else {
      if (lVar2 != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x208));
      }
      if (*(long *)(param_1 + 0x218) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x220));
      }
    }
  }
  *(undefined1 *)(param_1 + 0x389) = 0;
  *(undefined1 *)(param_1 + 0x38f) = 0;
  *(undefined2 *)(param_1 + 0x390) = 0;
  lVar2 = *(long *)(param_1 + 0x348);
joined_r0x002620a1:
  if (lVar2 != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x350));
  }
  if (*(long *)(param_1 + 0x330) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x338));
  }
  *(undefined1 *)(param_1 + 0x392) = 0;
  plVar1 = *(long **)(param_1 + 0x328);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 00261ee7 to 00261eeb has its CatchHandler @ 0026218e */
    FUN_00553e70(*(undefined8 *)(param_1 + 0x328));
  }
  *(undefined1 *)(param_1 + 0x393) = 0;
                    /* try { // try from 00261efa to 00261efe has its CatchHandler @ 002621ab */
  FUN_00281630(param_1 + 0x280);
  *(undefined1 *)(param_1 + 0x394) = 0;
                    /* try { // try from 00261f0d to 00261f11 has its CatchHandler @ 002621a6 */
  FUN_00281850(param_1 + 0x130);
  puVar4 = PTR_free_00713af8;
  lVar2 = *(long *)(param_1 + 0x270);
  lVar6 = *(long *)(param_1 + 0x278);
  if (lVar6 != 0) {
    puVar5 = (undefined8 *)(lVar2 + 8);
    do {
      if (puVar5[-1] != 0) {
        (*(code *)puVar4)(*puVar5);
      }
      puVar5 = puVar5 + 3;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
  }
  if (*(long *)(param_1 + 0x268) != 0) {
    (*(code *)PTR_free_00713af8)(lVar2);
  }
  puVar4 = PTR_free_00713af8;
  lVar2 = *(long *)(param_1 + 600);
  lVar6 = *(long *)(param_1 + 0x260);
  if (lVar6 != 0) {
    puVar5 = (undefined8 *)(lVar2 + 0x18);
    do {
      if (puVar5[-1] != 0) {
        (*(code *)puVar4)(*puVar5);
      }
      puVar5 = puVar5 + 5;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
  }
  if (*(long *)(param_1 + 0x250) != 0) {
    (*(code *)PTR_free_00713af8)(lVar2);
  }
  *(undefined2 *)(param_1 + 0x38a) = 0;
  if (*(char *)(param_1 + 0x38c) != '\0') {
                    /* try { // try from 00261fcf to 00261fd6 has its CatchHandler @ 00262173 */
    FUN_0027bdf0(param_1);
  }
  *(undefined2 *)(param_1 + 0x38c) = 0;
  *(undefined1 *)(param_1 + 0x38e) = 0;
switchD_00261dfd_default:
  return;
}

