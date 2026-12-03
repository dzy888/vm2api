// FUN_00270d40

ulong FUN_00270d40(long param_1)

{
  long lVar1;
  byte bVar2;
  long *plVar3;
  ulong *puVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar5 = *(byte *)(param_1 + 0x132) - 3;
  uVar7 = (ulong)uVar5;
  if (3 < uVar5) {
    return uVar7;
  }
  uVar6 = (long)&switchD_00270d68::switchdataD_00156090 +
          (long)(int)(&switchD_00270d68::switchdataD_00156090)[uVar7];
  switch(uVar7) {
  case 0:
    if (*(char *)(param_1 + 0x170) != '\x03') goto LAB_00270e05;
    bVar2 = *(byte *)(param_1 + 0x168);
    uVar6 = (ulong)bVar2;
    if (bVar2 == 3) {
      puVar4 = *(ulong **)(param_1 + 0x160);
      uVar6 = 0xcc;
      LOCK();
      uVar7 = *puVar4;
      if (uVar7 == 0xcc) {
        *puVar4 = 0x84;
      }
      else {
        uVar6 = uVar7;
      }
      UNLOCK();
      if (uVar7 != 0xcc) {
                    /* try { // try from 00270e96 to 00270e98 has its CatchHandler @ 00270e9e */
        uVar6 = (**(code **)(puVar4[2] + 0x20))();
      }
      goto LAB_00270e05;
    }
    if ((bVar2 != 0) || (uVar6 = 0x150, *(long *)(param_1 + 0x148) == 0)) goto LAB_00270e05;
    goto LAB_00270dfb;
  case 1:
                    /* try { // try from 00270de7 to 00270deb has its CatchHandler @ 00270ea5 */
    FUN_00271180(param_1 + 0x138);
    break;
  case 2:
    if (*(char *)(param_1 + 0x170) == '\x03') {
      if (*(char *)(param_1 + 0x168) == '\x03') {
        plVar3 = *(long **)(param_1 + 0x160);
        LOCK();
        lVar1 = *plVar3;
        if (lVar1 == 0xcc) {
          *plVar3 = 0x84;
        }
        UNLOCK();
        if (lVar1 != 0xcc) {
                    /* try { // try from 00270e6e to 00270e70 has its CatchHandler @ 00270ea3 */
          (**(code **)(plVar3[2] + 0x20))();
        }
      }
      else if ((*(char *)(param_1 + 0x168) == '\0') && (*(long *)(param_1 + 0x148) != 0)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x150));
      }
    }
    break;
  case 3:
                    /* try { // try from 00270dd9 to 00270ddd has its CatchHandler @ 00270ea7 */
    FUN_0025f470(param_1 + 0x1e8);
  }
  uVar6 = 0x118;
  if (*(long *)(param_1 + 0x110) != 0) {
LAB_00270dfb:
    uVar6 = (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + uVar6));
  }
LAB_00270e05:
  if ((*(char *)(param_1 + 0x131) != '\0') && (*(long *)(param_1 + 0xf8) != 0)) {
    uVar6 = (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x100));
  }
  *(undefined1 *)(param_1 + 0x131) = 0;
  if (*(long *)(param_1 + 0xe0) == 0) {
    return uVar6;
  }
  uVar7 = (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xe8));
  return uVar7;
}

