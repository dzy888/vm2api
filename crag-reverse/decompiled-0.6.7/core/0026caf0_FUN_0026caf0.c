// FUN_0026caf0

void FUN_0026caf0(long param_1)

{
  long lVar1;
  long *plVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  long lVar5;
  
  if (*(char *)(param_1 + 0x44a) != '\x03') {
    return;
  }
  if (*(char *)(param_1 + 0x420) == '\x03') {
    if (*(char *)(param_1 + 0x418) == '\x03') {
                    /* try { // try from 0026ccb2 to 0026ccb6 has its CatchHandler @ 0026ccd1 */
      FUN_0024f120(param_1 + 0x3a0);
      *(undefined1 *)(param_1 + 0x419) = 0;
      lVar1 = *(long *)(param_1 + 0x208);
      goto joined_r0x0026cb3a;
    }
    if (*(char *)(param_1 + 0x418) == '\0') {
                    /* try { // try from 0026cb2d to 0026cb31 has its CatchHandler @ 0026ccdd */
      FUN_00281130(param_1 + 0x338);
    }
  }
  lVar1 = *(long *)(param_1 + 0x208);
joined_r0x0026cb3a:
  if (lVar1 != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x210));
  }
  plVar2 = *(long **)(param_1 + 0x200);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
                    /* try { // try from 0026cb5d to 0026cb61 has its CatchHandler @ 0026cd2b */
    FUN_00554ca0(*(undefined8 *)(param_1 + 0x200));
  }
  *(undefined2 *)(param_1 + 0x440) = 0;
  if (0 < *(long *)(param_1 + 0x1e8)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1f0));
  }
  *(undefined1 *)(param_1 + 0x442) = 0;
                    /* try { // try from 0026cb8d to 0026cb91 has its CatchHandler @ 0026cd60 */
  FUN_002521f0(param_1 + 0x60);
  plVar2 = *(long **)(param_1 + 0x148);
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
                    /* try { // try from 0026cba6 to 0026cbaa has its CatchHandler @ 0026cd1a */
    FUN_00554d00(*(undefined8 *)(param_1 + 0x148));
  }
  FUN_00278e60(param_1 + 0x150);
  *(undefined1 *)(param_1 + 0x445) = 0;
  puVar3 = PTR_free_00713af8;
  lVar1 = *(long *)(param_1 + 0x120);
  lVar5 = *(long *)(param_1 + 0x128);
  if (lVar5 != 0) {
    puVar4 = (undefined8 *)(lVar1 + 8);
    do {
      if (puVar4[-1] != 0) {
        (*(code *)puVar3)(*puVar4);
      }
      puVar4 = puVar4 + 3;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  if (*(long *)(param_1 + 0x118) != 0) {
    (*(code *)PTR_free_00713af8)(lVar1);
  }
  *(undefined1 *)(param_1 + 0x446) = 0;
  if (*(char *)(param_1 + 0x443) != '\0') {
    FUN_00278e60(param_1);
  }
  *(undefined1 *)(param_1 + 0x443) = 0;
  *(undefined1 *)(param_1 + 0x447) = 0;
  if (*(char *)(param_1 + 0x444) != '\0') {
    plVar2 = *(long **)(param_1 + 0x110);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
                    /* try { // try from 0026cc50 to 0026cc54 has its CatchHandler @ 0026cd12 */
      FUN_00554d00(*(undefined8 *)(param_1 + 0x110));
    }
  }
  *(undefined1 *)(param_1 + 0x444) = 0;
  *(undefined1 *)(param_1 + 0x448) = 0;
  if (*(long *)(param_1 + 0xe0) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xe8));
  }
  *(undefined1 *)(param_1 + 0x449) = 0;
  if (*(long *)(param_1 + 0xb0) == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xb8));
  return;
}

