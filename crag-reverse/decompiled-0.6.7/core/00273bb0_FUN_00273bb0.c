// FUN_00273bb0

void FUN_00273bb0(long param_1)

{
  char cVar1;
  long *plVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 local_48;
  long local_40;
  long local_38;
  long local_30;
  
  cVar1 = *(char *)(param_1 + 0x738);
  if (cVar1 != '\0') {
    if (cVar1 == '\x03') {
      local_48 = *(undefined8 *)(param_1 + 0x778);
      local_40 = param_1 + 0x7b0;
      local_38 = param_1 + 0x780;
      local_30 = param_1 + 0x788;
                    /* try { // try from 00273c8f to 00273c96 has its CatchHandler @ 002741d2 */
      FUN_006d99e0(&local_48);
      if (*(long *)(param_1 + 0x798) != 0) {
                    /* try { // try from 00273caa to 00273cac has its CatchHandler @ 00274102 */
        (**(code **)(*(long *)(param_1 + 0x798) + 0x18))(*(undefined8 *)(param_1 + 0x7a0));
      }
                    /* try { // try from 00273cb4 to 00273cb8 has its CatchHandler @ 00274124 */
      FUN_0024e770(param_1 + 0x760);
      *(undefined1 *)(param_1 + 0x73d) = 0;
      lVar4 = *(long *)(param_1 + 0x718);
    }
    else {
      if (cVar1 != '\x04') {
        return;
      }
      local_48 = *(undefined8 *)(param_1 + 0x820);
      local_40 = param_1 + 0x858;
      local_38 = param_1 + 0x828;
      local_30 = param_1 + 0x830;
                    /* try { // try from 00273c10 to 00273c17 has its CatchHandler @ 00274205 */
      FUN_006d99e0(&local_48);
      if (*(long *)(param_1 + 0x840) != 0) {
                    /* try { // try from 00273c2b to 00273c2d has its CatchHandler @ 002740fa */
        (**(code **)(*(long *)(param_1 + 0x840) + 0x18))(*(undefined8 *)(param_1 + 0x848));
      }
                    /* try { // try from 00273c35 to 00273c39 has its CatchHandler @ 0027411c */
      FUN_0024e860(param_1 + 0x808);
      *(undefined1 *)(param_1 + 0x73b) = 0;
      FUN_00280940(param_1 + 0x760);
      *(undefined1 *)(param_1 + 0x73c) = 0;
      lVar4 = *(long *)(param_1 + 0x718);
    }
    if (0 < lVar4) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x720));
    }
    *(undefined1 *)(param_1 + 0x73e) = 0;
    if (*(long *)(param_1 + 0x700) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x708));
    }
    if (*(long *)(param_1 + 0x6e8) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x6f0));
    }
    if (*(long *)(param_1 + 0x6d0) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x6d8));
    }
    plVar2 = *(long **)(param_1 + 0x6c8);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
                    /* try { // try from 00273d37 to 00273d3b has its CatchHandler @ 0027410f */
      FUN_00554eb0(*(undefined8 *)(param_1 + 0x6c8));
    }
                    /* try { // try from 00273d43 to 00273d47 has its CatchHandler @ 0027430c */
    FUN_002845d0(param_1 + 0x6c0);
    *(undefined4 *)(param_1 + 0x73f) = 0;
    if (0 < *(long *)(param_1 + 0x5e8)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x5f0));
    }
    *(undefined8 *)(param_1 + 0x743) = 0;
    FUN_002799a0(param_1 + 0x550);
    *(undefined2 *)(param_1 + 0x753) = 0;
    *(undefined8 *)(param_1 + 0x74b) = 0;
    return;
  }
  plVar2 = *(long **)(param_1 + 0x528);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
                    /* try { // try from 00273db6 to 00273dba has its CatchHandler @ 00273ffb */
    FUN_00554f70(*(undefined8 *)(param_1 + 0x528));
  }
  plVar2 = *(long **)(param_1 + 0x530);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
                    /* try { // try from 00273dcf to 00273dd3 has its CatchHandler @ 00273ff6 */
    FUN_00554d90(*(undefined8 *)(param_1 + 0x530));
  }
  if (*(long *)(param_1 + 0x30) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x38));
  }
  if (*(long *)(param_1 + 0x48) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x50));
  }
  if (*(long *)(param_1 + 0x60) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x68));
  }
  if (0 < *(long *)(param_1 + 0x3a8)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x3b0));
  }
  if (0 < *(long *)(param_1 + 0x3c0)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x3c8));
  }
  if (0 < *(long *)(param_1 + 0x3d8)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x3e0));
  }
  puVar3 = PTR_free_00713af8;
  lVar4 = *(long *)(param_1 + 0x80);
  lVar6 = *(long *)(param_1 + 0x88);
  if (lVar6 != 0) {
    puVar5 = (undefined8 *)(lVar4 + 0x20);
    do {
      if (puVar5[-4] != 0) {
        (*(code *)puVar3)(puVar5[-3]);
      }
      if (puVar5[-1] != 0) {
        (*(code *)puVar3)(*puVar5);
      }
      puVar5 = puVar5 + 6;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
  }
  if (*(long *)(param_1 + 0x78) != 0) {
    (*(code *)PTR_free_00713af8)(lVar4);
  }
  FUN_002799a0(param_1 + 0x4d0);
                    /* try { // try from 00273ebd to 00273ec1 has its CatchHandler @ 0027412c */
  FUN_0027f6a0(param_1 + 0x3f0);
                    /* try { // try from 00273ec9 to 00273ecd has its CatchHandler @ 00274117 */
  FUN_0027d450(param_1 + 0x90);
  if (0 < *(long *)(param_1 + 0x438)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x440));
  }
  if (0 < *(long *)(param_1 + 0x450)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x458));
  }
  puVar3 = PTR_free_00713af8;
  lVar4 = *(long *)(param_1 + 0x2c0);
  lVar6 = *(long *)(param_1 + 0x2c8);
  if (lVar6 != 0) {
    puVar5 = (undefined8 *)(lVar4 + 8);
    do {
      if (puVar5[-1] != 0) {
        (*(code *)puVar3)(*puVar5);
      }
      puVar5 = puVar5 + 3;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
  }
  if (*(long *)(param_1 + 0x2b8) != 0) {
    (*(code *)PTR_free_00713af8)(lVar4);
  }
                    /* try { // try from 00273f54 to 00273f58 has its CatchHandler @ 0027410a */
  FUN_0027d250(param_1 + 0x2d0);
  if (0 < *(long *)(param_1 + 0x468)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x470));
  }
  if (0 < *(long *)(param_1 + 0x480)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x488));
  }
  lVar4 = *(long *)(param_1 + 0x498);
  if (lVar4 != -2) {
    if (lVar4 == -1) {
      lVar4 = 0x10;
      if (*(long *)(param_1 + 0x4a0) == 0) goto LAB_00273fc9;
    }
    else {
      if (lVar4 != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x4a0));
      }
      lVar4 = 0x20;
      if (*(long *)(param_1 + 0x4b0) < 1) goto LAB_00273fc9;
    }
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x498 + lVar4));
  }
LAB_00273fc9:
  FUN_00280940(param_1 + 0x300);
  return;
}

