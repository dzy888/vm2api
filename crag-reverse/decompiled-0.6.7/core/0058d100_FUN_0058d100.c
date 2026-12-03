// FUN_0058d100

/* WARNING: Type propagation algorithm not settling */

void FUN_0058d100(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,ulong *******param_6,long param_7,undefined8 param_8,
                 long param_9,undefined8 param_10,undefined8 param_11,ulong *******param_12,
                 ulong *******param_13)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined *puVar6;
  ulong *******pppppppuVar7;
  undefined1 uVar8;
  char cVar9;
  int iVar10;
  long lVar11;
  undefined4 *puVar12;
  ulong *******pppppppuVar13;
  ulong *******pppppppuVar14;
  ulong *******pppppppuVar15;
  undefined8 *puVar16;
  char *pcVar17;
  undefined4 *puVar18;
  ulong *******pppppppuVar19;
  ulong ******ppppppuVar20;
  uint uVar21;
  undefined8 uVar22;
  long lVar23;
  ulong *******pppppppuVar24;
  bool bVar25;
  undefined1 auVar26 [16];
  undefined1 local_2d9;
  undefined8 *local_2d8;
  ulong *******local_2d0;
  uint local_2c4;
  undefined8 local_2c0;
  ulong *******pppppppuStack_2b8;
  ulong *******local_2b0;
  ulong ******ppppppuStack_2a8;
  ulong *******local_288;
  undefined4 *local_280;
  undefined8 local_278;
  ulong *******pppppppuStack_270;
  undefined8 local_268;
  ulong *******local_260;
  ulong *******local_258;
  long local_250;
  undefined4 local_248;
  undefined4 uStack_244;
  ulong *******pppppppuStack_240;
  ulong *******local_238;
  ulong ******ppppppuStack_230;
  ulong *******local_228;
  ulong *******local_220;
  ulong *******pppppppuStack_218;
  ulong *******local_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  ulong *******local_1e8;
  undefined8 local_1e0;
  ulong *******local_1d8;
  undefined4 local_1d0;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 local_140;
  int local_138;
  undefined4 uStack_134;
  ulong *******pppppppuStack_130;
  undefined4 uStack_128;
  undefined4 uStack_124;
  ulong *******pppppppuStack_120;
  ulong *******local_118;
  ulong *******local_110;
  ulong *******local_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  ulong *******local_f8;
  ulong *******local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  long local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  ulong *******local_98;
  long local_90;
  long local_88;
  long local_80;
  undefined8 local_78;
  undefined4 *local_70;
  undefined8 local_68;
  long local_60;
  long local_58;
  long local_50;
  undefined8 local_48;
  ulong *******local_40;
  undefined8 local_38;
  
  LOCK();
  bVar25 = DAT_00715e74 == 0;
  if (bVar25) {
    DAT_00715e74 = 1;
  }
  UNLOCK();
  if (bVar25) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0058e634;
