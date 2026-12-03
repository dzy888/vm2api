// FUN_0025de20

void FUN_0025de20(long *param_1)

{
  long lVar1;
  byte bVar2;
  long *plVar3;
  bool bVar4;
  long local_40;
  long *local_38;
  long *local_30;
  long *local_28;
  
  switch(*(undefined1 *)((long)param_1 + 0x10da)) {
  case 0:
    (*(code *)PTR_close_00713b10)((int)param_1[0xc]);
    if (*param_1 != 0) {
      (*(code *)PTR_free_00713af8)(param_1[1]);
    }
    if (0 < param_1[3]) {
      (*(code *)PTR_free_00713af8)(param_1[4]);
    }
    if (0 < param_1[6]) {
      (*(code *)PTR_free_00713af8)(param_1[7]);
    }
                    /* try { // try from 0025de8e to 0025de92 has its CatchHandler @ 0025e4a6 */
    FUN_0027a080(param_1 + 0xd);
    FUN_00255080(param_1 + 0x1b);
    return;
  default:
    goto switchD_0025de4d_caseD_1;
  case 3:
    local_40 = param_1[0x222];
    local_38 = param_1 + 0x229;
    local_30 = param_1 + 0x223;
    local_28 = param_1 + 0x224;
                    /* try { // try from 0025e017 to 0025e020 has its CatchHandler @ 0025e3f8 */
    FUN_006d99e0(&local_40);
    if (param_1[0x226] != 0) {
                    /* try { // try from 0025e038 to 0025e03a has its CatchHandler @ 0025e371 */
      (**(code **)(param_1[0x226] + 0x18))(param_1[0x227]);
    }
    goto LAB_0025e26f;
  case 4:
    local_40 = param_1[0x220];
    local_38 = param_1 + 0x227;
    local_30 = param_1 + 0x221;
    local_28 = param_1 + 0x222;
                    /* try { // try from 0025dfb6 to 0025dfbf has its CatchHandler @ 0025e41f */
    FUN_006d99e0(&local_40);
    if (param_1[0x224] != 0) {
                    /* try { // try from 0025dfd3 to 0025dfd5 has its CatchHandler @ 0025e379 */
      (**(code **)(param_1[0x224] + 0x18))(param_1[0x225]);
    }
                    /* try { // try from 0025dfdd to 0025dfe1 has its CatchHandler @ 0025e392 */
    FUN_0024f4d0(param_1 + 0x228);
    goto LAB_0025e1d9;
  case 5:
                    /* try { // try from 0025df69 to 0025df6d has its CatchHandler @ 0025e453 */
    FUN_00268750(param_1 + 0x238);
                    /* try { // try from 0025df75 to 0025df79 has its CatchHandler @ 0025e39a */
    FUN_0027e7e0(param_1 + 0x22b);
    *(undefined1 *)((long)param_1 + 0x10ef) = 0;
    goto LAB_0025e1ae;
  case 6:
                    /* try { // try from 0025dee3 to 0025dee7 has its CatchHandler @ 0025e4c0 */
    FUN_00286d50(param_1 + 0x21e);
    goto LAB_0025e1ae;
  case 7:
    if ((char)param_1[0x289] == '\x03') {
                    /* try { // try from 0025df2c to 0025df30 has its CatchHandler @ 0025e34c */
      FUN_0024f730(param_1 + 0x226);
    }
    if (param_1[0x21e] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[0x21f]);
    }
    goto LAB_0025e1ae;
  case 8:
                    /* try { // try from 0025e047 to 0025e04b has its CatchHandler @ 0025e3f0 */
    FUN_00286a30(param_1 + 0x221);
    goto LAB_0025e1ae;
  case 9:
                    /* try { // try from 0025e058 to 0025e05c has its CatchHandler @ 0025e3ca */
    FUN_002710d0(param_1 + 0x234);
    if (param_1[0x229] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[0x22a]);
    }
    *(undefined1 *)((long)param_1 + 0x10dc) = 0;
    break;
  case 10:
    if ((char)param_1[0x29c] == '\x03') {
                    /* try { // try from 0025e0a1 to 0025e0a5 has its CatchHandler @ 0025e322 */
      FUN_0024f730(param_1 + 0x239);
    }
    if (param_1[0x229] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[0x22a]);
    }
    FUN_0024c9d0(param_1 + 0x22e);
    break;
  case 0xb:
                    /* try { // try from 0025e087 to 0025e08b has its CatchHandler @ 0025e3c5 */
    FUN_00261a30(param_1 + 0x21e);
    break;
  case 0xc:
                    /* try { // try from 0025ded2 to 0025ded6 has its CatchHandler @ 0025e4c5 */
    FUN_002714d0(param_1 + 0x21e);
    break;
  case 0xd:
                    /* try { // try from 0025df58 to 0025df5c has its CatchHandler @ 0025e46e */
    FUN_00268870(param_1 + 0x21e);
    goto LAB_0025e10a;
  case 0xe:
    if ((char)param_1[0x21e] == '\0') {
      plVar3 = (long *)param_1[0x21f];
      LOCK();
      *plVar3 = *plVar3 + -1;
      UNLOCK();
      if (*plVar3 == 0) {
                    /* try { // try from 0025e0e2 to 0025e0e6 has its CatchHandler @ 0025e336 */
        FUN_006d78f0(param_1[0x21f]);
      }
    }
    else {
      plVar3 = (long *)param_1[0x21f];
      LOCK();
      *plVar3 = *plVar3 + -1;
      UNLOCK();
      if (*plVar3 == 0) {
                    /* try { // try from 0025df12 to 0025df16 has its CatchHandler @ 0025e336 */
        FUN_006d7950(param_1[0x21f]);
      }
    }
                    /* try { // try from 0025e0ee to 0025e0f2 has its CatchHandler @ 0025e3a2 */
    FUN_00245620(param_1 + 0x220);
    goto LAB_0025e0f3;
  case 0xf:
    if ((char)param_1[0x286] == '\x03') {
                    /* try { // try from 0025dec1 to 0025dec5 has its CatchHandler @ 0025e36f */
      FUN_0024f730(param_1 + 0x223);
    }
