// FUN_00275e00

void FUN_00275e00(long param_1)

{
  long *plVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 local_48;
  long local_40;
  long local_38;
  long local_30;
  
  if (*(char *)(param_1 + 0x5a6) != '\0') {
    if (*(char *)(param_1 + 0x5a6) == '\x03') {
      local_48 = *(undefined8 *)(param_1 + 0x550);
      local_40 = param_1 + 0x588;
      local_38 = param_1 + 0x558;
      local_30 = param_1 + 0x560;
                    /* try { // try from 00275e57 to 00275e5e has its CatchHandler @ 002761b3 */
      FUN_006d99e0(&local_48);
      if (*(long *)(param_1 + 0x570) != 0) {
                    /* try { // try from 00275e72 to 00275e74 has its CatchHandler @ 002760ee */
        (**(code **)(*(long *)(param_1 + 0x570) + 0x18))(*(undefined8 *)(param_1 + 0x578));
      }
                    /* try { // try from 00275e7c to 00275e80 has its CatchHandler @ 00276103 */
      FUN_0024e770(param_1 + 0x538);
      *(undefined1 *)(param_1 + 0x5a8) = 0;
      plVar1 = *(long **)(param_1 + 0x530);
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
                    /* try { // try from 00275e9c to 00275ea0 has its CatchHandler @ 002760e6 */
        FUN_00554eb0(*(undefined8 *)(param_1 + 0x530));
      }
                    /* try { // try from 00275ea8 to 00275eac has its CatchHandler @ 002760f6 */
      FUN_002845d0(param_1 + 0x528);
      *(undefined8 *)(param_1 + 0x5a9) = 0;
      *(undefined8 *)(param_1 + 0x5b1) = 0;
      if (*(long *)(param_1 + 0x4c8) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x4d0));
        return;
      }
    }
    return;
  }
  if (*(long *)(param_1 + 0x30) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x38));
  }
  if (*(long *)(param_1 + 0x48) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x50));
  }
  if (0 < *(long *)(param_1 + 0x390)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x398));
  }
  if (0 < *(long *)(param_1 + 0x3a8)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x3b0));
  }
  if (0 < *(long *)(param_1 + 0x3c0)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x3c8));
  }
  puVar2 = PTR_free_00713af8;
  lVar3 = *(long *)(param_1 + 0x68);
  lVar5 = *(long *)(param_1 + 0x70);
  if (lVar5 != 0) {
    puVar4 = (undefined8 *)(lVar3 + 0x20);
    do {
      if (puVar4[-4] != 0) {
        (*(code *)puVar2)(puVar4[-3]);
      }
      if (puVar4[-1] != 0) {
        (*(code *)puVar2)(*puVar4);
      }
      puVar4 = puVar4 + 6;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  if (*(long *)(param_1 + 0x60) != 0) {
    (*(code *)PTR_free_00713af8)(lVar3);
  }
                    /* try { // try from 00275fb1 to 00275fb5 has its CatchHandler @ 00276110 */
  FUN_0027f6a0(param_1 + 0x3d8);
                    /* try { // try from 00275fba to 00275fbe has its CatchHandler @ 0027610b */
  FUN_0027d450(param_1 + 0x78);
  if (0 < *(long *)(param_1 + 0x420)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x428));
  }
  if (0 < *(long *)(param_1 + 0x438)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x440));
  }
  puVar2 = PTR_free_00713af8;
  lVar3 = *(long *)(param_1 + 0x2a8);
  lVar5 = *(long *)(param_1 + 0x2b0);
  if (lVar5 != 0) {
    puVar4 = (undefined8 *)(lVar3 + 8);
    do {
      if (puVar4[-1] != 0) {
        (*(code *)puVar2)(*puVar4);
      }
      puVar4 = puVar4 + 3;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  if (*(long *)(param_1 + 0x2a0) != 0) {
    (*(code *)PTR_free_00713af8)(lVar3);
  }
                    /* try { // try from 00276044 to 00276048 has its CatchHandler @ 002760fe */
  FUN_0027d250(param_1 + 0x2b8);
  if (0 < *(long *)(param_1 + 0x450)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x458));
  }
  if (0 < *(long *)(param_1 + 0x468)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x470));
  }
  lVar3 = *(long *)(param_1 + 0x480);
  if (lVar3 != -2) {
    if (lVar3 == -1) {
      lVar3 = 0x10;
      if (*(long *)(param_1 + 0x488) == 0) goto LAB_002760b9;
    }
    else {
      if (lVar3 != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x488));
      }
      lVar3 = 0x20;
      if (*(long *)(param_1 + 0x498) < 1) goto LAB_002760b9;
    }
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x480 + lVar3));
  }
LAB_002760b9:
  FUN_00280940(param_1 + 0x2e8);
  return;
}

