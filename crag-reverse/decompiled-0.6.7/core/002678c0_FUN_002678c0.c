// FUN_002678c0

void FUN_002678c0(long param_1)

{
  char cVar1;
  long *plVar2;
  ulong uVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  
  switch(*(undefined1 *)(param_1 + 0xfcc)) {
  case 0:
    goto switchD_002678eb_caseD_0;
  default:
    return;
  case 3:
                    /* try { // try from 002678f4 to 002678f8 has its CatchHandler @ 00267ed7 */
    FUN_002706f0(param_1 + 0xfe8);
    goto LAB_00267d59;
  case 4:
    if (*(char *)(param_1 + 0x1688) == '\x03') {
                    /* try { // try from 00267b6a to 00267b6e has its CatchHandler @ 00267e5e */
      FUN_002613c0(param_1 + 0x12a0);
    }
    else if (*(char *)(param_1 + 0x1688) == '\0') {
                    /* try { // try from 002679ef to 002679f3 has its CatchHandler @ 00267e5e */
      FUN_0027bdf0(param_1 + 0x11a0);
    }
    puVar4 = PTR_close_00713b10;
    if (*(int *)(param_1 + 0x1098) != -1) {
      (*(code *)PTR_close_00713b10)(*(undefined4 *)(param_1 + 0x1198));
      (*(code *)puVar4)(*(undefined4 *)(param_1 + 0x119c));
    }
    uVar3 = *(ulong *)(param_1 + 0x1090);
    if ((1 < ((uint)uVar3 & 3) - 2) && ((uVar3 & 3) != 0)) {
                    /* try { // try from 00267bb2 to 00267bb4 has its CatchHandler @ 00267dda */
      (**(code **)(uVar3 + 0x17))(uVar3 - 1);
    }
    goto LAB_00267c29;
  case 6:
    if (*(char *)(param_1 + 0x14d0) == '\x03') {
                    /* try { // try from 00267b4c to 00267b50 has its CatchHandler @ 00267eb0 */
      FUN_002613c0(param_1 + 0x10e8);
    }
    else if (*(char *)(param_1 + 0x14d0) == '\0') {
                    /* try { // try from 002679c6 to 002679ca has its CatchHandler @ 00267eb0 */
      FUN_0027bdf0(param_1 + 0xfe8);
    }
  case 5:
    cVar1 = *(char *)(param_1 + 0xfd1);
    break;
  case 8:
    if (*(char *)(param_1 + 0x14d0) == '\x03') {
                    /* try { // try from 00267bbe to 00267bc2 has its CatchHandler @ 00267e56 */
      FUN_002613c0(param_1 + 0x10e8);
    }
    else if (*(char *)(param_1 + 0x14d0) == '\0') {
                    /* try { // try from 00267a18 to 00267a1c has its CatchHandler @ 00267e56 */
      FUN_0027bdf0(param_1 + 0xfe8);
    }
  case 7:
    cVar1 = *(char *)(param_1 + 0xfd0);
joined_r0x00267b30:
    if (cVar1 != '\0') {
                    /* try { // try from 00267bd3 to 00267bd7 has its CatchHandler @ 00267f37 */
      FUN_00281320(param_1 + 2000);
    }
    *(undefined1 *)(param_1 + 0xfd0) = 0;
    cVar1 = *(char *)(param_1 + 0xfd1);
    break;
  case 9:
    if (*(char *)(param_1 + 0x10d8) != '\x03') {
      if (*(char *)(param_1 + 0x10d8) == '\0') {
                    /* try { // try from 00267a41 to 00267a45 has its CatchHandler @ 00267dee */
        FUN_00281130(param_1 + 0xff8);
      }
      goto LAB_00267af8;
    }
                    /* try { // try from 00267d78 to 00267d7c has its CatchHandler @ 00267ddf */
    FUN_0024f120(param_1 + 0x1060);
    *(undefined1 *)(param_1 + 0x10d9) = 0;
    cVar1 = *(char *)(param_1 + 0xfd3);
    goto joined_r0x00267aff;
  case 10:
    if (*(char *)(param_1 + 0x10b8) == '\x03') {
      if (0 < *(long *)(param_1 + 0x1090)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1098));
      }
      if (0 < *(long *)(param_1 + 0x1078)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1080));
      }
      if (0 < *(long *)(param_1 + 0x1060)) {
        lVar6 = *(long *)(param_1 + 0x1068);
        goto LAB_00267ae3;
      }
    }
    goto LAB_00267aec;
  case 0xb:
                    /* try { // try from 00267a52 to 00267a56 has its CatchHandler @ 00267eba */
    FUN_00268060(param_1 + 0xfe8);
    if (0 < *(long *)(param_1 + 0xf88)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xf90));
    }
    if (0 < *(long *)(param_1 + 4000)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xfa8));
    }
    lVar6 = *(long *)(param_1 + 0xfb8);
    if (lVar6 != 0) {
                    /* try { // try from 00267a91 to 00267a98 has its CatchHandler @ 00267e48 */
      FUN_00280a50(lVar6);
LAB_00267ae3:
      (*(code *)PTR_free_00713af8)(lVar6);
    }
LAB_00267aec:
                    /* try { // try from 00267af3 to 00267af7 has its CatchHandler @ 00267eec */
    FUN_00281130(param_1 + 0xf48);
LAB_00267af8:
    cVar1 = *(char *)(param_1 + 0xfd3);
