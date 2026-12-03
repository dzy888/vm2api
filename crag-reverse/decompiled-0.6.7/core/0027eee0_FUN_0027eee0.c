// FUN_0027eee0

void FUN_0027eee0(long *param_1)

{
  long *plVar1;
  ulong uVar2;
  long *plVar3;
  undefined *puVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  bool bVar10;
  
  if (param_1[0xc] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[0xd]);
  }
  if (param_1[0xf] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[0x10]);
  }
  if (0 < param_1[0x78]) {
    (*(code *)PTR_free_00713af8)(param_1[0x79]);
  }
  if (0 < param_1[0x7b]) {
    (*(code *)PTR_free_00713af8)(param_1[0x7c]);
  }
  if (0 < param_1[0x7e]) {
    (*(code *)PTR_free_00713af8)(param_1[0x7f]);
  }
  puVar4 = PTR_free_00713af8;
  lVar5 = param_1[0x13];
  lVar9 = param_1[0x14];
  if (lVar9 != 0) {
    puVar8 = (undefined8 *)(lVar5 + 0x20);
    do {
      if (puVar8[-4] != 0) {
        (*(code *)puVar4)(puVar8[-3]);
      }
      if (puVar8[-1] != 0) {
        (*(code *)puVar4)(*puVar8);
      }
      puVar8 = puVar8 + 6;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
  }
  if (param_1[0x12] != 0) {
    (*(code *)PTR_free_00713af8)(lVar5);
  }
                    /* try { // try from 0027efc4 to 0027efc8 has its CatchHandler @ 0027f394 */
  FUN_0027f6a0(param_1 + 0x81);
                    /* try { // try from 0027efd0 to 0027efd4 has its CatchHandler @ 0027f38f */
  FUN_0027d450(param_1 + 0x15);
  if (0 < param_1[0x8a]) {
    (*(code *)PTR_free_00713af8)(param_1[0x8b]);
  }
  if (0 < param_1[0x8d]) {
    (*(code *)PTR_free_00713af8)(param_1[0x8e]);
  }
  puVar4 = PTR_free_00713af8;
  lVar5 = param_1[0x5b];
  lVar9 = param_1[0x5c];
  if (lVar9 != 0) {
    puVar8 = (undefined8 *)(lVar5 + 8);
    do {
      if (puVar8[-1] != 0) {
        (*(code *)puVar4)(*puVar8);
      }
      puVar8 = puVar8 + 3;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
  }
  if (param_1[0x5a] != 0) {
    (*(code *)PTR_free_00713af8)(lVar5);
  }
  plVar3 = (long *)param_1[0x9f];
  LOCK();
  *plVar3 = *plVar3 + -1;
  UNLOCK();
  if (*plVar3 == 0) {
                    /* try { // try from 0027f071 to 0027f075 has its CatchHandler @ 0027f382 */
    FUN_00554eb0(param_1[0x9f]);
  }
  if (0 < param_1[0x90]) {
    (*(code *)PTR_free_00713af8)(param_1[0x91]);
  }
  if (0 < param_1[0x93]) {
    (*(code *)PTR_free_00713af8)(param_1[0x94]);
  }
  lVar5 = param_1[0x96];
  if (lVar5 != -2) {
    if (lVar5 == -1) {
      lVar5 = 0x10;
      if (param_1[0x97] == 0) goto LAB_0027f0ea;
    }
    else {
      if (lVar5 != 0) {
        (*(code *)PTR_free_00713af8)(param_1[0x97]);
      }
      lVar5 = 0x20;
      if (param_1[0x99] < 1) goto LAB_0027f0ea;
    }
    (*(code *)PTR_free_00713af8)(*(undefined8 *)((long)param_1 + lVar5 + 0x4b0));
  }
LAB_0027f0ea:
  FUN_00280940(param_1 + 0x5d);
                    /* try { // try from 0027f0fd to 0027f101 has its CatchHandler @ 0027f387 */
  FUN_0027d250(param_1 + 0x72);
  if ((*param_1 != 0) && (plVar3 = (long *)param_1[1], plVar3 != (long *)0x0)) {
    uVar7 = plVar3[0x12];
    do {
      uVar6 = uVar7;
      if ((uVar6 & 4) != 0) break;
      LOCK();
      uVar2 = plVar3[0x12];
      if (uVar6 == uVar2) {
        plVar3[0x12] = uVar6 | 2;
        uVar7 = uVar6;
      }
      else {
        uVar7 = uVar2;
      }
      UNLOCK();
    } while (uVar6 != uVar2);
    if (((uint)uVar6 & 5) == 1) {
                    /* try { // try from 0027f153 to 0027f155 has its CatchHandler @ 0027f337 */
      (**(code **)(plVar3[0x10] + 0x10))(plVar3[0x11]);
    }
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
                    /* try { // try from 0027f160 to 0027f164 has its CatchHandler @ 0027f32f */
      FUN_005540e0(param_1[1]);
    }
  }
  plVar3 = (long *)param_1[0xa0];
  if (plVar3 != (long *)0x0) {
    LOCK();
    plVar1 = plVar3 + 0x3e;
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      LOCK();
      plVar1 = plVar3 + 0x11;
      lVar5 = *plVar1;
      *plVar1 = *plVar1 + 1;
      UNLOCK();
                    /* try { // try from 0027f198 to 0027f200 has its CatchHandler @ 0027f35f */
      lVar5 = FUN_004978e0(plVar3 + 0x10,lVar5);
      LOCK();
      *(ulong *)(lVar5 + 0x410) = *(ulong *)(lVar5 + 0x410) | 0x200000000;
      UNLOCK();
      uVar7 = plVar3[0x22];
      do {
        LOCK();
        uVar6 = plVar3[0x22];
        bVar10 = uVar7 == uVar6;
        if (bVar10) {
          plVar3[0x22] = uVar7 | 2;
        }
        else {
          uVar7 = uVar6;
        }
        UNLOCK();
      } while (!bVar10);
      if (uVar7 == 0) {
        lVar5 = plVar3[0x20];
        plVar3[0x20] = 0;
        LOCK();
        plVar3[0x22] = 0;
        UNLOCK();
        if (lVar5 != 0) {
          (**(code **)(lVar5 + 8))(plVar3[0x21]);
        }
      }
    }
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
                    /* try { // try from 0027f20e to 0027f212 has its CatchHandler @ 0027f357 */
      FUN_00554770(param_1[0xa0]);
    }
  }
  if ((param_1[2] != 0) && (plVar3 = (long *)param_1[3], plVar3 != (long *)0x0)) {
    uVar7 = plVar3[6];
    do {
      uVar6 = uVar7;
      if ((uVar6 & 4) != 0) break;
      LOCK();
      uVar2 = plVar3[6];
      if (uVar6 == uVar2) {
        plVar3[6] = uVar6 | 2;
        uVar7 = uVar6;
      }
      else {
        uVar7 = uVar2;
      }
      UNLOCK();
    } while (uVar6 != uVar2);
    if (((uint)uVar6 & 5) == 1) {
                    /* try { // try from 0027f25a to 0027f25c has its CatchHandler @ 0027f30f */
      (**(code **)(plVar3[4] + 0x10))(plVar3[5]);
    }
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
                    /* try { // try from 0027f267 to 0027f26b has its CatchHandler @ 0027f2e7 */
      FUN_00553ef0(param_1[3]);
    }
  }
  if ((param_1[4] != 0) && (plVar3 = (long *)param_1[5], plVar3 != (long *)0x0)) {
    uVar7 = plVar3[6];
    do {
      uVar6 = uVar7;
      if ((uVar6 & 4) != 0) break;
      LOCK();
      uVar2 = plVar3[6];
      if (uVar6 == uVar2) {
        plVar3[6] = uVar6 | 2;
        uVar7 = uVar6;
      }
      else {
        uVar7 = uVar2;
      }
      UNLOCK();
    } while (uVar6 != uVar2);
    if (((uint)uVar6 & 5) == 1) {
                    /* try { // try from 0027f2aa to 0027f2ac has its CatchHandler @ 0027f2ef */
      (**(code **)(plVar3[4] + 0x10))(plVar3[5]);
    }
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
      FUN_00554040(param_1[5]);
      return;
    }
  }
  return;
}

