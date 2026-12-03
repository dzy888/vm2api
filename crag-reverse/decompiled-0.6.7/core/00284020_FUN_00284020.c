// FUN_00284020

void FUN_00284020(long param_1)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  code *pcVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  
  if (*(int *)(param_1 + 0x30) != -1) {
                    /* try { // try from 00284032 to 0028403a has its CatchHandler @ 00284298 */
    FUN_002837e0(param_1 + 0x30);
  }
  plVar6 = *(long **)(param_1 + 0x140);
  if (plVar6 != (long *)0x0) {
    lVar3 = *plVar6;
    if (lVar3 != 0) {
      puVar4 = (undefined8 *)plVar6[1];
      pcVar5 = (code *)*puVar4;
      if (pcVar5 != (code *)0x0) {
                    /* try { // try from 0028405c to 00284060 has its CatchHandler @ 0028424f */
        (*pcVar5)(lVar3);
      }
      if (puVar4[1] != 0) {
        (*(code *)PTR_free_00713af8)(lVar3);
      }
    }
    (*(code *)PTR_free_00713af8)(plVar6);
  }
  if (('\n' < *(char *)(param_1 + 0x128)) && (*(long *)(param_1 + 0x138) != 0)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x130));
  }
  lVar3 = *(long *)(param_1 + 0x148);
  if (lVar3 != 0) {
    puVar4 = *(undefined8 **)(param_1 + 0x150);
    pcVar5 = (code *)*puVar4;
    if (pcVar5 != (code *)0x0) {
                    /* try { // try from 002840b6 to 002840ba has its CatchHandler @ 0028427a */
      (*pcVar5)(lVar3);
    }
    if (puVar4[1] != 0) {
      (*(code *)PTR_free_00713af8)(lVar3);
    }
  }
  plVar6 = *(long **)(param_1 + 0x158);
  if (plVar6 != (long *)0x0) {
    LOCK();
    *plVar6 = *plVar6 + -1;
    UNLOCK();
    if (*plVar6 == 0) {
                    /* try { // try from 002840ec to 002840f0 has its CatchHandler @ 00284275 */
      FUN_006931f0(*(undefined8 *)(param_1 + 0x158),*(undefined8 *)(param_1 + 0x160));
    }
  }
  plVar6 = *(long **)(param_1 + 0x168);
  if (plVar6 != (long *)0x0) {
    LOCK();
    *plVar6 = *plVar6 + -1;
    UNLOCK();
    if (*plVar6 == 0) {
                    /* try { // try from 00284111 to 00284115 has its CatchHandler @ 0028426d */
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x168),*(undefined8 *)(param_1 + 0x170));
    }
  }
  if ((*(long *)(param_1 + 0x90) == 1) || ((int)*(long *)(param_1 + 0x90) == 2)) {
    if (*(long *)(param_1 + 200) != 0 && *(uint *)(param_1 + 0x98) < 2) {
      plVar6 = *(long **)(param_1 + 0xe0);
      if (((ulong)plVar6 & 1) == 0) {
        LOCK();
        plVar1 = plVar6 + 4;
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 != 0) goto LAB_00284192;
        if (*plVar6 != 0) {
          (*(code *)PTR_free_00713af8)(plVar6[1]);
        }
      }
      else {
        if (*(long *)(param_1 + 0xd8) + ((ulong)plVar6 >> 5) == 0) goto LAB_00284192;
        plVar6 = (long *)(*(long *)(param_1 + 200) - ((ulong)plVar6 >> 5));
      }
      (*(code *)PTR_free_00713af8)(plVar6);
    }
  }
LAB_00284192:
  uVar7 = *(long *)(param_1 + 0xf8) + 0x7ffffffffffffffe;
  if (3 < uVar7 || uVar7 == 1) {
                    /* try { // try from 002841b5 to 002841c0 has its CatchHandler @ 00284290 */
    FUN_002843f0(param_1 + 0xf8);
  }
  if ((*(long *)(param_1 + 0x20) != 0) &&
     (plVar6 = *(long **)(param_1 + 0x28), plVar6 != (long *)0x0)) {
    uVar7 = plVar6[6];
    do {
      uVar8 = uVar7;
      if ((uVar8 & 4) != 0) break;
      LOCK();
      uVar2 = plVar6[6];
      if (uVar8 == uVar2) {
        plVar6[6] = uVar8 | 2;
        uVar7 = uVar8;
      }
      else {
        uVar7 = uVar2;
      }
      UNLOCK();
    } while (uVar8 != uVar2);
    if (((uint)uVar8 & 5) == 1) {
                    /* try { // try from 0028420a to 0028420c has its CatchHandler @ 0028422f */
      (**(code **)(plVar6[4] + 0x10))(plVar6[5]);
    }
    LOCK();
    *plVar6 = *plVar6 + -1;
    UNLOCK();
    if (*plVar6 == 0) {
      FUN_006702a0(*(undefined8 *)(param_1 + 0x28));
      return;
    }
  }
  return;
}

