// FUN_002717c0

void FUN_002717c0(long *param_1)

{
  long *plVar1;
  code *pcVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  
  switch(*(undefined1 *)((long)param_1 + 0x6b1)) {
  case 0:
    if (0 < *param_1) {
      (*(code *)PTR_free_00713af8)(param_1[1]);
    }
    FUN_0024c9d0(param_1 + 0xd);
    return;
  default:
    goto switchD_002717f5_caseD_1;
  case 3:
                    /* try { // try from 002718f0 to 002718f4 has its CatchHandler @ 002729fc */
    FUN_00285fe0(param_1 + 0xe1);
    goto LAB_0027202c;
  case 4:
    if (param_1[0xe1] != 2) {
      if (param_1[0xe1] == 0) {
        plVar1 = (long *)param_1[0xe2];
        LOCK();
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
                    /* try { // try from 00272126 to 0027212a has its CatchHandler @ 0027248d */
          FUN_006d78f0(param_1[0xe2]);
        }
      }
      else {
        plVar1 = (long *)param_1[0xe2];
        LOCK();
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
                    /* try { // try from 00271ab6 to 00271aba has its CatchHandler @ 0027248d */
          FUN_006d7950(param_1[0xe2]);
        }
      }
                    /* try { // try from 00272132 to 00272136 has its CatchHandler @ 002727a0 */
      FUN_00245620(param_1 + 0xe3);
    }
    goto LAB_00272137;
  case 5:
                    /* try { // try from 00271a18 to 00271a1c has its CatchHandler @ 00272969 */
    FUN_00261610(param_1 + 0x13a);
    *(undefined2 *)((long)param_1 + 0x6f6) = 0;
    if (param_1[0x12d] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[0x12e]);
    }
    if (param_1[0x12a] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[299]);
    }
    if (param_1[0x105] == -0x7ffffffffffffffd) {
      if (param_1[0x109] != 0) {
        (*(code *)PTR_free_00713af8)(param_1[0x10a]);
      }
    }
    else {
      FUN_00280500(param_1 + 0x105);
    }
    *(undefined2 *)(param_1 + 0xdf) = 0;
    *(undefined1 *)((long)param_1 + 0x6fa) = 0;
    goto LAB_00271d0d;
  case 6:
                    /* try { // try from 002718a0 to 002718a4 has its CatchHandler @ 00272a01 */
    FUN_00261610(param_1 + 0xe3);
    *(undefined1 *)((long)param_1 + 0x6f5) = 0;
