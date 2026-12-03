// FUN_0060aa20

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0060aa20(undefined8 *param_1,ushort param_2,undefined8 param_3,ushort *param_4,
                 long *param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  long lVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  undefined1 auVar58 [16];
  char cVar59;
  char cVar60;
  char cVar61;
  char cVar62;
  char cVar63;
  char cVar64;
  char cVar65;
  byte bVar66;
  char cVar67;
  undefined1 uVar68;
  long lVar69;
  ushort *puVar70;
  ushort *puVar71;
  long lVar72;
  ushort *puVar73;
  long extraout_RDX;
  long lVar74;
  uint uVar75;
  undefined8 uVar76;
  uint uVar77;
  char *pcVar78;
  ushort *puVar79;
  undefined2 uVar80;
  ulong uVar81;
  ushort *puVar82;
  byte bVar83;
  byte bVar84;
  byte bVar85;
  byte bVar86;
  byte bVar87;
  byte bVar88;
  byte bVar89;
  byte bVar90;
  byte bVar91;
  byte bVar92;
  byte bVar93;
  byte bVar94;
  byte bVar95;
  byte bVar96;
  byte bVar97;
  byte bVar98;
  byte bVar99;
  byte bVar100;
  byte bVar101;
  byte bVar102;
  byte bVar103;
  byte bVar104;
  byte bVar105;
  byte bVar106;
  byte bVar107;
  byte bVar108;
  byte bVar109;
  byte bVar110;
  byte bVar111;
  byte bVar112;
  byte bVar113;
  byte bVar114;
  byte bVar115;
  byte bVar116;
  byte bVar117;
  byte bVar118;
  byte bVar119;
  byte bVar120;
  byte bVar121;
  byte bVar122;
  undefined1 auVar123 [16];
  undefined1 auVar124 [12];
  ushort local_3fa;
  ushort *local_3f8;
  ushort *local_3f0;
  ushort *local_3e8;
  ushort *local_3e0;
  undefined8 local_3d8;
  ushort *local_3d0;
  ushort *local_3c8;
  ushort *puStack_3c0;
  ushort *local_3b8;
  ushort *local_3a8;
  ushort *local_3a0;
  undefined1 local_398 [16];
  ushort *local_388;
  ushort *local_378;
  ushort *local_370;
  undefined1 local_368 [16];
  ushort *local_358;
  ushort *local_350;
  ushort *local_348;
  long local_340;
  long local_338;
  long local_330;
  undefined8 local_328;
  undefined8 local_310;
  long local_2f8;
  ushort *local_2f0;
  long local_2e8;
  long local_2e0;
  undefined8 uStack_2d8;
  ushort *local_2d0;
  undefined8 local_2c8;
  undefined8 local_2b0;
  long local_298;
  undefined8 local_290;
  long local_280;
  ushort *local_278;
  long local_270;
  long local_268;
  long local_260;
  long local_258;
  undefined8 local_250;
  undefined8 local_238;
  undefined4 local_220;
  undefined1 local_218;
  undefined2 local_1f8;
  undefined2 local_1f6;
  undefined2 local_1f4;
  undefined1 local_1f2;
  undefined8 local_1f0;
  undefined8 *local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  ushort *local_1c8;
  ushort *puStack_1c0;
  undefined1 local_1b8 [10];
  ushort uStack_1ae;
  ushort *local_1a8;
  undefined1 auStack_1a0 [16];
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  long local_178;
  undefined2 local_170;
  undefined2 local_16e;
  uint local_16c;
  char local_50 [32];
  
  local_3fa = param_2;
  auVar123 = FUN_00212ad0(param_3,param_4);
  puVar79 = auVar123._8_8_;
  puVar73 = auVar123._0_8_;
  if (puVar79 < (ushort *)0x10001) {
    if (puVar79 == (ushort *)0x0) goto LAB_0060ab30;
LAB_0060aaa2:
    bVar66 = (byte)*puVar73;
joined_r0x0060ab82:
    if (bVar66 == 0x7b) {
      _local_1b8 = (undefined1  [16])0x0;
      local_1c8 = puVar73;
      puStack_1c0 = puVar79;
      local_1a8 = puVar73;
      auStack_1a0._0_8_ = puVar79;
      FUN_00235020(local_368,&local_1c8);
      if (local_368[0] == -1) {
        if (*(long *)local_368._8_8_ == 1) {
          uVar81 = *(ulong *)(local_368._8_8_ + 8);
          if ((1 < ((uint)uVar81 & 3) - 2) && ((uVar81 & 3) != 0)) {
                    /* try { // try from 0060abc5 to 0060abc7 has its CatchHandler @ 0060b6b6 */
            (**(code **)(uVar81 + 0x17))(uVar81 - 1);
          }
        }
        else if ((*(long *)local_368._8_8_ == 0) && (*(long *)(local_368._8_8_ + 0x10) != 0)) {
          (*(code *)PTR_free_00713af8)(*(long *)(local_368._8_8_ + 8));
        }
        (*(code *)PTR_free_00713af8)(local_368._8_8_);
      }
      else {
        if (local_368[0] == '\x05') {
                    /* try { // try from 0060ab08 to 0060ab1d has its CatchHandler @ 0060b6c1 */
          FUN_00610f30(param_1,local_3fa,local_368,param_5,0);
          FUN_00281130(local_368);
          return;
        }
        FUN_00281130(local_368);
      }
    }
    puVar71 = (ushort *)((long)puVar73 + (long)puVar79);
    param_4 = (ushort *)0x2600;
    puVar70 = puVar73;
    do {
      bVar66 = (byte)*puVar70;
      uVar77 = (uint)bVar66;
      if ((char)bVar66 < '\0') {
        uVar75 = bVar66 & 0x1f;
        uVar77 = *(byte *)((long)puVar70 + 1) & 0x3f;
        if (bVar66 < 0xe0) {
          puVar70 = puVar70 + 1;
          uVar77 = uVar75 << 6 | uVar77;
        }
        else {
          uVar77 = (byte)puVar70[1] & 0x3f | uVar77 << 6;
          if (bVar66 < 0xf0) {
            puVar70 = (ushort *)((long)puVar70 + 3);
            uVar77 = uVar77 | uVar75 << 0xc;
          }
          else {
            pbVar1 = (byte *)((long)puVar70 + 3);
            puVar70 = puVar70 + 2;
            uVar77 = *pbVar1 & 0x3f | uVar77 << 6 | (bVar66 & 7) << 0x12;
          }
        }
      }
      else {
        puVar70 = (ushort *)((long)puVar70 + 1);
      }
      if ((uVar77 - 0x7f < 0x21 || uVar77 < 0x20) &&
         ((0xd < uVar77 || ((0x2600U >> (uVar77 & 0x1f) & 1) == 0)))) {
        FUN_00608b50(&local_1c8,puVar73,puVar79);
        puVar71 = (ushort *)local_1b8._0_8_;
        param_4 = puStack_1c0;
        local_3a0 = local_1c8;
        goto LAB_0060ace2;
      }
    } while (puVar70 != puVar71);
    local_3a0 = (ushort *)0xffffffffffffffff;
  }
  else {
    puVar79 = (ushort *)0x10000;
    do {
      if (-0x41 < (char)*(byte *)((long)puVar73 + (long)puVar79)) goto LAB_0060aaa2;
      if (-0x41 < (char)((byte *)((long)puVar73 + -1))[(long)puVar79]) {
        puVar79 = (ushort *)((long)puVar79 + -1);
        bVar66 = (byte)*puVar73;
        goto joined_r0x0060ab82;
      }
      if (-0x41 < (char)*(byte *)((long)(puVar73 + -1) + (long)puVar79)) {
        puVar79 = puVar79 + -1;
        bVar66 = (byte)*puVar73;
        goto joined_r0x0060ab82;
      }
      if (-0x41 < (char)((byte *)((long)puVar73 + -3))[(long)puVar79]) {
        puVar79 = (ushort *)((long)puVar79 + -3);
        bVar66 = (byte)*puVar73;
        goto joined_r0x0060ab82;
      }
      puVar79 = puVar79 + -2;
    } while (puVar79 != (ushort *)0x0);
LAB_0060ab30:
    puVar79 = (ushort *)0x0;
    puVar71 = puVar73;
    local_3a0 = (ushort *)0xffffffffffffffff;
  }
LAB_0060ace2:
  if (local_3a0 != (ushort *)0xffffffffffffffff) {
    puVar73 = param_4;
    puVar79 = puVar71;
  }
                    /* try { // try from 0060acf8 to 0060ad0a has its CatchHandler @ 0060b74f */
  local_3a8 = param_4;
  FUN_006105f0(local_50,puVar73,puVar79);
  if (local_50[0] != -1) {
                    /* try { // try from 0060ad1a to 0060ad2f has its CatchHandler @ 0060b73a */
    FUN_00610f30(param_1,local_3fa,local_50,param_5,0);
                    /* try { // try from 0060ad30 to 0060ad3c has its CatchHandler @ 0060b74f */
    FUN_00281130(local_50);
    if ((byte *)((long)local_3a0 + -1) < (byte *)0xfffffffffffffffe) {
      (*(code *)PTR_free_00713af8)(local_3a8);
      return;
    }
    return;
  }
  if (param_5[3] == -1) {
    lVar74 = -1;
    lVar69 = 0;
  }
  else {
    lVar69 = param_5[4];
    lVar74 = param_5[5];
    if (lVar74 == 0) {
      local_3e8 = (ushort *)0x1;
      lVar74 = 0;
    }
    else {
      local_3e8 = (ushort *)(*(code *)PTR_malloc_00713ae0)(lVar74);
      if (local_3e8 == (ushort *)0x0) {
                    /* try { // try from 0060b642 to 0060b64e has its CatchHandler @ 0060b74f */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar74);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_3e8,lVar69,lVar74);
    }
  }
                    /* try { // try from 0060adc1 to 0060add5 has its CatchHandler @ 0060b71b */
  local_3f8 = (ushort *)lVar74;
  local_1e8 = param_1;
  local_368 = FUN_00609940(lVar69);
  lVar74 = -1;
  local_3d0 = (ushort *)param_5;
  if (param_5[6] == -1) {
    lVar72 = -1;
    lVar3 = param_5[0xf];
joined_r0x0060aeb9:
    if (lVar3 != -1) {
LAB_0060ae4d:
      lVar74 = param_5[0x11];
      if (lVar74 == 0) {
        lVar69 = 1;
        lVar74 = 0;
      }
      else {
        lVar3 = param_5[0x10];
        local_3e0 = (ushort *)local_368._8_8_;
        local_3d8 = local_368._0_8_;
        lVar69 = (*(code *)PTR_malloc_00713ae0)(lVar74);
        if (lVar69 == 0) {
                    /* try { // try from 0060b666 to 0060b672 has its CatchHandler @ 0060b6d6 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar74);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar69,lVar3,lVar74);
        local_368._8_8_ = local_3e0;
        local_368._0_8_ = local_3d8;
      }
    }
  }
  else {
    lVar72 = param_5[8];
    if (lVar72 == 0) {
      local_3f0 = (ushort *)0x1;
      lVar72 = 0;
      lVar3 = param_5[0xf];
      goto joined_r0x0060aeb9;
    }
    lVar69 = param_5[7];
    local_3e0 = (ushort *)local_368._8_8_;
    local_3d8 = local_368._0_8_;
    local_3f0 = (ushort *)(*(code *)PTR_malloc_00713ae0)(lVar72);
    if (local_3f0 == (ushort *)0x0) {
                    /* try { // try from 0060b654 to 0060b660 has its CatchHandler @ 0060b71b */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar72);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_3f0,lVar69,lVar72);
    local_368._8_8_ = local_3e0;
    local_368._0_8_ = local_3d8;
    if (param_5[0xf] != -1) goto LAB_0060ae4d;
  }
  local_1f8 = 0;
  local_358 = (ushort *)0xffffffffffffffff;
  local_340 = -1;
  local_328 = 0xffffffffffffffff;
  local_310 = 0xffffffffffffffff;
  local_2f0 = local_3e8;
  local_2e0 = -1;
  local_2c8 = 0xffffffffffffffff;
  local_2b0 = 0xffffffffffffffff;
  local_298 = -1;
  local_278 = local_3f0;
  local_1f4 = 0;
  local_1f2 = 0;
  local_250 = 0xffffffffffffffff;
  local_218 = 0xff;
  local_238 = 0xffffffffffffffff;
  local_220 = 0;
                    /* try { // try from 0060aff4 to 0060b006 has its CatchHandler @ 0060b70b */
  puVar71 = local_3e8;
  local_2f8 = (long)local_3f8;
  local_2e8 = (long)local_3f8;
  local_280 = lVar72;
  local_270 = lVar72;
  local_268 = lVar74;
  local_260 = lVar69;
  local_258 = lVar74;
  FUN_00608e30(&local_1c8,puVar73,puVar79);
  puVar70 = local_3d0;
  if (local_1a8 == (ushort *)0xffffffffffffffff) {
    FUN_00212ad0(puVar73,puVar79);
    if (extraout_RDX == 0) {
      if (*(long *)((long)puVar70 + 0x60) == -1) {
        if (local_3fa == 200) {
          local_398._0_8_ = "unk";
          if (*(long *)puVar70 != -1) {
            local_398._0_8_ = *(char **)((long)puVar70 + 8);
          }
          local_398._8_8_ = 7;
          if (*(long *)puVar70 != -1) {
            local_398._8_8_ = *(long *)((long)puVar70 + 0x10);
          }
          puVar82 = (ushort *)&DAT_0000000b;
          puVar71 = (ushort *)(*(code *)PTR_malloc_00713ae0)(0xb);
          if (puVar71 == (ushort *)0x0) goto LAB_0060b678;
          uVar76 = 0x414c494156414e55;
          puVar71[0] = 0x4e55;
          puVar71[1] = 0x5641;
          puVar71[2] = 0x4941;
          puVar71[3] = 0x414c;
          pbVar1 = (byte *)((long)puVar71 + 7);
          pbVar1[0] = 0x41;
          pbVar1[1] = 0x42;
          pbVar1[2] = 0x4c;
          pbVar1[3] = 0x45;
          local_1c8 = (ushort *)local_398;
          puStack_1c0 = (ushort *)&LAB_0062ad60;
                    /* try { // try from 0060b2ab to 0060b2c3 has its CatchHandler @ 0060b6ae */
          local_3f0 = puVar71;
          FUN_00651c70(&local_3c8,&DAT_00164527,&local_1c8);
          bVar66 = 1;
          puVar71 = (ushort *)CONCAT62((int6)((ulong)uVar76 >> 0x10),0x1f6);
          local_3f8 = (ushort *)&DAT_0000000b;
          local_3e8 = (ushort *)&DAT_0000000b;
        }
        else {
          if (*(long *)((long)puVar70 + 0x48) == -1) {
            local_3f8 = (ushort *)0xffffffffffffffff;
          }
          else {
                    /* try { // try from 0060b585 to 0060b591 has its CatchHandler @ 0060b70b */
            FUN_006521e0(&local_1c8,*(long *)((long)puVar70 + 0x50),*(long *)((long)puVar70 + 0x58))
            ;
            local_3f8 = local_1c8;
            local_3f0 = puStack_1c0;
            local_3e8 = (ushort *)local_1b8._0_8_;
          }
          local_398 = FUN_00610500(local_3fa);
          local_1c8 = &local_3fa;
          puStack_1c0 = (ushort *)&LAB_0065ffc0;
          stack0xfffffffffffffe50 = (ulong)&LAB_0062ad60;
          local_1b8._0_8_ = local_398;
                    /* try { // try from 0060b610 to 0060b628 has its CatchHandler @ 0060b694 */
          FUN_00651c70(&local_3c8,&DAT_00161824,&local_1c8);
          bVar66 = 0;
        }
        goto LAB_0060b06d;
      }
      lVar74 = *(long *)((long)puVar70 + 0x68);
      puVar82 = *(ushort **)((long)puVar70 + 0x70);
      if (*(long *)((long)puVar70 + 0x48) == -1) {
        local_3f8 = (ushort *)0xffffffffffffffff;
      }
      else {
                    /* try { // try from 0060b169 to 0060b175 has its CatchHandler @ 0060b70b */
        FUN_006521e0(&local_1c8,*(long *)((long)puVar70 + 0x50),*(long *)((long)puVar70 + 0x58));
        local_3f8 = local_1c8;
        local_3f0 = puStack_1c0;
        local_3e8 = (ushort *)local_1b8._0_8_;
      }
      if ((long)puVar82 < 0) {
        uVar76 = 0;
LAB_0060b2ee:
                    /* try { // try from 0060b2ee to 0060b2f8 has its CatchHandler @ 0060b757 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(uVar76,puVar82);
      }
      if (puVar82 == (ushort *)0x0) goto LAB_0060b32e;
      uVar76 = 1;
      puVar70 = (ushort *)FUN_0064f820(puVar82,1);
      if (puVar70 == (ushort *)0x0) goto LAB_0060b2ee;
      (*(code *)PTR_memcpy_00713ae8)(puVar70,lVar74,puVar82);
    }
    else {
      if (*(long *)((long)puVar70 + 0x48) == -1) {
        local_3f8 = (ushort *)0xffffffffffffffff;
      }
      else {
        puVar82 = *(ushort **)((long)puVar70 + 0x58);
        if (puVar82 == (ushort *)0x0) {
          local_3f0 = (ushort *)0x1;
          local_3f8 = (ushort *)0x0;
          local_3e8 = (ushort *)0x0;
        }
        else {
          lVar74 = *(long *)((long)puVar70 + 0x50);
          puVar70 = (ushort *)(*(code *)PTR_malloc_00713ae0)(puVar82);
          if (puVar70 == (ushort *)0x0) {
LAB_0060b678:
                    /* try { // try from 0060b678 to 0060b684 has its CatchHandler @ 0060b70b */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,puVar82);
          }
          local_3f0 = puVar70;
          (*(code *)PTR_memcpy_00713ae8)(puVar70,lVar74,puVar82);
          local_3f8 = puVar82;
          local_3e8 = puVar82;
        }
      }
      auVar123 = FUN_00212ad0(puVar73,puVar79);
      puVar82 = auVar123._8_8_;
      if ((long)puVar82 < 0) {
        uVar76 = 0;
LAB_0060b1e8:
                    /* try { // try from 0060b1e8 to 0060b1ef has its CatchHandler @ 0060b76a */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(uVar76,puVar82);
      }
      if (puVar82 == (ushort *)0x0) {
LAB_0060b32e:
        puVar70 = (ushort *)0x1;
      }
      else {
        puVar70 = (ushort *)(*(code *)PTR_malloc_00713ae0)(puVar82);
        if (puVar70 == (ushort *)0x0) {
          uVar76 = 1;
          goto LAB_0060b1e8;
        }
        (*(code *)PTR_memcpy_00713ae8)(puVar70,auVar123._0_8_,puVar82);
      }
    }
    bVar66 = 0;
    local_3e0 = puVar82;
    local_3d0 = puVar70;
  }
  else {
    puVar71 = (ushort *)(ulong)uStack_1ae;
    local_3f8 = local_1c8;
    local_3f0 = puStack_1c0;
    local_3e8 = (ushort *)local_1b8._0_8_;
    local_3c8 = local_1a8;
    puStack_3c0 = (ushort *)auStack_1a0._0_8_;
    local_3b8 = (ushort *)auStack_1a0._8_8_;
    bVar66 = local_1b8[8];
LAB_0060b06d:
    local_3e0 = local_3c8;
    puVar82 = local_3b8;
    local_3d0 = puStack_3c0;
  }
  uVar81 = (ulong)local_3fa;
  local_3c8 = local_3e0;
  puStack_3c0 = local_3d0;
  local_3b8 = puVar82;
  if ((local_3fa < 400) &&
     (uVar81 = (ulong)puVar71 & 0xffffffff, (bVar66 & ((int)puVar71 - 400U & 0xffff) < 200) == 0)) {
    if (local_3f8 == (ushort *)0xffffffffffffffff) {
      uVar81 = CONCAT62((int6)(uVar81 >> 0x10),0x1f6);
    }
    else {
                    /* try { // try from 0060b0c2 to 0060b0d0 has its CatchHandler @ 0060b6fd */
      auVar124 = FUN_006108d0(local_3f0,local_3e8);
      uVar81 = 0x1f6;
      if ((auVar124._0_8_ & 1) != 0) {
        uVar81 = (ulong)auVar124._8_4_;
      }
    }
  }
                    /* try { // try from 0060b362 to 0060b376 has its CatchHandler @ 0060b6fd */
  FUN_0060c150(&local_1c8,local_3d0,puVar82);
  local_370 = local_1c8;
  uVar68 = local_1b8[8];
                    /* try { // try from 0060b39f to 0060b3b3 has its CatchHandler @ 0060b6ef */
  local_378 = puStack_1c0;
  FUN_00606f30(&local_1e0,puStack_1c0,local_1b8._0_8_);
                    /* try { // try from 0060b3b4 to 0060b3c6 has its CatchHandler @ 0060b710 */
  FUN_0060e080(&local_1c8,puVar73,puVar79);
  local_3d8 = CONCAT71(local_3d8._1_7_,uVar68);
  local_388 = local_1a8;
  local_398._0_8_ = local_1b8._0_8_;
  local_398._8_8_ = stack0xfffffffffffffe50;
  if (local_368._0_8_ == 0) {
    local_368._8_8_ = puStack_1c0;
    local_368._0_8_ = local_1c8;
  }
  if (0 < local_2e0) {
    (*(code *)PTR_free_00713af8)(uStack_2d8);
  }
  local_2d0 = local_388;
  local_2e0 = local_398._0_8_;
  uStack_2d8 = local_398._8_8_;
  if (puVar79 == (ushort *)0x0) {
    lVar74 = 1;
  }
  else {
    lVar74 = (*(code *)PTR_malloc_00713ae0)(puVar79);
    if (lVar74 == 0) {
                    /* try { // try from 0060b630 to 0060b63c has its CatchHandler @ 0060b710 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,puVar79);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar74,puVar73,puVar79);
    bVar83 = UNK_001559ef;
    bVar41 = UNK_001559ee;
    bVar40 = UNK_001559ed;
    bVar39 = UNK_001559ec;
    bVar38 = UNK_001559eb;
    bVar37 = UNK_001559ea;
    bVar36 = UNK_001559e9;
    bVar35 = UNK_001559e8;
    bVar10 = UNK_001559e7;
    bVar9 = UNK_001559e6;
    bVar8 = UNK_001559e5;
    bVar7 = UNK_001559e4;
    bVar6 = UNK_001559e3;
    bVar5 = UNK_001559e2;
    bVar4 = UNK_001559e1;
    bVar66 = DAT_001559e0;
    auVar58 = _DAT_00153aa0;
    auVar123 = _DAT_001535e0;
    if (&DAT_00000007 < puVar79) {
      if (puVar79 < &DAT_00000020) {
        puVar73 = (ushort *)0x0;
LAB_0060b51c:
        cVar65 = s__001556f0[7];
        cVar64 = s__001556f0[6];
        cVar63 = s__001556f0[5];
        cVar62 = s__001556f0[4];
        cVar61 = s__001556f0[3];
        cVar60 = s__001556f0[2];
        cVar59 = s__001556f0[1];
        cVar67 = s__001556f0[0];
        auVar58 = _DAT_00154f10;
        auVar123 = _DAT_00153be0;
        puVar71 = (ushort *)((ulong)puVar79 & 0xfffffffffffffff8);
        do {
          pbVar1 = (byte *)((long)puVar73 + lVar74);
          bVar35 = pbVar1[1];
          bVar36 = pbVar1[2];
          bVar37 = pbVar1[3];
          bVar38 = pbVar1[4];
          bVar39 = pbVar1[5];
          bVar40 = pbVar1[6];
          bVar41 = pbVar1[7];
          bVar83 = *pbVar1 + auVar123[0];
          bVar84 = bVar35 + auVar123[1];
          bVar85 = bVar36 + auVar123[2];
          bVar86 = bVar37 + auVar123[3];
          bVar87 = bVar38 + auVar123[4];
          bVar88 = bVar39 + auVar123[5];
          bVar89 = bVar40 + auVar123[6];
          bVar90 = bVar41 + auVar123[7];
          bVar66 = auVar58[0];
          bVar4 = auVar58[1];
          bVar5 = auVar58[2];
          bVar6 = auVar58[3];
          bVar7 = auVar58[4];
          bVar8 = auVar58[5];
          bVar9 = auVar58[6];
          bVar10 = auVar58[7];
          pbVar2 = (byte *)((long)puVar73 + lVar74);
          *pbVar2 = ~-((byte)((bVar83 < bVar66) * bVar66 | (bVar83 >= bVar66) * bVar83) == bVar83) &
                    cVar67 ^ *pbVar1;
          pbVar2[1] = ~-((byte)((bVar84 < bVar4) * bVar4 | (bVar84 >= bVar4) * bVar84) == bVar84) &
                      cVar59 ^ bVar35;
          pbVar2[2] = ~-((byte)((bVar85 < bVar5) * bVar5 | (bVar85 >= bVar5) * bVar85) == bVar85) &
                      cVar60 ^ bVar36;
          pbVar2[3] = ~-((byte)((bVar86 < bVar6) * bVar6 | (bVar86 >= bVar6) * bVar86) == bVar86) &
                      cVar61 ^ bVar37;
          pbVar2[4] = ~-((byte)((bVar87 < bVar7) * bVar7 | (bVar87 >= bVar7) * bVar87) == bVar87) &
                      cVar62 ^ bVar38;
          pbVar2[5] = ~-((byte)((bVar88 < bVar8) * bVar8 | (bVar88 >= bVar8) * bVar88) == bVar88) &
                      cVar63 ^ bVar39;
          pbVar2[6] = ~-((byte)((bVar89 < bVar9) * bVar9 | (bVar89 >= bVar9) * bVar89) == bVar89) &
                      cVar64 ^ bVar40;
          pbVar2[7] = ~-((byte)((bVar90 < bVar10) * bVar10 | (bVar90 >= bVar10) * bVar90) == bVar90)
                      & cVar65 ^ bVar41;
          puVar73 = puVar73 + 4;
          if (puVar71 == puVar73) goto LAB_0060ba85;
        } while( true );
      }
      puVar71 = (ushort *)((ulong)puVar79 & 0xffffffffffffffe0);
      puVar73 = (ushort *)0x0;
      do {
        pbVar2 = (byte *)((long)puVar73 + lVar74);
        bVar20 = pbVar2[1];
        bVar21 = pbVar2[2];
        bVar22 = pbVar2[3];
        bVar23 = pbVar2[4];
        bVar24 = pbVar2[5];
        bVar25 = pbVar2[6];
        bVar26 = pbVar2[7];
        bVar27 = pbVar2[8];
        bVar28 = pbVar2[9];
        bVar29 = pbVar2[10];
        bVar30 = pbVar2[0xb];
        bVar31 = pbVar2[0xc];
        bVar32 = pbVar2[0xd];
        bVar33 = pbVar2[0xe];
        bVar34 = pbVar2[0xf];
        pbVar1 = (byte *)((long)puVar73 + lVar74 + 0x10);
        bVar42 = *pbVar1;
        bVar43 = pbVar1[1];
        bVar44 = pbVar1[2];
        bVar45 = pbVar1[3];
        bVar46 = pbVar1[4];
        bVar47 = pbVar1[5];
        bVar48 = pbVar1[6];
        bVar49 = pbVar1[7];
        bVar50 = pbVar1[8];
        bVar51 = pbVar1[9];
        bVar52 = pbVar1[10];
        bVar53 = pbVar1[0xb];
        bVar54 = pbVar1[0xc];
        bVar55 = pbVar1[0xd];
        bVar56 = pbVar1[0xe];
        bVar57 = pbVar1[0xf];
        bVar91 = *pbVar2 + auVar123[0];
        bVar92 = bVar20 + auVar123[1];
        bVar93 = bVar21 + auVar123[2];
        bVar94 = bVar22 + auVar123[3];
        bVar95 = bVar23 + auVar123[4];
        bVar96 = bVar24 + auVar123[5];
        bVar97 = bVar25 + auVar123[6];
        bVar98 = bVar26 + auVar123[7];
        bVar99 = bVar27 + auVar123[8];
        bVar100 = bVar28 + auVar123[9];
        bVar101 = bVar29 + auVar123[10];
        bVar102 = bVar30 + auVar123[0xb];
        bVar103 = bVar31 + auVar123[0xc];
        bVar104 = bVar32 + auVar123[0xd];
        bVar105 = bVar33 + auVar123[0xe];
        bVar106 = bVar34 + auVar123[0xf];
        bVar107 = bVar42 + auVar123[0];
        bVar108 = bVar43 + auVar123[1];
        bVar109 = bVar44 + auVar123[2];
        bVar110 = bVar45 + auVar123[3];
        bVar111 = bVar46 + auVar123[4];
        bVar112 = bVar47 + auVar123[5];
        bVar113 = bVar48 + auVar123[6];
        bVar114 = bVar49 + auVar123[7];
        bVar115 = bVar50 + auVar123[8];
        bVar116 = bVar51 + auVar123[9];
        bVar117 = bVar52 + auVar123[10];
        bVar118 = bVar53 + auVar123[0xb];
        bVar119 = bVar54 + auVar123[0xc];
        bVar120 = bVar55 + auVar123[0xd];
        bVar121 = bVar56 + auVar123[0xe];
        bVar122 = bVar57 + auVar123[0xf];
        bVar84 = auVar58[0];
        bVar85 = auVar58[1];
        bVar86 = auVar58[2];
        bVar87 = auVar58[3];
        bVar88 = auVar58[4];
        bVar89 = auVar58[5];
        bVar90 = auVar58[6];
        bVar11 = auVar58[7];
        bVar12 = auVar58[8];
        bVar13 = auVar58[9];
        bVar14 = auVar58[10];
        bVar15 = auVar58[0xb];
        bVar16 = auVar58[0xc];
        bVar17 = auVar58[0xd];
        bVar18 = auVar58[0xe];
        bVar19 = auVar58[0xf];
        pbVar1 = (byte *)((long)puVar73 + lVar74);
        *pbVar1 = -((byte)((bVar84 < bVar91) * bVar84 | (bVar84 >= bVar91) * bVar91) == bVar91) &
                  bVar66 ^ *pbVar2;
        pbVar1[1] = -((byte)((bVar85 < bVar92) * bVar85 | (bVar85 >= bVar92) * bVar92) == bVar92) &
                    bVar4 ^ bVar20;
        pbVar1[2] = -((byte)((bVar86 < bVar93) * bVar86 | (bVar86 >= bVar93) * bVar93) == bVar93) &
                    bVar5 ^ bVar21;
        pbVar1[3] = -((byte)((bVar87 < bVar94) * bVar87 | (bVar87 >= bVar94) * bVar94) == bVar94) &
                    bVar6 ^ bVar22;
        pbVar1[4] = -((byte)((bVar88 < bVar95) * bVar88 | (bVar88 >= bVar95) * bVar95) == bVar95) &
                    bVar7 ^ bVar23;
        pbVar1[5] = -((byte)((bVar89 < bVar96) * bVar89 | (bVar89 >= bVar96) * bVar96) == bVar96) &
                    bVar8 ^ bVar24;
        pbVar1[6] = -((byte)((bVar90 < bVar97) * bVar90 | (bVar90 >= bVar97) * bVar97) == bVar97) &
                    bVar9 ^ bVar25;
        pbVar1[7] = -((byte)((bVar11 < bVar98) * bVar11 | (bVar11 >= bVar98) * bVar98) == bVar98) &
                    bVar10 ^ bVar26;
        pbVar1[8] = -((byte)((bVar12 < bVar99) * bVar12 | (bVar12 >= bVar99) * bVar99) == bVar99) &
                    bVar35 ^ bVar27;
        pbVar1[9] = -((byte)((bVar13 < bVar100) * bVar13 | (bVar13 >= bVar100) * bVar100) == bVar100
                     ) & bVar36 ^ bVar28;
        pbVar1[10] = -((byte)((bVar14 < bVar101) * bVar14 | (bVar14 >= bVar101) * bVar101) ==
                      bVar101) & bVar37 ^ bVar29;
        pbVar1[0xb] = -((byte)((bVar15 < bVar102) * bVar15 | (bVar15 >= bVar102) * bVar102) ==
                       bVar102) & bVar38 ^ bVar30;
        pbVar1[0xc] = -((byte)((bVar16 < bVar103) * bVar16 | (bVar16 >= bVar103) * bVar103) ==
                       bVar103) & bVar39 ^ bVar31;
        pbVar1[0xd] = -((byte)((bVar17 < bVar104) * bVar17 | (bVar17 >= bVar104) * bVar104) ==
                       bVar104) & bVar40 ^ bVar32;
        pbVar1[0xe] = -((byte)((bVar18 < bVar105) * bVar18 | (bVar18 >= bVar105) * bVar105) ==
                       bVar105) & bVar41 ^ bVar33;
        pbVar1[0xf] = -((byte)((bVar19 < bVar106) * bVar19 | (bVar19 >= bVar106) * bVar106) ==
                       bVar106) & bVar83 ^ bVar34;
        pbVar1 = (byte *)((long)puVar73 + lVar74 + 0x10);
        *pbVar1 = -((byte)((bVar84 < bVar107) * bVar84 | (bVar84 >= bVar107) * bVar107) == bVar107)
                  & bVar66 ^ bVar42;
        pbVar1[1] = -((byte)((bVar85 < bVar108) * bVar85 | (bVar85 >= bVar108) * bVar108) == bVar108
                     ) & bVar4 ^ bVar43;
        pbVar1[2] = -((byte)((bVar86 < bVar109) * bVar86 | (bVar86 >= bVar109) * bVar109) == bVar109
                     ) & bVar5 ^ bVar44;
        pbVar1[3] = -((byte)((bVar87 < bVar110) * bVar87 | (bVar87 >= bVar110) * bVar110) == bVar110
                     ) & bVar6 ^ bVar45;
        pbVar1[4] = -((byte)((bVar88 < bVar111) * bVar88 | (bVar88 >= bVar111) * bVar111) == bVar111
                     ) & bVar7 ^ bVar46;
        pbVar1[5] = -((byte)((bVar89 < bVar112) * bVar89 | (bVar89 >= bVar112) * bVar112) == bVar112
                     ) & bVar8 ^ bVar47;
        pbVar1[6] = -((byte)((bVar90 < bVar113) * bVar90 | (bVar90 >= bVar113) * bVar113) == bVar113
                     ) & bVar9 ^ bVar48;
        pbVar1[7] = -((byte)((bVar11 < bVar114) * bVar11 | (bVar11 >= bVar114) * bVar114) == bVar114
                     ) & bVar10 ^ bVar49;
        pbVar1[8] = -((byte)((bVar12 < bVar115) * bVar12 | (bVar12 >= bVar115) * bVar115) == bVar115
                     ) & bVar35 ^ bVar50;
        pbVar1[9] = -((byte)((bVar13 < bVar116) * bVar13 | (bVar13 >= bVar116) * bVar116) == bVar116
                     ) & bVar36 ^ bVar51;
        pbVar1[10] = -((byte)((bVar14 < bVar117) * bVar14 | (bVar14 >= bVar117) * bVar117) ==
                      bVar117) & bVar37 ^ bVar52;
        pbVar1[0xb] = -((byte)((bVar15 < bVar118) * bVar15 | (bVar15 >= bVar118) * bVar118) ==
                       bVar118) & bVar38 ^ bVar53;
        pbVar1[0xc] = -((byte)((bVar16 < bVar119) * bVar16 | (bVar16 >= bVar119) * bVar119) ==
                       bVar119) & bVar39 ^ bVar54;
        pbVar1[0xd] = -((byte)((bVar17 < bVar120) * bVar17 | (bVar17 >= bVar120) * bVar120) ==
                       bVar120) & bVar40 ^ bVar55;
        pbVar1[0xe] = -((byte)((bVar18 < bVar121) * bVar18 | (bVar18 >= bVar121) * bVar121) ==
                       bVar121) & bVar41 ^ bVar56;
        pbVar1[0xf] = -((byte)((bVar19 < bVar122) * bVar19 | (bVar19 >= bVar122) * bVar122) ==
                       bVar122) & bVar83 ^ bVar57;
        puVar73 = puVar73 + 0x10;
      } while (puVar71 != puVar73);
      if (puVar79 == puVar71) goto LAB_0060ba8a;
      puVar73 = puVar71;
      if (((ulong)puVar79 & 0x18) != 0) goto LAB_0060b51c;
    }
    else {
      puVar71 = (ushort *)0x0;
    }
    do {
      *(byte *)((long)puVar71 + lVar74) =
           ((byte)(*(byte *)((long)puVar71 + lVar74) + 0x9f) < 0x1a) << 5 ^
           *(byte *)((long)puVar71 + lVar74);
      puVar71 = (ushort *)((long)puVar71 + 1);
LAB_0060ba85:
    } while (puVar79 != puVar71);
  }
LAB_0060ba8a:
                    /* try { // try from 0060ba8a to 0060bc05 has its CatchHandler @ 0060c081 */
  pcVar78 = &DAT_0017097a;
  lVar69 = 0x13;
  cVar67 = FUN_0064c760(&DAT_0017097a,0x13,lVar74,puVar79);
  if (cVar67 == '\0') {
    pcVar78 = &DAT_00170a60;
    lVar69 = 0xf;
    cVar67 = FUN_0064c760(&DAT_00170a60,0xf,lVar74,puVar79);
    if (cVar67 != '\0') goto LAB_0060bc0a;
    pcVar78 = "MODEL_CAPACITY_EXHAUSTED";
    lVar69 = 0x18;
    cVar67 = FUN_0064c760("MODEL_CAPACITY_EXHAUSTED",0x18,lVar74,puVar79);
    if (cVar67 != '\0') goto LAB_0060bc0a;
    pcVar78 = "RATE_LIMIT_EXCEEDED";
    lVar69 = 0x13;
    cVar67 = FUN_0064c760("RATE_LIMIT_EXCEEDED",0x13,lVar74,puVar79);
    if (cVar67 != '\0') goto LAB_0060bc0a;
    pcVar78 = &DAT_00170a6f;
    lVar69 = 0x1f;
    cVar67 = FUN_0064c760(&DAT_00170a6f,0x1f,lVar74,puVar79);
    if (cVar67 != '\0') goto LAB_0060bc0a;
    pcVar78 = &DAT_0017098d;
    lVar69 = 0x12;
    cVar67 = FUN_0064c760(&DAT_0017098d,0x12,lVar74,puVar79);
    if (cVar67 != '\0') goto LAB_0060bc0a;
    pcVar78 = &DAT_0017099f;
    lVar69 = 0x16;
    cVar67 = FUN_0064c760(&DAT_0017099f,0x16,lVar74,puVar79);
    if (cVar67 != '\0') goto LAB_0060bc0a;
    pcVar78 = &DAT_001709b5;
    lVar69 = 0x12;
    cVar67 = FUN_0064c760(&DAT_001709b5,0x12,lVar74,puVar79);
    if (cVar67 != '\0') goto LAB_0060bc0a;
    pcVar78 = &DAT_001709c7;
    lVar69 = 0xd;
    cVar67 = FUN_0064c760(&DAT_001709c7,0xd,lVar74,puVar79);
    if (cVar67 != '\0') goto LAB_0060bc0a;
    pcVar78 = &DAT_001709d4;
    lVar69 = 0x11;
    cVar67 = FUN_0064c760(&DAT_001709d4,0x11,lVar74,puVar79);
    if (cVar67 != '\0') goto LAB_0060bc0a;
  }
  else {
LAB_0060bc0a:
    lVar72 = (*(code *)PTR_malloc_00713ae0)(lVar69);
    if (lVar72 == 0) {
                    /* try { // try from 0060c056 to 0060c062 has its CatchHandler @ 0060c074 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar69);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar72,pcVar78,lVar69);
    if (0 < local_340) {
      (*(code *)PTR_free_00713af8)(local_338);
    }
    local_340 = lVar69;
    local_338 = lVar72;
    local_330 = lVar69;
  }
  local_1f8 = 1;
  uVar80 = (undefined2)uVar81;
  puVar73 = local_3f0;
  puVar71 = local_3f8;
  local_1f6 = uVar80;
  if (local_3f8 != (ushort *)0xffffffffffffffff) goto LAB_0060bd80;
  pcVar78 = &DAT_0016fb71;
  puVar71 = (ushort *)&DAT_00000007;
  switch((uint)uVar81 & 0xffff) {
  case 400:
  case 0x19d:
  case 0x1a6:
    pcVar78 = "INVALID_ARGUMENToken";
    puVar71 = (ushort *)&DAT_00000010;
    break;
  case 0x191:
    pcVar78 = &DAT_0016fafd;
    puVar71 = (ushort *)&DAT_0000000f;
    break;
  case 0x193:
    pcVar78 = &DAT_0016fb0c;
    goto LAB_0060bd42;
  case 0x194:
    pcVar78 = &DAT_0016fb1d;
    puVar71 = (ushort *)&DAT_00000009;
    break;
  case 0x199:
    pcVar78 = &DAT_0016fb26;
    break;
  case 0x1ad:
    pcVar78 = &DAT_0016fb2d;
    puVar71 = (ushort *)&DAT_00000012;
    break;
  case 499:
    pcVar78 = &DAT_0016fb3f;
    puVar71 = (ushort *)&DAT_00000009;
    break;
  case 500:
    pcVar78 = "INTERNALTooLarge";
    puVar71 = (ushort *)&DAT_00000008;
    break;
  case 0x1f5:
    pcVar78 = &DAT_0016fb48;
    puVar71 = (ushort *)&DAT_0000000d;
    break;
  case 0x1f7:
  case 0x211:
    pcVar78 = &DAT_0016fb55;
    puVar71 = (ushort *)&DAT_0000000b;
    break;
  case 0x1f8:
    pcVar78 = &DAT_0016fb60;
LAB_0060bd42:
    puVar71 = (ushort *)&DAT_00000011;
  }
  puVar73 = (ushort *)(*(code *)PTR_malloc_00713ae0)(puVar71);
  if (puVar73 == (ushort *)0x0) {
                    /* try { // try from 0060c065 to 0060c071 has its CatchHandler @ 0060c076 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,puVar71);
  }
  (*(code *)PTR_memcpy_00713ae8)(puVar73,pcVar78,puVar71);
  local_3e8 = puVar71;
LAB_0060bd80:
  if (0 < (long)local_358) {
    (*(code *)PTR_free_00713af8)(local_350);
  }
  local_348 = local_3e8;
  local_358 = puVar71;
  local_350 = puVar73;
                    /* try { // try from 0060bdc6 to 0060bdd0 has its CatchHandler @ 0060c076 */
  uVar68 = FUN_00615750(local_1d8,local_1d0);
  local_1f4 = CONCAT11(uVar68,(undefined1)local_1f4);
  local_1f2 = (undefined1)local_3d8;
  puVar73 = (ushort *)0x0;
  if (local_358 != (ushort *)0xffffffffffffffff) {
    puVar73 = local_350;
  }
  lVar69 = 0;
  if (local_340 != -1) {
    lVar69 = local_338;
  }
  local_1f0 = local_1d0;
  local_3d8 = local_1d8;
  uVar76 = 0;
  if (local_298 != -1) {
    uVar76 = local_290;
  }
  auVar123 = FUN_0060db30(uVar81,puVar73,local_348,lVar69,local_330,uVar76,(undefined1)local_1f4,
                          uVar68);
  local_3e8 = (ushort *)local_1e0;
  (*(code *)PTR_memcpy_00713ae8)(&local_1c8,local_368,0x178);
  lVar69 = (*(code *)PTR_malloc_00713ae0)(0x178);
  if (lVar69 == 0) {
                    /* try { // try from 0060c040 to 0060c053 has its CatchHandler @ 0060c08c */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x178);
  }
  (*(code *)PTR_memcpy_00713ae8)(lVar69,local_368,0x178);
  local_1a8 = (ushort *)0xffffffffffffffff;
  uStack_190 = local_3e8;
  local_188 = local_3d8;
  uStack_180 = local_1f0;
  local_16c = local_16c & 0xffffff00;
  local_16e = 0x202;
  local_1c8 = (ushort *)0x0;
  auVar58._8_8_ = 0;
  auVar58._0_8_ = stack0xfffffffffffffe50;
  _local_1b8 = auVar58 << 0x40;
  local_178 = lVar69;
  local_170 = uVar80;
  auStack_1a0 = auVar123;
  uVar68 = FUN_004ad7e0(&local_1c8);
  local_16e = CONCAT11(local_16e._1_1_,uVar68);
  uVar68 = FUN_004ae940(&local_1c8);
  local_16e = CONCAT11(uVar68,(undefined1)local_16e);
  local_1e8[10] = local_178;
  *(undefined2 *)(local_1e8 + 0xb) = local_170;
  *(uint *)((long)local_1e8 + 0x5c) = local_16c;
  *local_1e8 = local_1c8;
  local_1e8[1] = puStack_1c0;
  local_1e8[2] = local_1b8._0_8_;
  local_1e8[3] = stack0xfffffffffffffe50;
  local_1e8[4] = local_1a8;
  *(undefined1 (*) [16])(local_1e8 + 5) = auStack_1a0;
  local_1e8[7] = uStack_190;
  local_1e8[8] = local_188;
  local_1e8[9] = uStack_180;
  *(undefined1 *)((long)local_1e8 + 0x5a) = (undefined1)local_16e;
  *(undefined1 *)((long)local_1e8 + 0x5b) = uVar68;
  if (puVar79 != (ushort *)0x0) {
    (*(code *)PTR_free_00713af8)(lVar74);
  }
  if (local_370 != (ushort *)0x0) {
    (*(code *)PTR_free_00713af8)(local_378);
  }
  if (local_3e0 != (ushort *)0x0) {
    (*(code *)PTR_free_00713af8)(local_3d0);
  }
  if ((byte *)((long)local_3a0 + -1) < (byte *)0xfffffffffffffffe) {
    (*(code *)PTR_free_00713af8)(local_3a8);
  }
  return;
}

