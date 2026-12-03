// FUN_00493ab0

void FUN_00493ab0(char *param_1,long *param_2)

{
  byte bVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  int local_280;
  undefined4 uStack_27c;
  long local_1d8;
  long lStack_1d0;
  long local_1c8;
  long local_1c0;
  long lStack_1b8;
  long local_1b0;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  long local_198;
  long local_188 [2];
  undefined8 local_178;
  undefined8 local_168;
  char *local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined *local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined4 local_130;
  undefined1 local_12c;
  undefined4 local_98;
  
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
                    /* try { // try from 00493adb to 00493b06 has its CatchHandler @ 00493ecd */
    FUN_005365f0(local_188,*(undefined8 *)(param_1 + 0x28),param_2);
    if (local_188[0] != -2) {
      FUN_00247fa0(local_188);
    }
  }
  else {
    bVar1 = param_1[0x10];
    uVar3 = *(undefined8 *)(param_1 + 0x18);
    param_1[0x10] = '\0';
    puVar5 = PTR_memcpy_00713ae8;
    param_1[0x11] = '\0';
    param_1[0x12] = '\0';
    param_1[0x13] = '\0';
    param_1[0x14] = '\0';
    param_1[0x15] = '\0';
    param_1[0x16] = '\0';
    param_1[0x17] = '\0';
    if (bVar1 == 0) {
      param_1[0] = '\0';
      param_1[1] = '\0';
      param_1[2] = '\0';
      param_1[3] = '\0';
      param_1[4] = '\0';
      param_1[5] = '\0';
      param_1[6] = '\0';
      param_1[7] = '\0';
      if (*param_1 != '\0') {
        local_188[0] = 0;
        local_178 = 0;
        local_168 = 0xffffffffffffffff;
        local_160 = "empty_upstream_stream";
        local_158 = 0x15;
        local_150 = 0xffffffffffffffff;
        local_148 = &DAT_00170632;
        local_140 = 0x3b;
        local_138 = 0;
        local_130 = 0x20101f6;
        local_12c = 1;
        FUN_00536730(&local_280,*(undefined8 *)(param_1 + 8),local_188);
        if (local_280 != -1) {
          FUN_00248410(&local_280);
        }
      }
    }
    else {
      local_1c8 = param_2[0x20];
      local_1d8 = param_2[0x1e];
      lStack_1d0 = param_2[0x1f];
      local_1c0 = param_2[0x24];
      lStack_1b8 = param_2[0x25];
      local_1b0 = param_2[0x26];
      local_1a8 = (undefined4)param_2[0x27];
      uStack_1a4 = *(undefined4 *)((long)param_2 + 0x13c);
      uStack_1a0 = (undefined4)param_2[0x28];
      uStack_19c = *(undefined4 *)((long)param_2 + 0x144);
      local_198 = param_2[0x29];
      (*(code *)PTR_memcpy_00713ae8)(&local_280,param_2 + 9,0xa8);
      (*(code *)puVar5)(local_188,&local_280,0xf0);
      local_98 = (undefined4)param_2[0x2a];
                    /* try { // try from 00493bc2 to 00493ca8 has its CatchHandler @ 00493e25 */
      FUN_00536370(&local_280,uVar3,local_188);
      if (CONCAT44(uStack_27c,local_280) != -2) {
        FUN_00246fc0(&local_280);
      }
    }
    puVar5 = PTR_free_00713af8;
    lVar4 = param_2[1];
    lVar6 = param_2[2];
    if (lVar6 != 0) {
      puVar8 = (undefined8 *)(lVar4 + 8);
      do {
        if (puVar8[-1] != 0) {
          (*(code *)puVar5)(*puVar8);
        }
        puVar8 = puVar8 + 3;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
    if (*param_2 != 0) {
      (*(code *)PTR_free_00713af8)(lVar4);
    }
    lVar4 = param_2[4];
    lVar6 = param_2[5];
    if (lVar6 != 0) {
      lVar7 = lVar4;
      do {
        FUN_0027d320(lVar7);
        lVar7 = lVar7 + 0x48;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
    if (param_2[3] != 0) {
      (*(code *)PTR_free_00713af8)(lVar4);
    }
    puVar5 = PTR_free_00713af8;
    lVar4 = param_2[7];
    lVar6 = param_2[8];
    if (lVar6 != 0) {
      puVar8 = (undefined8 *)(lVar4 + 0x38);
      do {
        if (puVar8[-7] != 0) {
          (*(code *)puVar5)(puVar8[-6]);
        }
        if (puVar8[-4] != 0) {
          (*(code *)puVar5)(puVar8[-3]);
        }
        if (0 < (long)puVar8[-1]) {
          (*(code *)puVar5)(*puVar8);
        }
        puVar8 = puVar8 + 9;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
    if (param_2[6] != 0) {
      (*(code *)PTR_free_00713af8)(lVar4);
    }
    if ((param_2[0x1e] < 1 | bVar1) != 1) {
      (*(code *)PTR_free_00713af8)(param_2[0x1f]);
    }
    if (0 < param_2[0x21]) {
      (*(code *)PTR_free_00713af8)(param_2[0x22]);
    }
    if (bVar1 == 0) {
      if (0 < param_2[0x24]) {
        (*(code *)PTR_free_00713af8)(param_2[0x25]);
      }
      if (0 < param_2[0x27]) {
        (*(code *)PTR_free_00713af8)(param_2[0x28]);
      }
      FUN_00280940(param_2 + 9);
    }
  }
  FUN_0027eee0(param_1);
  return;
}

