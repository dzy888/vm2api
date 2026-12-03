// FUN_002627f0

void FUN_002627f0(long param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 local_30;
  long local_28;
  long local_20;
  long local_18;
  
  switch(*(undefined1 *)(param_1 + 0x270)) {
  case 0:
    goto switchD_00262819_caseD_0;
  default:
    return;
  case 3:
                    /* try { // try from 00262822 to 00262826 has its CatchHandler @ 00262c42 */
    FUN_0024fec0(param_1 + 0x278);
    goto LAB_00262ba2;
  case 4:
  case 5:
  case 10:
    goto switchD_00262819_caseD_4;
  case 6:
    if (*(char *)(param_1 + 0x154c) == '\x03') {
                    /* try { // try from 002629d7 to 002629db has its CatchHandler @ 00262c2e */
      FUN_0024f8d0(param_1 + 0x2b0);
    }
    break;
  case 7:
    if (*(char *)(param_1 + 0x328) == '\x03') {
      if (*(long *)(param_1 + 0x2f8) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x300));
      }
      if (*(long *)(param_1 + 0x2e0) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x2e8));
      }
    }
    if (*(long *)(param_1 + 0x280) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x288));
    }
    uVar1 = *(ulong *)(param_1 + 0x278);
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* try { // try from 00262a54 to 00262a56 has its CatchHandler @ 00262c21 */
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
    }
    break;
  case 8:
    goto switchD_00262819_caseD_8;
  case 9:
    local_30 = *(undefined8 *)(param_1 + 0x288);
    local_28 = param_1 + 0x2c0;
    local_20 = param_1 + 0x290;
    local_18 = param_1 + 0x298;
                    /* try { // try from 0026294d to 00262956 has its CatchHandler @ 00262c4a */
    FUN_006d99e0(&local_30);
    if (*(long *)(param_1 + 0x2a8) != 0) {
                    /* try { // try from 0026296a to 0026296c has its CatchHandler @ 00262c38 */
      (**(code **)(*(long *)(param_1 + 0x2a8) + 0x18))(*(undefined8 *)(param_1 + 0x2b0));
    }
    if (*(char *)(param_1 + 0x3d0) == '\x03') {
      if (*(char *)(param_1 + 0x3c8) == '\x03') {
        if ((*(byte *)(param_1 + 0x351) < 2) && (*(long *)(param_1 + 0x330) != 0)) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x328));
        }
        if ((*(byte *)(param_1 + 0x321) < 2) && (*(long *)(param_1 + 0x300) != 0)) {
          puVar4 = (undefined8 *)(param_1 + 0x2f8);
LAB_00262bef:
          (*(code *)PTR_free_00713af8)(*puVar4);
        }
      }
      else if (*(char *)(param_1 + 0x3c8) == '\0') {
        if (*(long *)(param_1 + 0x370) != 0) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x368));
        }
        if (*(long *)(param_1 + 0x3a0) != 0) {
          puVar4 = (undefined8 *)(param_1 + 0x398);
          goto LAB_00262bef;
        }
      }
    }
    goto switchD_00262819_caseD_8;
  case 0xb:
    uVar1 = *(ulong *)(param_1 + 0x278);
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* try { // try from 00262851 to 00262853 has its CatchHandler @ 00262c26 */
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
    }
    goto LAB_00262b51;
  case 0xc:
    if (*(char *)(param_1 + 0x154c) == '\x03') {
                    /* try { // try from 00262913 to 00262917 has its CatchHandler @ 00262c33 */
      FUN_0024f8d0(param_1 + 0x2b0);
    }
    goto LAB_00262b3a;
  case 0xd:
    if (*(char *)(param_1 + 0x328) == '\x03') {
      if (*(long *)(param_1 + 0x2f8) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x300));
      }
      if (*(long *)(param_1 + 0x2e0) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x2e8));
      }
    }
    if (*(long *)(param_1 + 0x280) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x288));
    }
    uVar1 = *(ulong *)(param_1 + 0x278);
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* try { // try from 00262ac7 to 00262ac9 has its CatchHandler @ 00262c1c */
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
    }
    goto LAB_00262b3a;
  case 0xe:
    goto switchD_00262819_caseD_e;
  case 0xf:
    local_30 = *(undefined8 *)(param_1 + 0x288);
    local_28 = param_1 + 0x2c0;
    local_20 = param_1 + 0x290;
    local_18 = param_1 + 0x298;
                    /* try { // try from 00262889 to 00262892 has its CatchHandler @ 00262c8b */
    FUN_006d99e0(&local_30);
    if (*(long *)(param_1 + 0x2a8) != 0) {
                    /* try { // try from 002628a6 to 002628a8 has its CatchHandler @ 00262c3d */
      (**(code **)(*(long *)(param_1 + 0x2a8) + 0x18))(*(undefined8 *)(param_1 + 0x2b0));
    }
    if (*(char *)(param_1 + 0x3d0) == '\x03') {
      if (*(char *)(param_1 + 0x3c8) == '\x03') {
        if ((*(byte *)(param_1 + 0x351) < 2) && (*(long *)(param_1 + 0x330) != 0)) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x328));
        }
        if ((*(byte *)(param_1 + 0x321) < 2) && (*(long *)(param_1 + 0x300) != 0)) {
          puVar4 = (undefined8 *)(param_1 + 0x2f8);
LAB_00262b0e:
          (*(code *)PTR_free_00713af8)(*puVar4);
        }
      }
      else if (*(char *)(param_1 + 0x3c8) == '\0') {
        if (*(long *)(param_1 + 0x370) != 0) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x368));
        }
        if (*(long *)(param_1 + 0x3a0) != 0) {
          puVar4 = (undefined8 *)(param_1 + 0x398);
          goto LAB_00262b0e;
        }
      }
    }
    goto switchD_00262819_caseD_e;
  }
LAB_00262c04:
  lVar3 = 0x168;
  lVar2 = *(long *)(param_1 + 0x160);
joined_r0x00262b5e:
  if (lVar2 != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + lVar3));
  }
switchD_00262819_caseD_4:
  if ((*(char *)(param_1 + 0x271) != '\0') && (*(long *)(param_1 + 0x148) != 0)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x150));
  }
  *(undefined1 *)(param_1 + 0x271) = 0;
  if (*(long *)(param_1 + 0x50) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x58));
  }
LAB_00262ba2:
  param_1 = param_1 + 0x30;
switchD_00262819_caseD_0:
  FUN_00282350(param_1);
  return;
switchD_00262819_caseD_e:
  if (*(long *)(param_1 + 600) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x260));
  }
                    /* try { // try from 00262b35 to 00262b39 has its CatchHandler @ 00262cf7 */
  FUN_00282350(param_1 + 0x218);
LAB_00262b3a:
  if (*(long *)(param_1 + 0x1f0) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1f8));
  }
LAB_00262b51:
  lVar3 = 0x1c0;
  lVar2 = *(long *)(param_1 + 0x1b8);
  goto joined_r0x00262b5e;
switchD_00262819_caseD_8:
                    /* try { // try from 00262bff to 00262c03 has its CatchHandler @ 00262ce3 */
  FUN_00282350(param_1 + 0x178);
  goto LAB_00262c04;
}