LAB_00271d0d:
                    /* try { // try from 00271d14 to 00271d18 has its CatchHandler @ 00272a31 */
    FUN_0024ae50(param_1 + 0x81);
    puVar3 = PTR_free_00713af8;
    lVar5 = param_1[0x7f];
    lVar7 = param_1[0x80];
    if (lVar7 != 0) {
      puVar6 = (undefined8 *)(lVar5 + 0x38);
      do {
        if (puVar6[-7] != 0) {
          (*(code *)puVar3)(puVar6[-6]);
        }
        if (puVar6[-4] != 0) {
          (*(code *)puVar3)(puVar6[-3]);
        }
        if (puVar6[-1] != 0) {
          (*(code *)puVar3)(*puVar6);
        }
        puVar6 = puVar6 + 9;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    if (param_1[0x7e] != 0) {
      (*(code *)PTR_free_00713af8)(lVar5);
    }
    *(undefined1 *)((long)param_1 + 0x6e4) = 0;
LAB_00272137:
    if (*(char *)((long)param_1 + 0x6eb) != '\0') {
      lVar5 = param_1[0x7c];
                    /* try { // try from 0027214e to 00272155 has its CatchHandler @ 00272a19 */
      FUN_002849a0(lVar5,param_1[0x7d]);
      if (param_1[0x7b] != 0) {
        (*(code *)PTR_free_00713af8)(lVar5);
      }
    }
    *(undefined1 *)((long)param_1 + 0x6eb) = 0;
    *(undefined1 *)((long)param_1 + 0x6fb) = 0;
    lVar5 = param_1[0x51];
    lVar7 = param_1[0x52];
    pcVar2 = (code *)PTR_free_00713af8;
    goto joined_r0x00272188;
  case 7:
    if ((char)param_1[0x14e] == '\x03') {
                    /* try { // try from 0027190a to 0027190e has its CatchHandler @ 00272821 */
      FUN_0024fb90(param_1 + 0x11d);
    }
    *(undefined1 *)((long)param_1 + 0x6f1) = 0;
    if (0 < param_1[0x103]) {
      (*(code *)PTR_free_00713af8)(param_1[0x104]);
    }
    if (0 < param_1[0x106]) {
      (*(code *)PTR_free_00713af8)(param_1[0x107]);
    }
    lVar5 = param_1[0x109];
    if (lVar5 != 0) {
                    /* try { // try from 00271950 to 00271957 has its CatchHandler @ 002728c2 */
      FUN_00280a50(lVar5);
      (*(code *)PTR_free_00713af8)(lVar5);
    }
    FUN_002808d0(param_1 + 0xed);
    *(undefined1 *)((long)param_1 + 0x6f2) = 0;
    if (0 < param_1[0xea]) {
      (*(code *)PTR_free_00713af8)(param_1[0xeb]);
    }
    *(undefined1 *)((long)param_1 + 0x6f3) = 0;
    if (param_1[0xe7] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[0xe8]);
    }
    if (param_1[0xe4] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[0xe5]);
    }
    *(undefined1 *)((long)param_1 + 0x6f4) = 0;
    goto LAB_00271fd7;
  case 8:
    if (*(char *)((long)param_1 + 0xab9) == '\x03') {
                    /* try { // try from 00271eb2 to 00271eb6 has its CatchHandler @ 0027254c */
      FUN_00286240(param_1 + 0x100);
      *(undefined1 *)((long)param_1 + 0xabc) = 0;
      if ((*(char *)((long)param_1 + 0xabb) != '\0') && (param_1[0xf6] != 0)) {
        (*(code *)PTR_free_00713af8)(param_1[0xf7]);
      }
      *(undefined1 *)((long)param_1 + 0xabb) = 0;
      lVar5 = param_1[0xb1];
    }
    else {
      if ((*(char *)((long)param_1 + 0xab9) != '\0') || (param_1[0xe0] == 0)) goto LAB_00271b5b;
      (*(code *)PTR_free_00713af8)(param_1[0xe1]);
      lVar5 = param_1[0xb1];
    }
    goto joined_r0x00271eed;
  case 9:
    if ((char)param_1[299] == '\x03') {
                    /* try { // try from 00271b0b to 00271b0f has its CatchHandler @ 00272810 */
      FUN_0024fb90(param_1 + 0xfa);
    }
    if (0 < param_1[0xe4]) {
      (*(code *)PTR_free_00713af8)(param_1[0xe5]);
    }
    if (0 < param_1[0xe7]) {
      (*(code *)PTR_free_00713af8)(param_1[0xe8]);
    }
    lVar5 = param_1[0xea];
    if (lVar5 != 0) {
                    /* try { // try from 00271b4a to 00271b51 has its CatchHandler @ 00272887 */
      FUN_00280a50(lVar5);
      (*(code *)PTR_free_00713af8)(lVar5);
    }
LAB_00271b5b:
    lVar5 = param_1[0xb1];
joined_r0x00271eed:
    if (lVar5 != 0) {
      (*(code *)PTR_free_00713af8)(param_1[0xb2]);
    }
    lVar5 = 0x578;
    lVar7 = param_1[0xae];
    goto joined_r0x00272107;
  case 10:
    if (*(char *)((long)param_1 + 0xab9) == '\x03') {
                    /* try { // try from 002720a0 to 002720a4 has its CatchHandler @ 002724b7 */
      FUN_00286240(param_1 + 0x100);
      *(undefined1 *)((long)param_1 + 0xabc) = 0;
      if ((*(char *)((long)param_1 + 0xabb) != '\0') && (param_1[0xf6] != 0)) {
        (*(code *)PTR_free_00713af8)(param_1[0xf7]);
      }
      *(undefined1 *)((long)param_1 + 0xabb) = 0;
    }
    else if ((*(char *)((long)param_1 + 0xab9) == '\0') && (param_1[0xe0] != 0)) {
      (*(code *)PTR_free_00713af8)(param_1[0xe1]);
    }
    goto LAB_002720d3;
  case 0xb:
    if ((char)param_1[299] == '\x03') {
                    /* try { // try from 00271c0a to 00271c0e has its CatchHandler @ 002727ff */
      FUN_0024fb90(param_1 + 0xfa);
    }
    if (0 < param_1[0xe4]) {
      (*(code *)PTR_free_00713af8)(param_1[0xe5]);
    }
    if (0 < param_1[0xe7]) {
      (*(code *)PTR_free_00713af8)(param_1[0xe8]);
    }
    lVar5 = param_1[0xea];
    if (lVar5 != 0) {
                    /* try { // try from 00271c4d to 00271c54 has its CatchHandler @ 0027283c */
      FUN_00280a50(lVar5);
      (*(code *)PTR_free_00713af8)(lVar5);
    }