joined_r0x00267aff:
    if (cVar1 != '\0') {
                    /* try { // try from 00267b08 to 00267b0c has its CatchHandler @ 00267ee7 */
      FUN_002788b0(param_1 + 0x858);
    }
    *(undefined1 *)(param_1 + 0xfd3) = 0;
    *(undefined8 *)(param_1 + 0xfd6) = 0;
    *(undefined4 *)(param_1 + 0xfdd) = 0;
    cVar1 = *(char *)(param_1 + 0xfd0);
    goto joined_r0x00267b30;
  case 0xc:
    if (((*(char *)(param_1 + 0x10d0) == '\x03') && (*(char *)(param_1 + 0x10c8) == '\x03')) &&
       (*(char *)(param_1 + 0x1080) == '\x04')) {
                    /* try { // try from 00267920 to 00267924 has its CatchHandler @ 00267d9b */
      FUN_006e1d10(param_1 + 0x1088);
      if (*(long *)(param_1 + 0x1090) != 0) {
                    /* try { // try from 00267938 to 0026793a has its CatchHandler @ 00267d96 */
        (**(code **)(*(long *)(param_1 + 0x1090) + 0x18))(*(undefined8 *)(param_1 + 0x1098));
      }
    }
    plVar2 = *(long **)(param_1 + 0x1058);
    LOCK();
    lVar6 = *plVar2;
    if (lVar6 == 0xcc) {
      *plVar2 = 0x84;
    }
    UNLOCK();
    if (lVar6 != 0xcc) {
                    /* try { // try from 00267957 to 00267959 has its CatchHandler @ 00267df8 */
      (**(code **)(plVar2[2] + 0x20))();
    }
    *(undefined1 *)(param_1 + 0xfd5) = 0;
    plVar2 = *(long **)(param_1 + 0x1050);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
                    /* try { // try from 00267975 to 00267979 has its CatchHandler @ 00267df3 */
      FUN_00554ca0(*(undefined8 *)(param_1 + 0x1050));
    }
    if (*(char *)(param_1 + 0xfcd) != '\0') {
      FUN_002782a0(param_1 + 0xfe8);
    }
    *(undefined1 *)(param_1 + 0xfcd) = 0;
                    /* try { // try from 0026799d to 002679a1 has its CatchHandler @ 00267eb8 */
    FUN_00281130(param_1 + 0x10d8);
    goto LAB_00267af8;
  }
  if (((cVar1 != '\0') && (*(int *)(param_1 + 0x6d0) != -1)) &&
     (*(char *)(param_1 + 0xfd4) == '\x01')) {
                    /* try { // try from 00267bfa to 00267c05 has its CatchHandler @ 00267edf */
    FUN_0027bdf0(param_1 + 0x6d0);
  }
  *(undefined1 *)(param_1 + 0xfd1) = 0;
  *(undefined1 *)(param_1 + 0xfd4) = 0;
  if (*(char *)(param_1 + 0xfd2) != '\0') {
                    /* try { // try from 00267c24 to 00267c28 has its CatchHandler @ 00267f8d */
    FUN_00281630(param_1 + 0x628);
  }
LAB_00267c29:
  *(undefined1 *)(param_1 + 0xfd2) = 0;
                    /* try { // try from 00267c37 to 00267c3b has its CatchHandler @ 00267fc3 */
  FUN_00281850(param_1 + 0x558);
  puVar4 = PTR_free_00713af8;
  lVar6 = *(long *)(param_1 + 0x548);
  lVar7 = *(long *)(param_1 + 0x550);
  if (lVar7 != 0) {
    puVar5 = (undefined8 *)(lVar6 + 8);
    do {
      if (puVar5[-1] != 0) {
        (*(code *)puVar4)(*puVar5);
      }
      puVar5 = puVar5 + 3;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  if (*(long *)(param_1 + 0x540) != 0) {
    (*(code *)PTR_free_00713af8)(lVar6);
  }
  puVar4 = PTR_free_00713af8;
  lVar6 = *(long *)(param_1 + 0x530);
  lVar7 = *(long *)(param_1 + 0x538);
  if (lVar7 != 0) {
    puVar5 = (undefined8 *)(lVar6 + 0x18);
    do {
      if (puVar5[-1] != 0) {
        (*(code *)puVar4)(*puVar5);
      }
      puVar5 = puVar5 + 5;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  if (*(long *)(param_1 + 0x528) != 0) {
    (*(code *)PTR_free_00713af8)(lVar6);
  }
  if (*(int *)(param_1 + 0x420) != -1) {
                    /* try { // try from 00267ce6 to 00267cf1 has its CatchHandler @ 00267fa5 */
    FUN_0027bdf0(param_1 + 0x420);
    puVar4 = PTR_close_00713b10;
    (*(code *)PTR_close_00713b10)(*(undefined4 *)(param_1 + 0x520));
    (*(code *)puVar4)(*(undefined4 *)(param_1 + 0x524));
  }
  if ((*(char *)(param_1 + 0xfce) != '\0') && (*(long *)(param_1 + 0x408) != 0)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x410));
  }
  *(undefined1 *)(param_1 + 0xfce) = 0;
  if ((*(char *)(param_1 + 0xfcf) != '\0') && (*(long *)(param_1 + 0x3f0) != 0)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x3f8));
  }
  *(undefined1 *)(param_1 + 0xfcf) = 0;
LAB_00267d59:
  param_1 = param_1 + 0x1f8;
switchD_002678eb_caseD_0:
  FUN_00278380(param_1);
  return;
}

