// FUN_00269020

void FUN_00269020(long param_1)

{
  int iVar1;
  long *plVar2;
  int *piVar3;
  byte bVar4;
  
  switch(*(undefined1 *)(param_1 + 0xa0)) {
  case 3:
                    /* try { // try from 00269051 to 00269055 has its CatchHandler @ 0026928a */
    FUN_00269370(param_1 + 0x928);
    FUN_00251b40(param_1 + 0x908);
    return;
  case 4:
    if (*(char *)(param_1 + 0x120) != '\x03') {
      return;
    }
    if (*(char *)(param_1 + 0x118) != '\x03') {
      return;
    }
    if (*(char *)(param_1 + 0xd0) != '\x04') {
      return;
    }
                    /* try { // try from 002691be to 002691c2 has its CatchHandler @ 00269229 */
    FUN_006e1d10(param_1 + 0xd8);
    if (*(long *)(param_1 + 0xe0) == 0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x002691dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)(param_1 + 0xe0) + 0x18))(*(undefined8 *)(param_1 + 0xe8));
    return;
  case 5:
                    /* try { // try from 00269091 to 00269095 has its CatchHandler @ 00269350 */
    FUN_0026c910(param_1 + 0xb0);
    goto LAB_00269151;
  case 6:
                    /* try { // try from 002690a2 to 002690a6 has its CatchHandler @ 002692a1 */
    FUN_00268060(param_1 + 0x168);
    if (*(long *)(param_1 + 0x150) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x158));
    }
    *(undefined1 *)(param_1 + 0xa5) = 0;
                    /* try { // try from 002690cc to 002690d0 has its CatchHandler @ 0026926f */
    FUN_0027b330(param_1 + 0x128);
    *(undefined1 *)(param_1 + 0xa6) = 0;
    plVar2 = *(long **)(param_1 + 0x120);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
                    /* try { // try from 002690ec to 002690f0 has its CatchHandler @ 00269258 */
      FUN_00554ca0(*(undefined8 *)(param_1 + 0x120));
    }
    if ((*(char *)(param_1 + 0xa1) != '\0') && (*(long *)(param_1 + 0xc0) != 0)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 200));
    }
    *(undefined1 *)(param_1 + 0xa1) = 0;
    *(undefined2 *)(param_1 + 0xa7) = 0;
    if (*(char *)(param_1 + 0xa2) != '\0') {
      plVar2 = *(long **)(param_1 + 0xb8);
      LOCK();
      *plVar2 = *plVar2 + -1;
      UNLOCK();
      if (*plVar2 == 0) {
                    /* try { // try from 0026913e to 00269142 has its CatchHandler @ 00269250 */
        FUN_00554d00(*(undefined8 *)(param_1 + 0xb8));
      }
    }
    *(undefined1 *)(param_1 + 0xa2) = 0;
    *(undefined1 *)(param_1 + 0xa9) = 0;
LAB_00269151:
    piVar3 = *(int **)(param_1 + 0x80);
    LOCK();
    iVar1 = *piVar3;
    if (iVar1 == 0) {
      *piVar3 = 1;
    }
    UNLOCK();
    if (iVar1 != 0) {
      FUN_00694de0(piVar3);
    }
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
      bVar4 = 0;
    }
    else {
      bVar4 = FUN_00694c00();
      bVar4 = bVar4 ^ 1;
    }
    FUN_006e1790(piVar3,1,piVar3,bVar4);
    return;
  case 7:
    if (*(char *)(param_1 + 0x1268) == '\x03') {
                    /* try { // try from 00269080 to 00269084 has its CatchHandler @ 00269260 */
      FUN_002631e0(param_1 + 0xd8);
    }
    break;
  case 8:
                    /* try { // try from 002691e7 to 002691eb has its CatchHandler @ 00269274 */
    FUN_00269370(param_1 + 0x908);
    *(undefined1 *)(param_1 + 0xa3) = 0;
    break;
  default:
    goto switchD_00269048_default;
  }
  *(undefined1 *)(param_1 + 0xa4) = 0;
switchD_00269048_default:
  return;
}