LAB_002720d3:
    *(undefined2 *)((long)param_1 + 0x6ef) = 0;
    *(undefined1 *)(param_1 + 0xd7) = 0;
    if (param_1[199] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[200]);
    }
    lVar5 = 0x628;
    lVar7 = param_1[0xc4];
    goto joined_r0x00272107;
  case 0xc:
    if ((char)param_1[0x172] == '\x03') {
      if (*(char *)((long)param_1 + 0xb89) == '\x03') {
                    /* try { // try from 00272381 to 00272385 has its CatchHandler @ 0027243e */
        FUN_00286240(param_1 + 0x11a);
        *(undefined1 *)((long)param_1 + 0xb8c) = 0;
      }
      else if ((*(char *)((long)param_1 + 0xb89) == '\0') && (param_1[0x107] != 0)) {
        (*(code *)PTR_free_00713af8)(param_1[0x108]);
      }
      *(undefined1 *)((long)param_1 + 0xb91) = 0;
    }
    if (param_1[0xe6] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[0xe7]);
    }
    *(undefined1 *)((long)param_1 + 0x6b7) = 0;
    goto LAB_002723e5;
  case 0xd:
    if ((char)param_1[0x172] == '\x03') {
      if (*(char *)((long)param_1 + 0xb89) == '\x03') {
                    /* try { // try from 002723bb to 002723bf has its CatchHandler @ 00272414 */
        FUN_00286240(param_1 + 0x11a);
        *(undefined1 *)((long)param_1 + 0xb8c) = 0;
      }
      else if ((*(char *)((long)param_1 + 0xb89) == '\0') && (param_1[0x107] != 0)) {
        (*(code *)PTR_free_00713af8)(param_1[0x108]);
      }
      *(undefined1 *)((long)param_1 + 0xb91) = 0;
    }
    if (param_1[0xe6] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[0xe7]);
    }
LAB_002723e5:
    if (param_1[0xe3] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[0xe4]);
    }