LAB_0058d14b:
    local_2c4 = 0;
  }
  else {
    FUN_00694de0(&DAT_00715e74);
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_0058d14b;
LAB_0058e634:
    local_2c4 = FUN_00694c00();
    local_2c4 = local_2c4 ^ 1;
  }
  local_208 = (ulong *******)CONCAT35(local_208._5_3_,0x1000001ff);
                    /* try { // try from 0058d16d to 0058d1f3 has its CatchHandler @ 0058e9f7 */
  lVar11 = FUN_006c2660(&local_208,param_4,param_5);
  if (lVar11 != 0) {
    param_1[1] = lVar11;
    *param_1 = 0xffffffffffffffff;
    goto LAB_0058d190;
  }
  FUN_006c1ed0(&local_150,param_4,param_5,"mcp-bridge.json",0xf);
                    /* try { // try from 0058d1f4 to 0058d213 has its CatchHandler @ 0058e9ef */
  FUN_006c1ed0(&local_208,param_2,param_3,"kernel.sock",0xb);
  if (param_9 < 0) {
    uVar22 = 0;
LAB_0058d221:
                    /* try { // try from 0058d221 to 0058d22d has its CatchHandler @ 0058eae7 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(uVar22,param_9);
  }
  local_2d8 = param_1;
  if (param_9 == 0) {
    local_250 = 1;
    puVar12 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
  }
  else {
    local_250 = (*(code *)PTR_malloc_00713ae0)(param_9);
    if (local_250 == 0) {
      uVar22 = 1;
      goto LAB_0058d221;
    }
    (*(code *)PTR_memcpy_00713ae8)(local_250,param_8,param_9);
    puVar12 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
  }
  if (puVar12 == (undefined4 *)0x0) {
                    /* try { // try from 0058d2cc to 0058d2da has its CatchHandler @ 0058e9dc */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,4);
  }
  *puVar12 = 0x67617263;
  local_258 = param_6;
  if (param_6 == (ulong *******)0x0) {
    lVar11 = -1;
  }
  else {
    if (param_7 < 0) {
      uVar22 = 0;
LAB_0058d2a5:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0058d2a5 to 0058d2a9 has its CatchHandler @ 0058eac0 */
      FUN_006516ab(uVar22,param_7);
    }
    if (param_7 == 0) {
      param_2 = 1;
      lVar11 = 0;
    }
    else {
      param_2 = (*(code *)PTR_malloc_00713ae0)(param_7);
      if (param_2 == 0) {
        uVar22 = 1;
        goto LAB_0058d2a5;
      }
      (*(code *)PTR_memcpy_00713ae8)(param_2,param_6,param_7);
      lVar11 = param_7;
    }
  }
  local_98 = local_1f8;
  local_a8 = (int)local_208;
  uStack_a4 = local_208._4_4_;
  uStack_a0 = (undefined4)uStack_200;
  uStack_9c = uStack_200._4_4_;
  local_90 = param_9;
  local_88 = local_250;
  local_80 = param_9;
  local_78 = 4;
  local_68 = 4;
                    /* try { // try from 0058d39f to 0058d3b3 has its CatchHandler @ 0058e9c7 */
  local_70 = puVar12;
  local_60 = lVar11;
  local_58 = param_2;
  local_50 = lVar11;
  FUN_00240cc0(&local_208,&local_a8);
  uVar22 = local_140;
  pppppppuVar19 = local_1f8;
  local_110 = local_208;
  if (local_208 != (ulong *******)0xffffffffffffffff) {
    uVar1 = CONCAT44(uStack_144,uStack_148);
                    /* try { // try from 0058d3fd to 0058d4aa has its CatchHandler @ 0058e9e4 */
    local_228 = (ulong *******)uStack_200;
    local_e8 = param_2;
    local_e0 = lVar11;
    cVar9 = FUN_0058d000(uVar1,local_140,uStack_200,local_1f8);
    local_280 = puVar12;
    if (cVar9 != '\0') {
LAB_0058d41c:
      if (param_13 == (ulong *******)0x0) {
        bVar25 = false;
      }
      else {
        bVar25 = *(char *)param_12 == '/';
      }
      local_208 = param_12;
      uStack_200 = (undefined **)param_13;
      local_1f8 = (ulong *******)CONCAT71(local_1f8._1_7_,0xff);
      local_1d0 = CONCAT22(CONCAT11(local_1d0._3_1_,bVar25),0x201);
                    /* try { // try from 0058d693 to 0058d714 has its CatchHandler @ 0058e9e4 */
      FUN_0069c450(&local_2c0,&local_208);
      if (((byte)((char)local_2c0 - 7U) < 0xf8) && (lVar11 = FUN_0069c8c0(&local_208), lVar11 != 0))
      {
        local_208 = (ulong *******)CONCAT35(local_208._5_3_,0x1000001ff);
        lVar11 = FUN_006c2660(&local_208,lVar11);
        if (lVar11 != 0) {
          local_2d8[1] = lVar11;
          *local_2d8 = 0xffffffffffffffff;
          goto LAB_0058d6fa;
        }
      }
      FUN_006d2cd0(&local_208,param_12,param_13);
      pppppppuVar13 = (ulong *******)uStack_200;
      pppppppuVar19 = local_208;
      local_260 = (ulong *******)uStack_200;
      if (local_208 == (ulong *******)0xffffffffffffffff) {
        uVar2 = (ulong)uStack_200 & 3;
        uVar21 = (uint)uStack_200 & 3;
        switch(uVar21) {
        case 0:
          cVar9 = *(char *)(uStack_200 + 2);
          break;
        case 1:
          cVar9 = *(char *)((long)uStack_200 + 0x1f);
          break;
        case 2:
                    /* try { // try from 0058d840 to 0058d842 has its CatchHandler @ 0058e796 */
          cVar9 = (**(code **)(PTR_PTR_00715df0 + 8))((ulong)uStack_200 >> 0x20);
          break;
        case 3:
          cVar9 = (char)((ulong)uStack_200 >> 0x20);
        }
        if (cVar9 != '\0') {
          local_2d8[1] = pppppppuVar13;
          *local_2d8 = 0xffffffffffffffff;
          bVar25 = true;
          puVar12 = local_280;
          goto LAB_0058e366;
        }
        if ((1 < uVar21 - 2) && (uVar2 != 0)) {
                    /* try { // try from 0058d885 to 0058d888 has its CatchHandler @ 0058e791 */
          (**(code **)((long)pppppppuVar13 + 0x17))((char *)((long)pppppppuVar13 + -1));
        }
        pppppppuStack_240 = (ulong *******)0x0;
        ppppppuStack_230 = (ulong ******)0x0;
        local_248 = CONCAT31(local_248._1_3_,5);
        puVar12 = local_280;
      }
      else {
        local_208 = (ulong *******)uStack_200;
        local_f0 = local_1f8;
        uStack_200 = (undefined **)local_1f8;
        local_1f8 = (ulong *******)0x0;
        uStack_1f0 = (ulong *******)0x0;
                    /* try { // try from 0058d761 to 0058d7f4 has its CatchHandler @ 0058e9a2 */
        FUN_00235150(&local_2c0,&local_208);
        puVar12 = local_280;
        if ((char)local_2c0 == -1) {
          local_208 = pppppppuStack_2b8;
          pppppppuStack_240 = (ulong *******)0x0;
          ppppppuStack_230 = (ulong ******)0x0;
          local_248 = CONCAT31(local_248._1_3_,5);
          FUN_00281080(&local_208);
        }
        else {
          local_238 = local_2b0;
          ppppppuStack_230 = ppppppuStack_2a8;
          local_248 = (int)local_2c0;
          uStack_244 = local_2c0._4_4_;
          pppppppuStack_240 = pppppppuStack_2b8;
        }
        if ((char)local_248 != '\x05') {
                    /* try { // try from 0058d803 to 0058d80f has its CatchHandler @ 0058e7ac */
          FUN_00281130(&local_248);
          local_248 = CONCAT31(local_248._1_3_,5);
          pppppppuStack_240 = (ulong *******)0x0;
          ppppppuStack_230 = (ulong ******)0x0;
        }
      }
      pppppppuVar13 = (ulong *******)(*(code *)PTR_malloc_00713ae0)(10);
      local_288 = pppppppuVar19;
      if (pppppppuVar13 == (ulong *******)0x0) {
                    /* try { // try from 0058e70f to 0058e71d has its CatchHandler @ 0058e9b7 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,10);
      }
      *pppppppuVar13 = (ulong ******)0x657672655370636d;
      *(undefined2 *)(pppppppuVar13 + 1) = 0x7372;
      puVar6 = PTR_memcmp_00713af0;
      if (pppppppuStack_240 != (ulong *******)0x0) {
        local_2d0 = local_238;
        pppppppuVar19 = pppppppuStack_240;
        do {
          local_118 = (ulong *******)(ulong)*(ushort *)((long)pppppppuVar19 + 0x272);
          lVar11 = (ulong)((uint)*(ushort *)((long)pppppppuVar19 + 0x272) * 8) * 3;
          pppppppuVar24 = (ulong *******)0xffffffffffffffff;
          pppppppuVar14 = pppppppuVar19 + 0x2d;
          do {
            if (lVar11 == 0) {
              pppppppuVar24 = local_118;
              goto LAB_0058d98d;
            }
            ppppppuVar20 = pppppppuVar14[2];
            lVar23 = (long)ppppppuVar20 - 10;
            if ((ulong ******)0x9 < ppppppuVar20) {
              ppppppuVar20 = (ulong ******)0xa;
            }
            iVar10 = (*(code *)puVar6)(pppppppuVar13,pppppppuVar14[1],ppppppuVar20);
            lVar23 = -lVar23;
            if (iVar10 != 0) {
              lVar23 = (long)iVar10;
            }
            pppppppuVar24 = (ulong *******)((long)pppppppuVar24 + 1);
            lVar11 = lVar11 + -0x18;
            pppppppuVar14 = pppppppuVar14 + 3;
          } while ((char)((0 < lVar23) - (lVar23 < 0)) == '\x01');
          if (0 < lVar23 == lVar23 < 0) {
            (*(code *)PTR_free_00713af8)(pppppppuVar13);
            pppppppuVar19 = pppppppuVar19 + (long)pppppppuVar24 * 4;
            pppppppuVar14 = local_288;
            puVar12 = local_280;
            goto LAB_0058da6b;
          }
LAB_0058d98d:
          if (local_2d0 == (ulong *******)0x0) goto LAB_0058e602;
          pppppppuVar19 = (ulong *******)pppppppuVar19[(long)((long)pppppppuVar24 + 0x4f)];
          local_2d0 = (ulong *******)((long)local_2d0 + -1);
        } while( true );
      }
      pppppppuVar19 = (ulong *******)0x0;
      local_1d8 = param_12;
      goto LAB_0058d9d7;
    }
    FUN_006fc4e0(&local_2c0);
    local_138 = (int)local_2c0;
    uStack_134 = local_2c0._4_4_;
    pppppppuStack_130 = pppppppuStack_2b8;
    local_2c0 = (ulong *******)&local_138;
    pppppppuStack_2b8 = (ulong *******)&LAB_00633110;
    FUN_00651c70(&local_d8,&DAT_00168ad3,&local_2c0);
                    /* try { // try from 0058d4be to 0058d4d3 has its CatchHandler @ 0058e93e */
    FUN_006c1ed0(&local_208,param_4,param_5,local_d0,local_c8);
    if (local_d8 != 0) {
      (*(code *)PTR_free_00713af8)(local_d0);
    }
    pppppppuVar14 = local_1f8;
    pppppppuVar13 = (ulong *******)uStack_200;
    pppppppuStack_2b8 =
         (ulong *******)CONCAT26((short)((ulong)pppppppuStack_2b8 >> 0x30),0x10000000100);
    local_2c0 = (ulong *******)0x180000a0000;
                    /* try { // try from 0058d520 to 0058d537 has its CatchHandler @ 0058e95b */
    FUN_006cd150(&local_138,&local_2c0,uStack_200,local_1f8);
    uVar3 = uStack_134;
    if (local_138 == 1) {
      local_2d8[1] = pppppppuStack_130;
      *local_2d8 = 0xffffffffffffffff;
      puVar12 = local_280;
    }
    else {
                    /* try { // try from 0058d600 to 0058d624 has its CatchHandler @ 0058e930 */
      lVar11 = FUN_0064ede0(uStack_134,local_228,pppppppuVar19);
      puVar12 = local_280;
      if ((lVar11 == 0) && (lVar11 = FUN_006c2480(uVar3), lVar11 == 0)) {
        (*(code *)PTR_close_00713b10)(uVar3);
                    /* try { // try from 0058e45c to 0058e470 has its CatchHandler @ 0058e95b */
        lVar11 = FUN_006cf5f0(pppppppuVar13,pppppppuVar14,uVar1,uVar22);
        puVar12 = local_280;
        if (lVar11 == 0) {
          if (local_208 != (ulong *******)0x0) {
            (*(code *)PTR_free_00713af8)(pppppppuVar13);
          }
          goto LAB_0058d41c;
        }
        local_2d8[1] = lVar11;
        *local_2d8 = 0xffffffffffffffff;
      }
      else {
        local_2d8[1] = lVar11;
        *local_2d8 = 0xffffffffffffffff;
        (*(code *)PTR_close_00713b10)(uVar3);
      }
    }
    if (local_208 != (ulong *******)0x0) {
      (*(code *)PTR_free_00713af8)(pppppppuVar13);
    }
LAB_0058d6fa:
    bVar25 = true;
    goto LAB_0058e366;
  }
  uVar8 = 0x25;
  if ((ulong ******)*uStack_200 == (ulong ******)0x1) {
    ppppppuVar20 = (ulong ******)uStack_200[1];
    (*(code *)PTR_free_00713af8)(uStack_200);
  }
  else {
    if ((0x1ffffc1UL >> ((ulong)*uStack_200 & 0x3f) & 1) != 0) {
      uVar8 = 0x15;
    }
                    /* try { // try from 0058d584 to 0058d58b has its CatchHandler @ 0058e9c7 */
    ppppppuVar20 = (ulong ******)FUN_00683060(uVar8);
  }
  local_2d8[1] = ppppppuVar20;
  *local_2d8 = 0xffffffffffffffff;
  if (CONCAT44(uStack_a4,local_a8) != 0) {
    (*(code *)PTR_free_00713af8)(CONCAT44(uStack_9c,uStack_a0));
  }
  if (param_9 != 0) {
    (*(code *)PTR_free_00713af8)(local_250);
  }
  (*(code *)PTR_free_00713af8)(puVar12);
  if (0 < lVar11) {
    (*(code *)PTR_free_00713af8)(param_2);
  }
LAB_0058e3dc:
  if (CONCAT44(uStack_14c,local_150) != 0) {
    (*(code *)PTR_free_00713af8)(CONCAT44(uStack_144,uStack_148));
  }
LAB_0058d190:
  if ((((char)local_2c4 == '\0') && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar9 = FUN_00694c00(), cVar9 == '\0')) {
    DAT_00715e78 = 1;
  }
  iVar10 = DAT_00715e74;
  LOCK();
  DAT_00715e74 = 0;
  UNLOCK();
  if (iVar10 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,&DAT_00715e74,0x81,1);
  }
  return;
LAB_0058e602:
  puVar12 = local_280;
  local_1d8 = pppppppuVar24;
LAB_0058d9d7:
  pppppppuVar14 = local_288;
  uStack_1f0 = (ulong *******)&pppppppuStack_240;
  local_1f8 = (ulong *******)&DAT_0000000a;
  local_1e0 = 0;
  pppppppuStack_130 = (ulong *******)0x0;
  pppppppuStack_120 = (ulong *******)0x0;
  local_138 = CONCAT31(local_138._1_3_,5);
  local_208 = (ulong *******)&DAT_0000000a;
                    /* try { // try from 0058da43 to 0058da5c has its CatchHandler @ 0058e9b7 */
  uStack_200 = (undefined **)pppppppuVar13;
  local_1e8 = pppppppuVar19;
  FUN_004ec470(&local_2c0,&local_208,&local_138);
  pppppppuVar19 = local_2c0 + (long)local_2b0 * 4;
LAB_0058da6b:
  if (*(char *)pppppppuVar19 != '\x05') {
                    /* try { // try from 0058da70 to 0058da77 has its CatchHandler @ 0058e7e9 */
    FUN_00281130(pppppppuVar19);
    *(char *)pppppppuVar19 = '\x05';
    pppppppuVar19[1] = (ulong ******)0x0;
    pppppppuVar19[3] = (ulong ******)0x0;
  }
                    /* try { // try from 0058da8f to 0058dac1 has its CatchHandler @ 0058e9b7 */
  FUN_0022fca0(&local_208,pppppppuVar19 + 1,&DAT_0016eb14,10);
  if ((char)local_208 != -1) {
    FUN_00281130(&local_208);
  }
  local_108 = (ulong *******)0x0;
  local_f8 = (ulong *******)0x0;
  uVar22 = 7;
  pppppppuVar13 = (ulong *******)(*(code *)PTR_malloc_00713ae0)(7);
  if (pppppppuVar13 == (ulong *******)0x0) {
LAB_0058e6f0:
                    /* try { // try from 0058e6f0 to 0058e6fc has its CatchHandler @ 0058e9bf */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,uVar22);
  }
  builtin_strncpy((char *)((long)pppppppuVar13 + 3),"mand",4);
  *(undefined4 *)pppppppuVar13 = 0x6d6d6f63;
  local_278 = (ulong *******)&DAT_00000007;
  local_268 = 7;
  local_2c0 = (ulong *******)0x0;
  pppppppuStack_2b8 = (ulong *******)0x1;
  local_2b0 = (ulong *******)0x0;
  local_1f8 = (ulong *******)0x60000020;
  local_208 = (ulong *******)&local_2c0;
  uStack_200 = &PTR_LAB_0070d540;
                    /* try { // try from 0058db74 to 0058db80 has its CatchHandler @ 0058ea37 */
  pppppppuStack_270 = pppppppuVar13;
  cVar9 = FUN_0065f860(param_10,param_11,&local_208);
  pppppppuVar24 = local_2b0;
  pppppppuVar13 = pppppppuStack_2b8;
  if (cVar9 != '\0') {
                    /* try { // try from 0058e694 to 0058e6b7 has its CatchHandler @ 0058ea37 */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0(&DAT_0018c456,0x37,&local_2d9,&DAT_0070a508,
                 &PTR_s__rustc_48a229ceaefd4985c50990b14_007103e0);
  }
  local_2d0 = local_2c0;
  if (local_2b0 == (ulong *******)0x0) {
    pppppppuVar15 = (ulong *******)0x1;
  }
  else {
    pppppppuVar15 = (ulong *******)FUN_0064f820(local_2b0,1);
    if (pppppppuVar15 == (ulong *******)0x0) {
                    /* try { // try from 0058e753 to 0058e75f has its CatchHandler @ 0058e897 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,pppppppuVar24);
    }
    (*(code *)PTR_memcpy_00713ae8)(pppppppuVar15,pppppppuVar13,pppppppuVar24);
  }
  local_208 = (ulong *******)CONCAT71(local_208._1_7_,3);
  uStack_200 = (undefined **)pppppppuVar24;
  uStack_1f0 = pppppppuVar24;
                    /* try { // try from 0058dbf1 to 0058dc0f has its CatchHandler @ 0058e8f7 */
  local_1f8 = pppppppuVar15;
  FUN_00553560(&local_2c0,&local_108,&local_278,&local_208);
  if ((char)local_2c0 != -1) {
                    /* try { // try from 0058dc17 to 0058dc20 has its CatchHandler @ 0058e895 */
    FUN_00281130(&local_2c0);
  }
  if (local_2d0 != (ulong *******)0x0) {
    (*(code *)PTR_free_00713af8)(pppppppuVar13);
  }
  uVar22 = 4;
  pppppppuVar13 = (ulong *******)(*(code *)PTR_malloc_00713ae0)(4);
  if (pppppppuVar13 == (ulong *******)0x0) goto LAB_0058e6f0;
  *(undefined4 *)pppppppuVar13 = 0x73677261;
  local_48 = 4;
  local_38 = 4;
  local_40 = pppppppuVar13;
  pppppppuVar24 = (ulong *******)(*(code *)PTR_malloc_00713ae0)(0x60);
  if (pppppppuVar24 == (ulong *******)0x0) {
                    /* try { // try from 0058e680 to 0058e68e has its CatchHandler @ 0058ea4f */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x60);
  }
  pppppppuVar15 = (ulong *******)(*(code *)PTR_malloc_00713ae0)(0xe);
  if (pppppppuVar15 == (ulong *******)0x0) {
                    /* try { // try from 0058e720 to 0058e72e has its CatchHandler @ 0058e8ec */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0xe);
  }
  builtin_strncpy((char *)((long)pppppppuVar15 + 6),"rnal-mcp",8);
  *pppppppuVar15 = (ulong ******)0x6e7265746e692d2d;
  local_2c0 = (ulong *******)CONCAT71(local_2c0._1_7_,3);
  pppppppuStack_2b8 = (ulong *******)&DAT_0000000e;
  ppppppuStack_2a8 = (ulong ******)0xe;
  local_2b0 = pppppppuVar15;
  puVar16 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(8);
  if (puVar16 == (undefined8 *)0x0) {
                    /* try { // try from 0058e731 to 0058e73f has its CatchHandler @ 0058e8e4 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,8);
  }
  *puVar16 = 0x6769666e6f632d2d;
  local_208 = (ulong *******)CONCAT71(local_208._1_7_,3);
  uStack_200 = (undefined **)0x8;
  uStack_1f0 = (ulong *******)0x8;
  local_220 = (ulong *******)0x0;
  pppppppuStack_218 = (ulong *******)0x1;
  local_210 = (ulong *******)0x0;
  local_268 = 0x60000020;
  local_278 = (ulong *******)&local_220;
  pppppppuStack_270 = (ulong *******)&PTR_LAB_0070d540;
                    /* try { // try from 0058dd78 to 0058dd81 has its CatchHandler @ 0058e9ff */
  local_1f8 = (ulong *******)puVar16;
  cVar9 = FUN_0065f860(CONCAT44(uStack_144,uStack_148),local_140,&local_278);
  pppppppuVar7 = local_210;
  pppppppuVar15 = local_220;
  if (cVar9 != '\0') {
                    /* try { // try from 0058e6bd to 0058e6e0 has its CatchHandler @ 0058e9ff */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0(&DAT_0018c456,0x37,&local_2d9,&DAT_0070a508,
                 &PTR_s__rustc_48a229ceaefd4985c50990b14_007103e0);
  }
  local_2d0 = pppppppuStack_218;
  if (local_210 == (ulong *******)0x0) {
    ppppppuVar20 = (ulong ******)0x1;
  }
  else {
    local_118 = pppppppuVar13;
    ppppppuVar20 = (ulong ******)FUN_0064f820(local_210,1);
    if (ppppppuVar20 == (ulong ******)0x0) {
                    /* try { // try from 0058e762 to 0058e76e has its CatchHandler @ 0058e863 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,pppppppuVar7);
    }
    (*(code *)PTR_memcpy_00713ae8)(ppppppuVar20,local_2d0,pppppppuVar7);
  }
  pppppppuVar24[2] = (ulong ******)local_2b0;
  pppppppuVar24[3] = ppppppuStack_2a8;
  *pppppppuVar24 = (ulong ******)local_2c0;
  pppppppuVar24[1] = (ulong ******)pppppppuStack_2b8;
  *(int *)(pppppppuVar24 + 4) = (int)local_208;
  *(undefined4 *)((long)pppppppuVar24 + 0x24) = local_208._4_4_;
  *(undefined4 *)(pppppppuVar24 + 5) = (undefined4)uStack_200;
  *(undefined4 *)((long)pppppppuVar24 + 0x2c) = uStack_200._4_4_;
  *(undefined4 *)(pppppppuVar24 + 6) = (undefined4)local_1f8;
  *(undefined4 *)((long)pppppppuVar24 + 0x34) = local_1f8._4_4_;
  *(undefined4 *)(pppppppuVar24 + 7) = (undefined4)uStack_1f0;
  *(undefined4 *)((long)pppppppuVar24 + 0x3c) = uStack_1f0._4_4_;
  *(char *)(pppppppuVar24 + 8) = '\x03';
  pppppppuVar24[9] = (ulong ******)pppppppuVar7;
  pppppppuVar24[10] = ppppppuVar20;
  pppppppuVar24[0xb] = (ulong ******)pppppppuVar7;
  uStack_200 = (undefined **)0x3;
  uStack_1f0 = (ulong *******)0x3;
  local_208 = (ulong *******)CONCAT71(local_208._1_7_,4);
                    /* try { // try from 0058de54 to 0058de75 has its CatchHandler @ 0058e8ce */
  local_1f8 = pppppppuVar24;
  FUN_00553560(&local_2c0,&local_108,&local_48,&local_208);
  if ((char)local_2c0 != -1) {
                    /* try { // try from 0058de7d to 0058de86 has its CatchHandler @ 0058e861 */
    FUN_00281130(&local_2c0);
  }
  if (pppppppuVar15 != (ulong *******)0x0) {
    (*(code *)PTR_free_00713af8)(local_2d0);
  }
  uVar22 = 8;
  pcVar17 = (char *)(*(code *)PTR_malloc_00713ae0)(8);
  pppppppuVar13 = local_258;
  if (pcVar17 == (char *)0x0) goto LAB_0058e6f0;
  builtin_strncpy(pcVar17,"disabled",8);
  local_278 = (ulong *******)0x8;
  local_268 = 8;
  local_208 = (ulong *******)CONCAT62(local_208._2_6_,1);
                    /* try { // try from 0058dee9 to 0058df18 has its CatchHandler @ 0058e9bf */
  pppppppuStack_270 = (ulong *******)pcVar17;
  FUN_00553560(&local_2c0,&local_108,&local_278,&local_208);
  if ((char)local_2c0 != -1) {
    FUN_00281130(&local_2c0);
  }
  pppppppuStack_130 = local_108;
  uStack_128 = uStack_100;
  uStack_124 = uStack_fc;
  pppppppuStack_120 = local_f8;
  local_138 = CONCAT31(local_138._1_3_,5);
  if (pppppppuVar13 != (ulong *******)0x0) {
    local_220 = (ulong *******)0x0;
    local_210 = (ulong *******)0x0;
    pcVar17 = (char *)(*(code *)PTR_malloc_00713ae0)(0x12);
    uVar5 = s_CRAGGEMINI_SLOT_ID_0016d4eb._12_4_;
    uVar4 = s_CRAGGEMINI_SLOT_ID_0016d4eb._8_4_;
    uVar3 = s_CRAGGEMINI_SLOT_ID_0016d4eb._4_4_;
    if (pcVar17 == (char *)0x0) {
                    /* try { // try from 0058e771 to 0058e77f has its CatchHandler @ 0058e90e */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0x12);
    }
    *(undefined4 *)pcVar17 = s_CRAGGEMINI_SLOT_ID_0016d4eb._0_4_;
    *(undefined4 *)(pcVar17 + 4) = uVar3;
    *(undefined4 *)(pcVar17 + 8) = uVar4;
    *(undefined4 *)(pcVar17 + 0xc) = uVar5;
    pcVar17[0x10] = 'I';
    pcVar17[0x11] = 'D';
    local_278 = (ulong *******)0x12;
    local_268 = 0x12;
    pppppppuStack_270 = (ulong *******)pcVar17;
    if (param_7 == 0) {
      lVar11 = 1;
    }
    else {
      lVar11 = FUN_0064f820(param_7,1);
      if (lVar11 == 0) {
                    /* try { // try from 0058e782 to 0058e78e has its CatchHandler @ 0058e79b */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,param_7);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar11,pppppppuVar13,param_7);
    }
    local_208 = (ulong *******)CONCAT71(local_208._1_7_,3);
    uStack_200 = (undefined **)param_7;
    uStack_1f0 = (ulong *******)param_7;
                    /* try { // try from 0058e006 to 0058e024 has its CatchHandler @ 0058e85c */
    local_1f8 = (ulong *******)lVar11;
    FUN_00553560(&local_2c0,&local_220,&local_278,&local_208);
    if ((char)local_2c0 != -1) {
                    /* try { // try from 0058e02c to 0058e035 has its CatchHandler @ 0058e90e */
      FUN_00281130(&local_2c0);
    }
    uStack_200 = (undefined **)local_220;
    local_1f8 = pppppppuStack_218;
    uStack_1f0 = local_210;
    local_208 = (ulong *******)CONCAT71(local_208._1_7_,5);
                    /* try { // try from 0058e05e to 0058e076 has its CatchHandler @ 0058e847 */
    puVar18 = (undefined4 *)FUN_00687aa0(&DAT_0017062f,3,&local_138);
                    /* try { // try from 0058e077 to 0058e081 has its CatchHandler @ 0058e828 */
    FUN_00281130(puVar18);
    *(ulong ********)(puVar18 + 4) = local_1f8;
    *(ulong ********)(puVar18 + 6) = uStack_1f0;
    *puVar18 = (int)local_208;
    puVar18[1] = local_208._4_4_;
    puVar18[2] = (undefined4)uStack_200;
    puVar18[3] = uStack_200._4_4_;
  }
  pppppppuVar13 = (ulong *******)(*(code *)PTR_malloc_00713ae0)(4);
  if (pppppppuVar13 == (ulong *******)0x0) {
                    /* try { // try from 0058e742 to 0058e750 has its CatchHandler @ 0058e8c9 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,4);
  }
  *(undefined4 *)pppppppuVar13 = 0x67617263;
  local_278 = (ulong *******)&DAT_00000004;
  local_268 = 4;
  local_1f8 = (ulong *******)CONCAT44(uStack_124,uStack_128);
  uStack_1f0 = pppppppuStack_120;
  local_208 = (ulong *******)CONCAT44(uStack_134,local_138);
  uStack_200 = (undefined **)pppppppuStack_130;
                    /* try { // try from 0058e0ed to 0058e130 has its CatchHandler @ 0058e9af */
  pppppppuStack_270 = pppppppuVar13;
  FUN_00553560(&local_2c0,pppppppuVar19 + 1,&local_278,&local_208);
  if ((char)local_2c0 != -1) {
    FUN_00281130(&local_2c0);
  }
  FUN_00240c00(&local_208,&local_248);
  pppppppuVar13 = local_1f8;
  pppppppuVar19 = (ulong *******)uStack_200;
  if (local_208 == (ulong *******)0xffffffffffffffff) {
                    /* try { // try from 0058e2a2 to 0058e2a9 has its CatchHandler @ 0058e9af */
    uVar22 = FUN_006883b0(uStack_200);
    local_2d8[1] = uVar22;
    *local_2d8 = 0xffffffffffffffff;
    bVar25 = true;
  }
  else {
    local_258 = local_208;
    if ((local_f0 == local_1f8 && pppppppuVar14 != (ulong *******)0xffffffffffffffff) &&
       (iVar10 = (*(code *)PTR_bcmp_00713b08)(local_260,uStack_200), iVar10 == 0)) {
                    /* try { // try from 0058e3fe to 0058e44d has its CatchHandler @ 0058e97d */
      FUN_006c1660(&local_208,param_12,param_13);
      if ((int)local_208 == 2) {
        if ((1 < ((uint)uStack_200 & 3) - 2) && (((ulong)uStack_200 & 3) != 0)) {
          (**(code **)((long)uStack_200 + 0x17))((char *)((long)uStack_200 + -1));
        }
        goto LAB_0058e190;
      }
      if ((local_1d0 & 0xf1ff) != 0x8180) goto LAB_0058e190;
      local_2d8[2] = local_140;
      *(undefined4 *)local_2d8 = local_150;
      *(undefined4 *)((long)local_2d8 + 4) = uStack_14c;
      *(undefined4 *)(local_2d8 + 1) = uStack_148;
      *(undefined4 *)((long)local_2d8 + 0xc) = uStack_144;
      bVar25 = false;
    }
    else {
LAB_0058e190:
                    /* try { // try from 0058e190 to 0058e1fc has its CatchHandler @ 0058e97d */
      auVar26 = FUN_006c20c0(param_12,param_13);
      if (auVar26._0_8_ == 0) {
        auVar26._8_8_ = 1;
        auVar26._0_8_ = ".";
      }
      FUN_006fc4e0(&local_2c0);
      local_278 = local_2c0;
      pppppppuStack_270 = pppppppuStack_2b8;
      pppppppuStack_2b8 = (ulong *******)&LAB_00633110;
      local_2c0 = (ulong *******)&local_278;
      FUN_00651c70(&local_c0,&DAT_0016723e,&local_2c0);
                    /* try { // try from 0058e20d to 0058e222 has its CatchHandler @ 0058e804 */
      FUN_006c1ed0(&local_208,auVar26._0_8_,auVar26._8_8_,local_b8,local_b0);
      if (local_c0 != 0) {
        (*(code *)PTR_free_00713af8)(local_b8);
      }
      pppppppuVar24 = local_1f8;
      pppppppuVar14 = (ulong *******)uStack_200;
      pppppppuStack_2b8 =
           (ulong *******)CONCAT26((short)((ulong)pppppppuStack_2b8 >> 0x30),0x10000000100);
      local_2c0 = (ulong *******)0x180000a0000;
                    /* try { // try from 0058e26f to 0058e283 has its CatchHandler @ 0058e8a5 */
      FUN_006cd150(&local_278,&local_2c0,uStack_200,local_1f8);
      if ((int)local_278 == 1) {
        pppppppuVar13 = pppppppuStack_270;
LAB_0058e290:
        local_2d8[1] = pppppppuVar13;
        *local_2d8 = 0xffffffffffffffff;
      }
      else {
        uVar3 = local_278._4_4_;
                    /* try { // try from 0058e2d1 to 0058e2ea has its CatchHandler @ 0058e7d9 */
        lVar11 = FUN_0064ede0(local_278._4_4_,pppppppuVar19,pppppppuVar13);
        if ((lVar11 == 0) && (lVar11 = FUN_006c2480(uVar3), lVar11 == 0)) {
          (*(code *)PTR_close_00713b10)(uVar3);
                    /* try { // try from 0058e4f7 to 0058e538 has its CatchHandler @ 0058e8a5 */
          pppppppuVar13 = (ulong *******)FUN_006cf5f0(pppppppuVar14,pppppppuVar24,param_12,param_13)
          ;
          if ((pppppppuVar13 == (ulong *******)0x0) &&
             (pppppppuVar13 = (ulong *******)FUN_006cf280(param_12,param_13,0x180),
             pppppppuVar13 == (ulong *******)0x0)) {
            local_2d8[2] = local_140;
            *(undefined4 *)local_2d8 = local_150;
            *(undefined4 *)((long)local_2d8 + 4) = uStack_14c;
            *(undefined4 *)(local_2d8 + 1) = uStack_148;
            *(undefined4 *)((long)local_2d8 + 0xc) = uStack_144;
            if (local_208 != (ulong *******)0x0) {
              (*(code *)PTR_free_00713af8)(pppppppuVar14);
            }
            if (local_258 != (ulong *******)0x0) {
              (*(code *)PTR_free_00713af8)(pppppppuVar19);
            }
            pppppppuVar13 = local_260;
            pppppppuVar19 = local_288;
                    /* try { // try from 0058e588 to 0058e5a1 has its CatchHandler @ 0058e9a2 */
            FUN_00281130(&local_248);
            if (0 < (long)pppppppuVar19) {
              (*(code *)PTR_free_00713af8)(pppppppuVar13);
            }
            if (local_110 != (ulong *******)0x0) {
              (*(code *)PTR_free_00713af8)(local_228);
            }
            FUN_00280e80(&local_a8);
            FUN_0025b4e0((char)local_2c4);
            return;
          }
          goto LAB_0058e290;
        }
        local_2d8[1] = lVar11;
        *local_2d8 = 0xffffffffffffffff;
        (*(code *)PTR_close_00713b10)(uVar3);
      }
      if (local_208 != (ulong *******)0x0) {
        (*(code *)PTR_free_00713af8)(pppppppuVar14);
      }
      bVar25 = true;
    }
    if (local_258 != (ulong *******)0x0) {
      (*(code *)PTR_free_00713af8)(pppppppuVar19);
    }
    pppppppuVar14 = local_288;
  }
                    /* try { // try from 0058e34b to 0058e357 has its CatchHandler @ 0058e9a2 */
  pppppppuVar19 = local_260;
  FUN_00281130(&local_248);
  if (0 < (long)pppppppuVar14) {
    (*(code *)PTR_free_00713af8)(pppppppuVar19);
  }
LAB_0058e366:
  if (local_110 != (ulong *******)0x0) {
    (*(code *)PTR_free_00713af8)(local_228);
  }
  if (CONCAT44(uStack_a4,local_a8) != 0) {
    (*(code *)PTR_free_00713af8)(CONCAT44(uStack_9c,uStack_a0));
  }
  if (param_9 != 0) {
    (*(code *)PTR_free_00713af8)(local_250);
  }
  (*(code *)PTR_free_00713af8)(puVar12);
  if (0 < local_e0) {
    (*(code *)PTR_free_00713af8)(local_e8);
  }
  if (!bVar25) goto LAB_0058d190;
  goto LAB_0058e3dc;
}

