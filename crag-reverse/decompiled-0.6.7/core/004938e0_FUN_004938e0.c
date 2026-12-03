// FUN_004938e0

void FUN_004938e0(char *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined8 local_2c8;
  undefined4 local_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 local_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 local_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 local_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  long local_170 [43];
  
  iVar2 = *(int *)(param_1 + 0x20);
  param_1[0x20] = '\0';
  param_1[0x21] = '\0';
  param_1[0x22] = '\0';
  param_1[0x23] = '\0';
  param_1[0x24] = '\0';
  param_1[0x25] = '\0';
  param_1[0x26] = '\0';
  param_1[0x27] = '\0';
  if (iVar2 == 1) {
    local_270 = *(undefined8 *)(param_2 + 0x14);
    uStack_268 = *(undefined8 *)(param_2 + 0x16);
    local_280 = *(undefined8 *)(param_2 + 0x10);
    uStack_278 = *(undefined8 *)(param_2 + 0x12);
    local_2c0 = *param_2;
    uStack_2bc = param_2[1];
    uStack_2b8 = param_2[2];
    uStack_2b4 = param_2[3];
    local_2b0 = param_2[4];
    uStack_2ac = param_2[5];
    uStack_2a8 = param_2[6];
    uStack_2a4 = param_2[7];
    local_2a0 = param_2[8];
    uStack_29c = param_2[9];
    uStack_298 = param_2[10];
    uStack_294 = param_2[0xb];
    local_290 = param_2[0xc];
    uStack_28c = param_2[0xd];
    uStack_288 = param_2[0xe];
    uStack_284 = param_2[0xf];
    local_2c8 = 0xffffffffffffffff;
                    /* try { // try from 00493940 to 00493a1f has its CatchHandler @ 00493a8c */
    FUN_005365f0(local_170,*(undefined8 *)(param_1 + 0x28),&local_2c8);
    if (local_170[0] != -2) {
      FUN_00247fa0(local_170);
    }
  }
  else {
    cVar1 = param_1[0x10];
    param_1[0x10] = '\0';
    param_1[0x11] = '\0';
    param_1[0x12] = '\0';
    param_1[0x13] = '\0';
    param_1[0x14] = '\0';
    param_1[0x15] = '\0';
    param_1[0x16] = '\0';
    param_1[0x17] = '\0';
    if (cVar1 == '\0') {
      param_1[0] = '\0';
      param_1[1] = '\0';
      param_1[2] = '\0';
      param_1[3] = '\0';
      param_1[4] = '\0';
      param_1[5] = '\0';
      param_1[6] = '\0';
      param_1[7] = '\0';
      if (*param_1 == '\0') {
        if (0 < *(long *)(param_2 + 8)) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_2 + 10));
        }
        if (0 < *(long *)(param_2 + 0xe)) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_2 + 0x10));
        }
        lVar3 = *(long *)(param_2 + 0x14);
        if (lVar3 != 0) {
                    /* try { // try from 00493a59 to 00493a60 has its CatchHandler @ 00493a7e */
          FUN_00280a50(lVar3);
          (*(code *)PTR_free_00713af8)(lVar3);
        }
      }
      else {
        FUN_00536730(&local_2c8,*(undefined8 *)(param_1 + 8),param_2);
        if ((int)local_2c8 != -1) {
          FUN_00248410(&local_2c8);
        }
      }
    }
    else {
      local_270 = *(undefined8 *)(param_2 + 0x14);
      uStack_268 = *(undefined8 *)(param_2 + 0x16);
      local_280 = *(undefined8 *)(param_2 + 0x10);
      uStack_278 = *(undefined8 *)(param_2 + 0x12);
      local_2c0 = *param_2;
      uStack_2bc = param_2[1];
      uStack_2b8 = param_2[2];
      uStack_2b4 = param_2[3];
      local_2b0 = param_2[4];
      uStack_2ac = param_2[5];
      uStack_2a8 = param_2[6];
      uStack_2a4 = param_2[7];
      local_2a0 = param_2[8];
      uStack_29c = param_2[9];
      uStack_298 = param_2[10];
      uStack_294 = param_2[0xb];
      local_290 = param_2[0xc];
      uStack_28c = param_2[0xd];
      uStack_288 = param_2[0xe];
      uStack_284 = param_2[0xf];
      local_2c8 = 0xffffffffffffffff;
      FUN_00536370(local_170,*(undefined8 *)(param_1 + 0x18),&local_2c8);
      if (local_170[0] != -2) {
        FUN_00246fc0(local_170);
      }
    }
  }
  FUN_0027eee0(param_1);
  return;
}