LAB_002723fc:
    lVar5 = 0x708;
    lVar7 = param_1[0xe0];
    goto joined_r0x00272107;
  case 0xe:
    if (*(char *)((long)param_1 + 0xae9) == '\x03') {
                    /* try { // try from 00271e14 to 00271e18 has its CatchHandler @ 00272582 */
      FUN_00286240(param_1 + 0x106);
      *(undefined1 *)((long)param_1 + 0xaec) = 0;
    }
    else if ((*(char *)((long)param_1 + 0xae9) == '\0') && (param_1[0xf3] != 0)) {
      (*(code *)PTR_free_00713af8)(param_1[0xf4]);
    }
    if (0 < param_1[0xef]) {
      (*(code *)PTR_free_00713af8)(param_1[0xf0]);
    }
    if (0 < param_1[0xec]) {
      (*(code *)PTR_free_00713af8)(param_1[0xed]);
    }
    if (param_1[0xe9] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[0xea]);
    }
    if (0 < param_1[0xe6]) {
      (*(code *)PTR_free_00713af8)(param_1[0xe7]);
    }
    if (param_1[0xe3] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[0xe4]);
    }
    lVar5 = 0x708;
    if (0 < param_1[0xe0]) goto LAB_00271fe6;
    goto LAB_00271ff0;
  case 0xf:
    if (*(char *)((long)param_1 + 0xae9) == '\x03') {
                    /* try { // try from 00271da0 to 00271da4 has its CatchHandler @ 00272657 */
      FUN_00286240(param_1 + 0x106);
      *(undefined1 *)((long)param_1 + 0xaec) = 0;
    }
    else if ((*(char *)((long)param_1 + 0xae9) == '\0') && (param_1[0xf3] != 0)) {
      (*(code *)PTR_free_00713af8)(param_1[0xf4]);
    }
    *(undefined1 *)((long)param_1 + 0x6ee) = 0;
    if (param_1[0xf0] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[0xf1]);
    }
    if (0 < param_1[0xed]) {
      (*(code *)PTR_free_00713af8)(param_1[0xee]);
    }
    if ((*(char *)((long)param_1 + 0x6b5) != '\0') && (0 < param_1[0xea])) {
      (*(code *)PTR_free_00713af8)(param_1[0xeb]);
    }
    *(undefined1 *)((long)param_1 + 0x6b5) = 0;
    break;
  case 0x10:
    if (*(char *)((long)param_1 + 0xae9) == '\x03') {
                    /* try { // try from 00271eff to 00271f03 has its CatchHandler @ 002724fc */
      FUN_00286240(param_1 + 0x106);
      *(undefined1 *)((long)param_1 + 0xaec) = 0;
    }
    else if ((*(char *)((long)param_1 + 0xae9) == '\0') && (param_1[0xf3] != 0)) {
      (*(code *)PTR_free_00713af8)(param_1[0xf4]);
    }
    if (param_1[0xf0] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[0xf1]);
    }
    *(undefined1 *)((long)param_1 + 0x6b6) = 0;
    if (param_1[0xea] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[0xeb]);
    }
    if ((int)param_1[0x15e] != 2) {
      if (0 < param_1[0x162]) {
        (*(code *)PTR_free_00713af8)(param_1[0x163]);
      }
      if (0 < param_1[0x165]) {
        (*(code *)PTR_free_00713af8)(param_1[0x166]);
      }
      lVar5 = param_1[0x168];
      if (lVar5 != 0) {
                    /* try { // try from 00271f83 to 00271f8a has its CatchHandler @ 002724a6 */
        FUN_00280a50(lVar5);
        (*(code *)PTR_free_00713af8)(lVar5);
      }
    }
    break;
  case 0x11:
    if (*(char *)((long)param_1 + 0xaa1) == '\x03') {
                    /* try { // try from 00271f9d to 00271fa1 has its CatchHandler @ 002724ed */
      FUN_00286240(param_1 + 0xfd);
      *(undefined1 *)((long)param_1 + 0xaa4) = 0;
    }
    else if ((*(char *)((long)param_1 + 0xaa1) == '\0') && (param_1[0xea] != 0)) {
      (*(code *)PTR_free_00713af8)(param_1[0xeb]);
    }
    break;
  case 0x12:
    if ((char)param_1[0x129] == '\x03') {
                    /* try { // try from 00271cab to 00271caf has its CatchHandler @ 002727a8 */
      FUN_0024fb90(param_1 + 0xf8);
    }
    if (0 < param_1[0xe6]) {
      (*(code *)PTR_free_00713af8)(param_1[0xe7]);
    }
    *(undefined1 *)((long)param_1 + 0x6ec) = 0;
    if (0 < param_1[0xe3]) {
      (*(code *)PTR_free_00713af8)(param_1[0xe4]);
    }
    *(undefined1 *)((long)param_1 + 0x6ed) = 0;
    goto LAB_002723fc;
  }
  if (param_1[0xe7] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[0xe8]);
  }
  if (0 < param_1[0xe4]) {
    (*(code *)PTR_free_00713af8)(param_1[0xe5]);
  }
LAB_00271fd7:
  lVar5 = 0x710;
  lVar7 = param_1[0xe1];
joined_r0x00272107:
  if (lVar7 != 0) {
LAB_00271fe6:
    (*(code *)PTR_free_00713af8)(*(undefined8 *)((long)param_1 + lVar5));
  }
