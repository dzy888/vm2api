// FUN_00283980

void FUN_00283980(undefined1 *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  switch(*param_1) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xd:
  case 0xf:
  case 0x10:
  case 0x12:
    goto switchD_002839a2_caseD_0;
  case 0xc:
  case 0xe:
    if (*(long *)(param_1 + 8) == 0) {
      return;
    }
    lVar1 = *(long *)(param_1 + 0x10);
    break;
  case 0x11:
    lVar1 = *(long *)(param_1 + 8);
                    /* try { // try from 00283a3a to 00283a41 has its CatchHandler @ 00283a86 */
    FUN_00283980(lVar1);
    break;
  case 0x13:
    lVar1 = *(long *)(param_1 + 8);
                    /* try { // try from 00283a48 to 00283a4f has its CatchHandler @ 00283a81 */
    FUN_00283980(lVar1);
    break;
  case 0x14:
    lVar1 = *(long *)(param_1 + 0x10);
    lVar2 = lVar1;
    for (lVar3 = *(long *)(param_1 + 0x18) + 1; lVar3 != 1; lVar3 = lVar3 + -1) {
                    /* try { // try from 002839ed to 002839f1 has its CatchHandler @ 00283af3 */
      FUN_00283980(lVar2);
      lVar2 = lVar2 + 0x20;
    }
    lVar2 = *(long *)(param_1 + 8);
    goto joined_r0x00283a64;
  default:
    lVar1 = *(long *)(param_1 + 0x10);
    lVar2 = *(long *)(param_1 + 0x18);
    lVar3 = lVar1;
    for (lVar4 = 0; lVar2 != lVar4; lVar4 = lVar4 + 1) {
                    /* try { // try from 00283a18 to 00283a1f has its CatchHandler @ 00283a8b */
      FUN_00283980(lVar3);
                    /* try { // try from 00283a29 to 00283a30 has its CatchHandler @ 00283aa1 */
      FUN_00283980(lVar3 + 0x20);
      lVar3 = lVar3 + 0x40;
    }
    lVar2 = *(long *)(param_1 + 8);
joined_r0x00283a64:
    if (lVar2 == 0) {
switchD_002839a2_caseD_0:
      return;
    }
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