LAB_0025e0f3:
    if (param_1[0x218] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[0x219]);
    }
LAB_0025e10a:
    if (*(char *)((long)param_1 + 0x10de) != '\0') {
      if (0 < param_1[0x210]) {
        (*(code *)PTR_free_00713af8)(param_1[0x211]);
      }
      if (0 < param_1[0x213]) {
        (*(code *)PTR_free_00713af8)(param_1[0x214]);
      }
      lVar1 = param_1[0x216];
      if (lVar1 != 0) {
                    /* try { // try from 0025e14d to 0025e154 has its CatchHandler @ 0025e381 */
        FUN_00280a50(lVar1);
        (*(code *)PTR_free_00713af8)(lVar1);
      }
    }
    *(undefined1 *)((long)param_1 + 0x10de) = 0;
    if (param_1[0x209] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[0x20a]);
    }
  }
  *(undefined8 *)((long)param_1 + 0x10e7) = 0;
  param_1[0x21c] = 0;
  if (*(char *)((long)param_1 + 0x10df) != '\0') {
                    /* try { // try from 0025e1a2 to 0025e1a6 has its CatchHandler @ 0025e4f5 */
    FUN_0027eee0(param_1 + 0x13b);
  }
  *(undefined1 *)((long)param_1 + 0x10df) = 0;
LAB_0025e1ae:
  if (param_1[0x67] != -1) {
    if (param_1[0x67] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[0x68]);
    }
    FUN_0024c9d0(param_1 + 0x6c);
  }
LAB_0025e1d9:
                    /* try { // try from 0025e1e0 to 0025e1e4 has its CatchHandler @ 0025e53c */
  FUN_0027d700(param_1 + 0x3b);
  plVar3 = (long *)param_1[0x3a];
  LOCK();
  *plVar3 = *plVar3 + -1;
  UNLOCK();
  if (*plVar3 == 0) {
                    /* try { // try from 0025e1f9 to 0025e1fd has its CatchHandler @ 0025e519 */
    FUN_00554d60(param_1[0x3a]);
  }
  plVar3 = (long *)param_1[0x38];
  lVar1 = param_1[0x39];
  if (lVar1 != 0) {
    plVar3 = plVar3 + 2;
    LOCK();
    bVar4 = (int)*plVar3 == 0;
    if (bVar4) {
      *(int *)plVar3 = 1;
    }
    UNLOCK();
    if (bVar4) {
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_0025e23a;
LAB_0025e310:
      bVar2 = FUN_00694c00();
      bVar2 = bVar2 ^ 1;
    }
    else {
      FUN_00694de0(plVar3);
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0025e310;
LAB_0025e23a:
      bVar2 = 0;
    }
                    /* try { // try from 0025e241 to 0025e24e has its CatchHandler @ 0025e51e */
    FUN_006e1790(plVar3,lVar1,plVar3,bVar2);
    plVar3 = (long *)param_1[0x38];
  }
  LOCK();
  *plVar3 = *plVar3 + -1;
  UNLOCK();
  if (*plVar3 == 0) {
    FUN_00553ed0(param_1[0x38]);
  }
  *(undefined1 *)((long)param_1 + 0x10dd) = 0;
LAB_0025e26f:
                    /* try { // try from 0025e276 to 0025e27a has its CatchHandler @ 0025e57e */
  FUN_00255080(param_1 + 0x37);
                    /* try { // try from 0025e282 to 0025e286 has its CatchHandler @ 0025e579 */
  FUN_0027a080(param_1 + 0x2a);
  (*(code *)PTR_close_00713b10)((int)param_1[0x29]);
  if (param_1[0x1d] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[0x1e]);
  }
  if (0 < param_1[0x20]) {
    (*(code *)PTR_free_00713af8)(param_1[0x21]);
  }
  if (0 < param_1[0x23]) {
    (*(code *)PTR_free_00713af8)(param_1[0x24]);
    return;
  }
switchD_0025de4d_caseD_1:
  return;
}