LAB_00271ff0:
  uVar4 = 2;
  if (param_1[0x85] < 0) {
    uVar4 = param_1[0x85] ^ 0x8000000000000000;
  }
  if ((10 < uVar4 - 1) && (1 < uVar4 - 0xd)) {
    FUN_00280500(param_1 + 0x85);
  }
  *(undefined8 *)((long)param_1 + 0x6d4) = 0;
  *(undefined8 *)((long)param_1 + 0x6dc) = 0;
  *(undefined8 *)((long)param_1 + 0x6c9) = 0;
  *(undefined8 *)((long)param_1 + 0x6d1) = 0;
  *(undefined8 *)((long)param_1 + 0x6b9) = 0;
  *(undefined8 *)((long)param_1 + 0x6c1) = 0;
LAB_0027202c:
  lVar5 = param_1[0x51];
  lVar7 = param_1[0x52];
  pcVar2 = (code *)PTR_free_00713af8;
joined_r0x00272188:
  PTR_free_00713af8 = pcVar2;
  if (lVar7 != 0) {
    puVar6 = (undefined8 *)(lVar5 + 0x20);
    do {
      if (puVar6[-4] != 0) {
        (*pcVar2)(puVar6[-3]);
      }
      if (puVar6[-1] != 0) {
        (*pcVar2)(*puVar6);
      }
      puVar6 = puVar6 + 6;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  if (param_1[0x50] != 0) {
    (*(code *)PTR_free_00713af8)(lVar5);
  }
  puVar3 = PTR_free_00713af8;
  lVar5 = param_1[0x4e];
  lVar7 = param_1[0x4f];
  if (lVar7 != 0) {
    puVar6 = (undefined8 *)(lVar5 + 0x38);
    do {
      if (puVar6[-7] != 0) {
        (*(code *)puVar3)(puVar6[-6]);
      }
      if (puVar6[-4] != 0) {
        (*(code *)puVar3)(puVar6[-3]);
      }
      if (0 < (long)puVar6[-1]) {
        (*(code *)puVar3)(*puVar6);
      }
      puVar6 = puVar6 + 9;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  if (param_1[0x4d] != 0) {
    (*(code *)PTR_free_00713af8)(lVar5);
  }
  *(undefined1 *)((long)param_1 + 0x6e5) = 0;
  lVar5 = param_1[0x4b];
  lVar7 = param_1[0x4c];
  if (lVar7 != 0) {
    lVar8 = lVar5;
    do {
      FUN_0027d320(lVar8);
      lVar8 = lVar8 + 0x48;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  if (param_1[0x4a] != 0) {
    (*(code *)PTR_free_00713af8)(lVar5);
  }
  *(undefined1 *)((long)param_1 + 0x6e6) = 0;
  puVar3 = PTR_free_00713af8;
  lVar5 = param_1[0x48];
  lVar7 = param_1[0x49];
  if (lVar7 != 0) {
    puVar6 = (undefined8 *)(lVar5 + 8);
    do {
      if (puVar6[-1] != 0) {
        (*(code *)puVar3)(*puVar6);
      }
      puVar6 = puVar6 + 3;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  if (param_1[0x47] != 0) {
    (*(code *)PTR_free_00713af8)(lVar5);
  }
  *(undefined1 *)((long)param_1 + 0x6e7) = 0;
  FUN_0027e280(param_1 + 0x3a);
  *(undefined1 *)(param_1 + 0xdd) = 0;
  if (0 < param_1[0x37]) {
    (*(code *)PTR_free_00713af8)(param_1[0x38]);
  }
  *(undefined1 *)((long)param_1 + 0x6e9) = 0;
                    /* try { // try from 00272303 to 00272307 has its CatchHandler @ 00272b13 */
  FUN_006facb0(param_1[0x36]);
  plVar1 = (long *)param_1[0x36];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 00272311 to 00272318 has its CatchHandler @ 00272af3 */
    FUN_006fb280(param_1 + 0x36);
  }
                    /* try { // try from 00272327 to 0027232b has its CatchHandler @ 00272af8 */
  FUN_006facb0(param_1[0x35]);
  plVar1 = (long *)param_1[0x35];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 00272335 to 0027233c has its CatchHandler @ 00272aee */
    FUN_006fb280(param_1 + 0x35);
  }
  FUN_0024c9d0(param_1 + 0x27);
  *(undefined1 *)((long)param_1 + 0x6ea) = 0;
  if (0 < param_1[0x22]) {
    (*(code *)PTR_free_00713af8)(param_1[0x23]);
    return;
  }
switchD_002717f5_caseD_1:
  return;
}

