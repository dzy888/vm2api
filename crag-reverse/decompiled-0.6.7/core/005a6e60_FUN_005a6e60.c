// FUN_005a6e60

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005a6e60(long *param_1,undefined8 param_2,long param_3,long param_4,undefined8 param_5,
                 long param_6,undefined8 param_7,long param_8,long param_9,
                 undefined8 *******param_10)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined8 *******pppppppuVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined4 *puVar9;
  long lVar10;
  undefined8 *******pppppppuVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 ******ppppppuVar14;
  undefined8 *puVar15;
  long lVar16;
  undefined8 *******pppppppuVar17;
  undefined1 auVar18 [16];
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 *******local_158;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 *******local_138;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 *******local_118;
  undefined1 *local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 *******local_f8;
  long local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  undefined8 *******local_c8;
  undefined4 *puStack_c0;
  undefined8 *******local_b8;
  long local_a8;
  undefined4 *local_a0;
  long local_98;
  undefined8 *******local_90;
  long local_88;
  undefined8 local_80;
  long *local_78;
  long local_70;
  long local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  
  local_80 = param_2;
  local_78 = param_1;
  if (param_4 == 0 && param_6 == 0) {
    if (((((*(long *)(param_8 + 0x18) == -1) && (*(long *)(param_8 + 0x88) == -1)) &&
         (*(long *)(param_8 + 0xe0) == -1)) &&
        ((*(long *)(param_8 + 0x160) == -1 &&
         (*(long *)(param_8 + 0x10) == 0 && param_10 == (undefined8 *******)0x0)))) &&
       (*(long *)(param_8 + 0x1b8) == -3)) {
      if (-1 < param_3) {
        if (param_3 == 0) {
          lVar16 = 1;
        }
        else {
          lVar16 = (*(code *)PTR_malloc_00713ae0)(param_3);
          if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,param_3);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar16,local_80,param_3);
        }
        *local_78 = param_3;
        local_78[1] = lVar16;
        local_78[2] = param_3;
        return;
      }
      FUN_006517d0();
      goto LAB_005a6ef7;
    }
    local_a8 = 0;
    local_a0 = (undefined4 *)&DAT_00000008;
    local_98 = 0;
  }
  else {
LAB_005a6ef7:
    local_a8 = 0;
    local_a0 = (undefined4 *)&DAT_00000008;
    local_98 = 0;
    puVar9 = (undefined4 *)&DAT_00000008;
    if (param_4 == 0) {
      lVar16 = 0;
    }
    else {
      auVar18 = FUN_00212ad0(param_4,param_5);
      lVar16 = 0;
      if ((auVar18._0_8_ != 0) && (auVar18._8_8_ != 0)) {
                    /* try { // try from 005a6f50 to 005a6f61 has its CatchHandler @ 005a9188 */
        FUN_003f76e0(&local_128,0,auVar18._0_8_,auVar18._8_8_);
        uStack_160 = (undefined4 *)&LAB_0064aec0;
                    /* try { // try from 005a6f72 to 005a6f88 has its CatchHandler @ 005a9117 */
        local_168 = (undefined8 *******)&local_128;
        FUN_00651c70(&local_60,&DAT_001658c0,&local_168);
        if (local_128 != (undefined8 *******)0x0) {
          (*(code *)PTR_free_00713af8)(uStack_120);
        }
                    /* try { // try from 005a6f9c to 005a6fa8 has its CatchHandler @ 005a90f8 */
        FUN_006b2570(&local_a8);
        *(undefined8 *)(local_a0 + 4) = local_50;
        *local_a0 = local_60;
        local_a0[1] = uStack_5c;
        local_a0[2] = uStack_58;
        local_a0[3] = uStack_54;
        local_98 = 1;
        lVar16 = 1;
        puVar9 = local_a0;
      }
    }
    if (param_6 != 0) {
      auVar18 = FUN_00212ad0(param_6,param_7);
      if ((auVar18._0_8_ != 0) && (auVar18._8_8_ != 0)) {
                    /* try { // try from 005a703f to 005a7050 has its CatchHandler @ 005a9188 */
        FUN_003f76e0(&local_128,0,auVar18._0_8_,auVar18._8_8_);
        uStack_160 = (undefined4 *)&LAB_0064aec0;
                    /* try { // try from 005a7061 to 005a7077 has its CatchHandler @ 005a90f6 */
        local_168 = (undefined8 *******)&local_128;
        FUN_00651c70(&local_48,&DAT_00163343,&local_168);
        if (local_128 != (undefined8 *******)0x0) {
          (*(code *)PTR_free_00713af8)(uStack_120);
        }
        if (lVar16 == local_a8) {
                    /* try { // try from 005a7095 to 005a70a1 has its CatchHandler @ 005a90b0 */
          FUN_006b2570(&local_a8);
          puVar9 = local_a0;
        }
        *(undefined8 *)(puVar9 + lVar16 * 6 + 4) = local_38;
        puVar9 = puVar9 + lVar16 * 6;
        *puVar9 = local_48;
        puVar9[1] = uStack_44;
        puVar9[2] = uStack_40;
        puVar9[3] = uStack_3c;
        local_98 = lVar16 + 1;
      }
    }
  }
  local_e8 = 0;
  local_e0 = 8;
  local_d8 = 0;
  local_88 = param_3;
  if (*(long *)(param_8 + 0x18) == -1) {
    if (*(long *)(param_8 + 0x88) != -1) goto LAB_005a78b3;
LAB_005a7246:
    if (*(long *)(param_8 + 0xe0) == -1) goto LAB_005a7c06;
LAB_005a7254:
    lVar10 = local_d8;
    if (*(char *)(param_8 + 0x15c) == '\0') {
      lVar16 = 0x5a;
      puVar9 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(0x5a);
      uVar12 = _UNK_00173a19;
      if (puVar9 != (undefined4 *)0x0) {
        *(ulong *)((long)puVar9 + 0x4a) = CONCAT26(_UNK_00173a17,_DAT_00173a11);
        *(undefined8 *)((long)puVar9 + 0x52) = uVar12;
        uVar12 = CONCAT62(_DAT_00173a11,_UNK_00173a0f);
        *(undefined8 *)(puVar9 + 0x10) = _DAT_00173a07;
        *(undefined8 *)(puVar9 + 0x12) = uVar12;
        uVar12 = _UNK_001739ff;
        *(undefined8 *)(puVar9 + 0xc) = _DAT_001739f7;
        *(undefined8 *)(puVar9 + 0xe) = uVar12;
        uVar12 = _UNK_001739ef;
        *(undefined8 *)(puVar9 + 8) = _DAT_001739e7;
        *(undefined8 *)(puVar9 + 10) = uVar12;
        uVar12 = _UNK_001739df;
        *(undefined8 *)(puVar9 + 4) = _DAT_001739d7;
        *(undefined8 *)(puVar9 + 6) = uVar12;
        uVar4 = _UNK_001739d3;
        uVar3 = _UNK_001739cf;
        uVar2 = _UNK_001739cb;
        *puVar9 = _DAT_001739c7;
        puVar9[1] = uVar2;
        puVar9[2] = uVar3;
        puVar9[3] = uVar4;
        pppppppuVar11 = (undefined8 *******)0x5a;
        goto LAB_005a732a;
      }
    }
    else {
      lVar16 = 0x61;
      puVar9 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(0x61);
      uVar12 = _UNK_00173a79;
      if (puVar9 != (undefined4 *)0x0) {
        *(undefined8 *)(puVar9 + 0x14) = _DAT_00173a71;
        *(undefined8 *)(puVar9 + 0x16) = uVar12;
        uVar12 = _UNK_00173a69;
        *(undefined8 *)(puVar9 + 0x10) = _DAT_00173a61;
        *(undefined8 *)(puVar9 + 0x12) = uVar12;
        uVar12 = _UNK_00173a59;
        *(undefined8 *)(puVar9 + 0xc) = _DAT_00173a51;
        *(undefined8 *)(puVar9 + 0xe) = uVar12;
        uVar12 = _UNK_00173a49;
        *(undefined8 *)(puVar9 + 8) = _DAT_00173a41;
        *(undefined8 *)(puVar9 + 10) = uVar12;
        uVar12 = _UNK_00173a39;
        *(undefined8 *)(puVar9 + 4) = _DAT_00173a31;
        *(undefined8 *)(puVar9 + 6) = uVar12;
        uVar4 = _UNK_00173a2d;
        uVar3 = _UNK_00173a29;
        uVar2 = _UNK_00173a25;
        *puVar9 = _DAT_00173a21;
        puVar9[1] = uVar2;
        puVar9[2] = uVar3;
        puVar9[3] = uVar4;
        *(undefined1 *)(puVar9 + 0x18) = 0x2e;
        pppppppuVar11 = (undefined8 *******)0x61;
LAB_005a732a:
        local_168 = pppppppuVar11;
        uStack_160 = puVar9;
        local_158 = pppppppuVar11;
        if (*(long *)(param_8 + 0xf8) != -1) {
          local_108 = (undefined8 *******)(param_8 + 0xf8);
          local_148 = (undefined8 *******)&local_108;
          uStack_140 = (undefined4 *)&LAB_0062ad20;
                    /* try { // try from 005a7367 to 005a73fb has its CatchHandler @ 005a9223 */
          FUN_00651c70(&local_128,&DAT_001658d9,&local_148);
          pppppppuVar6 = local_118;
          puVar1 = uStack_120;
          pppppppuVar17 = local_128;
          if (local_118 != (undefined8 *******)0x0) {
                    /* try { // try from 005a8d2f to 005a8d47 has its CatchHandler @ 005a900f */
            FUN_002ca600(&local_168,pppppppuVar11,local_118,1,1);
            pppppppuVar11 = local_158;
            puVar9 = uStack_160;
            (*(code *)PTR_memcpy_00713ae8)
                      ((undefined1 *)((long)uStack_160 + (long)local_158),puVar1,pppppppuVar6);
            pppppppuVar11 = (undefined8 *******)((long)pppppppuVar11 + (long)pppppppuVar6);
          }
          local_158 = pppppppuVar11;
          if (pppppppuVar17 != (undefined8 *******)0x0) {
            (*(code *)PTR_free_00713af8)(puVar1);
          }
        }
        if (*(long *)(param_8 + 0x110) != -1) {
          local_108 = (undefined8 *******)(param_8 + 0x110);
          local_148 = (undefined8 *******)&local_108;
          uStack_140 = (undefined4 *)&LAB_0062ad20;
          FUN_00651c70(&local_128,&DAT_0016335d,&local_148);
          pppppppuVar6 = local_118;
          puVar1 = uStack_120;
          pppppppuVar17 = local_128;
          if ((undefined8 *******)((long)local_168 - (long)pppppppuVar11) < local_118) {
                    /* try { // try from 005a8d9d to 005a8db5 has its CatchHandler @ 005a900b */
            FUN_002ca600(&local_168,pppppppuVar11,local_118,1,1);
            pppppppuVar11 = local_158;
            puVar9 = uStack_160;
LAB_005a7420:
            (*(code *)PTR_memcpy_00713ae8)
                      ((undefined1 *)((long)puVar9 + (long)pppppppuVar11),puVar1,pppppppuVar6);
          }
          else if (local_118 != (undefined8 *******)0x0) goto LAB_005a7420;
          if (pppppppuVar17 != (undefined8 *******)0x0) {
            (*(code *)PTR_free_00713af8)(puVar1);
          }
          pppppppuVar11 = (undefined8 *******)((long)pppppppuVar11 + (long)pppppppuVar6);
          lVar10 = local_d8;
          puVar9 = uStack_160;
        }
        pppppppuVar17 = local_168;
        if (lVar10 == local_e8) {
                    /* try { // try from 005a7466 to 005a7472 has its CatchHandler @ 005a9177 */
          FUN_006b2570(&local_e8);
        }
        *(undefined8 ********)(local_e0 + lVar10 * 0x18) = pppppppuVar17;
        *(undefined4 **)(local_e0 + 8 + lVar10 * 0x18) = puVar9;
        *(undefined8 ********)(local_e0 + 0x10 + lVar10 * 0x18) = pppppppuVar11;
        local_d8 = lVar10 + 1;
        if (*(long *)(param_8 + 0x160) != -1) goto LAB_005a7c14;
        goto LAB_005a74a6;
      }
    }
  }
  else {
    lVar16 = 0x56;
    puVar9 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(0x56);
    uVar12 = _UNK_00173956;
    if (puVar9 != (undefined4 *)0x0) {
      *(undefined8 *)(puVar9 + 0x10) = _DAT_0017394e;
      *(undefined8 *)(puVar9 + 0x12) = uVar12;
      uVar12 = _UNK_00173946;
      *(undefined8 *)(puVar9 + 0xc) = _DAT_0017393e;
      *(undefined8 *)(puVar9 + 0xe) = uVar12;
      uVar12 = _UNK_00173936;
      *(undefined8 *)(puVar9 + 8) = _DAT_0017392e;
      *(undefined8 *)(puVar9 + 10) = uVar12;
      uVar12 = _UNK_00173926;
      *(undefined8 *)(puVar9 + 4) = _DAT_0017391e;
      *(undefined8 *)(puVar9 + 6) = uVar12;
      uVar4 = _UNK_0017391a;
      uVar3 = _UNK_00173916;
      uVar2 = _UNK_00173912;
      *puVar9 = _DAT_0017390e;
      puVar9[1] = uVar2;
      puVar9[2] = uVar3;
      puVar9[3] = uVar4;
      *(undefined8 *)((long)puVar9 + 0x4e) = 0x2e73656972657571;
      local_148 = (undefined8 *******)0x56;
      local_138 = (undefined8 *******)0x56;
      uStack_140 = puVar9;
      if (*(long *)(param_8 + 0x28) == 0) {
        pppppppuVar11 = (undefined8 *******)0x56;
      }
      else {
                    /* try { // try from 005a7193 to 005a71a9 has its CatchHandler @ 005a9265 */
        FUN_00242c80(&local_128,*(undefined8 *)(param_8 + 0x20),*(long *)(param_8 + 0x28),", ",2);
        local_108 = (undefined8 *******)&local_168;
        local_158 = local_118;
        local_168 = local_128;
        uStack_160 = uStack_120;
        uStack_100 = (undefined4 *)&LAB_0064aec0;
                    /* try { // try from 005a71d1 to 005a71e6 has its CatchHandler @ 005a91c2 */
        FUN_00651c70(&local_128,&DAT_001679fc,&local_108);
        if (local_168 != (undefined8 *******)0x0) {
          (*(code *)PTR_free_00713af8)(uStack_160);
        }
        pppppppuVar6 = local_118;
        puVar1 = uStack_120;
        pppppppuVar17 = local_128;
        if (local_118 == (undefined8 *******)0x0) {
          pppppppuVar11 = (undefined8 *******)0x56;
        }
        else {
                    /* try { // try from 005a8bdf to 005a8bfb has its CatchHandler @ 005a9056 */
          FUN_002ca600(&local_148,0x56,local_118,1,1);
          pppppppuVar11 = local_138;
          puVar9 = uStack_140;
          (*(code *)PTR_memcpy_00713ae8)
                    ((undefined1 *)((long)uStack_140 + (long)local_138),puVar1,pppppppuVar6);
          pppppppuVar11 = (undefined8 *******)((long)pppppppuVar11 + (long)pppppppuVar6);
        }
        local_138 = pppppppuVar11;
        if (pppppppuVar17 != (undefined8 *******)0x0) {
          (*(code *)PTR_free_00713af8)(puVar1);
        }
      }
      if (*(long *)(param_8 + 0x40) != 0) {
                    /* try { // try from 005a7695 to 005a76ab has its CatchHandler @ 005a9265 */
        FUN_00242c80(&local_128,*(undefined8 *)(param_8 + 0x38),*(long *)(param_8 + 0x40),", ",2);
        local_158 = local_118;
        local_168 = local_128;
        uStack_160 = uStack_120;
        uStack_100 = (undefined4 *)&LAB_0064aec0;
                    /* try { // try from 005a76d3 to 005a76e8 has its CatchHandler @ 005a91bd */
        local_108 = (undefined8 *******)&local_168;
        FUN_00651c70(&local_128,&DAT_00165ce3,&local_108);
        if (local_168 != (undefined8 *******)0x0) {
          (*(code *)PTR_free_00713af8)(uStack_160);
        }
        pppppppuVar6 = local_118;
        puVar1 = uStack_120;
        pppppppuVar17 = local_128;
        if ((undefined8 *******)((long)local_148 - (long)pppppppuVar11) < local_118) {
                    /* try { // try from 005a8c2c to 005a8c46 has its CatchHandler @ 005a9054 */
          FUN_002ca600(&local_148,pppppppuVar11,local_118,1,1);
          puVar9 = uStack_140;
          pppppppuVar11 = local_138;
LAB_005a7720:
          (*(code *)PTR_memcpy_00713ae8)
                    ((undefined1 *)((long)puVar9 + (long)pppppppuVar11),puVar1,pppppppuVar6);
        }
        else if (local_118 != (undefined8 *******)0x0) goto LAB_005a7720;
        pppppppuVar11 = (undefined8 *******)((long)pppppppuVar11 + (long)pppppppuVar6);
        local_138 = pppppppuVar11;
        if (pppppppuVar17 != (undefined8 *******)0x0) {
          (*(code *)PTR_free_00713af8)(puVar1);
        }
      }
      if (*(long *)(param_8 + 0x48) != -1) {
        local_108 = (undefined8 *******)(param_8 + 0x48);
        local_168 = (undefined8 *******)&local_108;
        uStack_160 = (undefined4 *)&LAB_0062ad20;
                    /* try { // try from 005a7771 to 005a7784 has its CatchHandler @ 005a9265 */
        FUN_00651c70(&local_128,&DAT_00169934,&local_168);
        pppppppuVar6 = local_118;
        puVar9 = uStack_120;
        pppppppuVar17 = local_128;
        if ((undefined8 *******)((long)local_148 - (long)pppppppuVar11) < local_118) {
                    /* try { // try from 005a8c56 to 005a8c70 has its CatchHandler @ 005a9047 */
          FUN_002ca600(&local_148,pppppppuVar11,local_118,1,1);
          pppppppuVar11 = local_138;
LAB_005a77aa:
          (*(code *)PTR_memcpy_00713ae8)
                    ((undefined1 *)((long)uStack_140 + (long)pppppppuVar11),puVar9,pppppppuVar6);
        }
        else if (local_118 != (undefined8 *******)0x0) goto LAB_005a77aa;
        pppppppuVar11 = (undefined8 *******)((long)pppppppuVar11 + (long)pppppppuVar6);
        local_138 = pppppppuVar11;
        if (pppppppuVar17 != (undefined8 *******)0x0) {
          (*(code *)PTR_free_00713af8)(puVar9);
        }
      }
      if (*(char *)(param_8 + 0x68) != -1) {
        local_108 = (undefined8 *******)(param_8 + 0x68);
        local_168 = (undefined8 *******)&local_108;
        uStack_160 = (undefined4 *)&LAB_0062ad10;
                    /* try { // try from 005a77f9 to 005a780c has its CatchHandler @ 005a9265 */
        FUN_00651c70(&local_128,&DAT_00166874,&local_168);
        pppppppuVar6 = local_118;
        puVar9 = uStack_120;
        pppppppuVar17 = local_128;
        if ((undefined8 *******)((long)local_148 - (long)pppppppuVar11) < local_118) {
                    /* try { // try from 005a8c7b to 005a8c95 has its CatchHandler @ 005a9045 */
          FUN_002ca600(&local_148,pppppppuVar11,local_118,1,1);
          pppppppuVar11 = local_138;
LAB_005a7832:
          (*(code *)PTR_memcpy_00713ae8)
                    ((undefined1 *)((long)uStack_140 + (long)pppppppuVar11),puVar9,pppppppuVar6);
        }
        else if (local_118 != (undefined8 *******)0x0) goto LAB_005a7832;
        if (pppppppuVar17 != (undefined8 *******)0x0) {
          (*(code *)PTR_free_00713af8)(puVar9);
        }
        pppppppuVar11 = (undefined8 *******)((long)pppppppuVar11 + (long)pppppppuVar6);
      }
      lVar16 = local_d8;
      puVar9 = uStack_140;
      pppppppuVar17 = local_148;
      if (local_d8 == local_e8) {
                    /* try { // try from 005a7873 to 005a787f has its CatchHandler @ 005a9175 */
        FUN_006b2570(&local_e8);
      }
      *(undefined8 ********)(local_e0 + lVar16 * 0x18) = pppppppuVar17;
      *(undefined4 **)(local_e0 + 8 + lVar16 * 0x18) = puVar9;
      *(undefined8 ********)(local_e0 + 0x10 + lVar16 * 0x18) = pppppppuVar11;
      local_d8 = lVar16 + 1;
      if (*(long *)(param_8 + 0x88) == -1) goto LAB_005a7246;
LAB_005a78b3:
      lVar16 = 99;
      puVar9 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(99);
      uVar12 = _UNK_001739bc;
      if (puVar9 != (undefined4 *)0x0) {
        *(undefined8 *)(puVar9 + 0x14) = _DAT_001739b4;
        *(undefined8 *)(puVar9 + 0x16) = uVar12;
        uVar12 = _UNK_001739ac;
        *(undefined8 *)(puVar9 + 0x10) = _DAT_001739a4;
        *(undefined8 *)(puVar9 + 0x12) = uVar12;
        uVar12 = _UNK_0017399c;
        *(undefined8 *)(puVar9 + 0xc) = _DAT_00173994;
        *(undefined8 *)(puVar9 + 0xe) = uVar12;
        uVar12 = _UNK_0017398c;
        *(undefined8 *)(puVar9 + 8) = _DAT_00173984;
        *(undefined8 *)(puVar9 + 10) = uVar12;
        uVar12 = _UNK_0017397c;
        *(undefined8 *)(puVar9 + 4) = _DAT_00173974;
        *(undefined8 *)(puVar9 + 6) = uVar12;
        uVar4 = _UNK_00173970;
        uVar3 = _UNK_0017396c;
        uVar2 = _UNK_00173968;
        *puVar9 = _DAT_00173964;
        puVar9[1] = uVar2;
        puVar9[2] = uVar3;
        puVar9[3] = uVar4;
        *(undefined4 *)((long)puVar9 + 0x5f) = 0x2e736567;
        local_148 = (undefined8 *******)0x63;
        local_138 = (undefined8 *******)0x63;
        uStack_140 = puVar9;
        if (*(long *)(param_8 + 200) == 0) {
          pppppppuVar11 = (undefined8 *******)0x63;
          lVar16 = *(long *)(param_8 + 0x98);
joined_r0x005a7add:
          local_138 = pppppppuVar11;
          if (lVar16 != 0) goto LAB_005a79fb;
LAB_005a7ae3:
          lVar16 = *(long *)(param_8 + 0xb0);
        }
        else {
                    /* try { // try from 005a7946 to 005a795c has its CatchHandler @ 005a9263 */
          FUN_00242c80(&local_128,*(undefined8 *)(param_8 + 0xc0),*(long *)(param_8 + 200),", ",2);
          local_158 = local_118;
          local_168 = local_128;
          uStack_160 = uStack_120;
          uStack_100 = (undefined4 *)&LAB_0064aec0;
                    /* try { // try from 005a7984 to 005a7999 has its CatchHandler @ 005a91b8 */
          local_108 = (undefined8 *******)&local_168;
          FUN_00651c70(&local_128,&DAT_00165cfa,&local_108);
          if (local_168 != (undefined8 *******)0x0) {
            (*(code *)PTR_free_00713af8)(uStack_160);
          }
          pppppppuVar11 = local_118;
          puVar1 = uStack_120;
          pppppppuVar17 = local_128;
          if (local_118 == (undefined8 *******)0x0) {
            local_138 = (undefined8 *******)0x63;
            pppppppuVar11 = local_138;
          }
          else {
                    /* try { // try from 005a8ca0 to 005a8cbc has its CatchHandler @ 005a902b */
            FUN_002ca600(&local_148,99,local_118,1,1);
            pppppppuVar6 = local_138;
            puVar9 = uStack_140;
            (*(code *)PTR_memcpy_00713ae8)
                      ((undefined1 *)((long)uStack_140 + (long)local_138),puVar1,pppppppuVar11);
            pppppppuVar11 = (undefined8 *******)((long)pppppppuVar6 + (long)pppppppuVar11);
          }
          if (pppppppuVar17 == (undefined8 *******)0x0) {
            lVar16 = *(long *)(param_8 + 0x98);
            goto joined_r0x005a7add;
          }
          local_138 = pppppppuVar11;
          (*(code *)PTR_free_00713af8)(puVar1);
          lVar16 = *(long *)(param_8 + 0x98);
          if (lVar16 == 0) goto LAB_005a7ae3;
LAB_005a79fb:
                    /* try { // try from 005a7a02 to 005a7a18 has its CatchHandler @ 005a9263 */
          FUN_00242c80(&local_128,*(undefined8 *)(param_8 + 0x90),lVar16,", ",2);
          local_158 = local_118;
          local_168 = local_128;
          uStack_160 = uStack_120;
          uStack_100 = (undefined4 *)&LAB_0064aec0;
                    /* try { // try from 005a7a40 to 005a7a55 has its CatchHandler @ 005a91b3 */
          local_108 = (undefined8 *******)&local_168;
          FUN_00651c70(&local_128,&DAT_001679fc,&local_108);
          if (local_168 != (undefined8 *******)0x0) {
            (*(code *)PTR_free_00713af8)(uStack_160);
          }
          pppppppuVar6 = local_118;
          puVar1 = uStack_120;
          pppppppuVar17 = local_128;
          if ((undefined8 *******)((long)local_148 - (long)pppppppuVar11) < local_118) {
                    /* try { // try from 005a8d05 to 005a8d1f has its CatchHandler @ 005a9029 */
            FUN_002ca600(&local_148,pppppppuVar11,local_118,1,1);
            pppppppuVar11 = local_138;
            puVar9 = uStack_140;
LAB_005a7a8d:
            (*(code *)PTR_memcpy_00713ae8)
                      ((undefined1 *)((long)puVar9 + (long)pppppppuVar11),puVar1,pppppppuVar6);
          }
          else if (local_118 != (undefined8 *******)0x0) goto LAB_005a7a8d;
          pppppppuVar11 = (undefined8 *******)((long)pppppppuVar11 + (long)pppppppuVar6);
          local_138 = pppppppuVar11;
          if (pppppppuVar17 != (undefined8 *******)0x0) {
            (*(code *)PTR_free_00713af8)(puVar1);
          }
          lVar16 = *(long *)(param_8 + 0xb0);
        }
        if (lVar16 != 0) {
                    /* try { // try from 005a7afa to 005a7b10 has its CatchHandler @ 005a9263 */
          FUN_00242c80(&local_128,*(undefined8 *)(param_8 + 0xa8),lVar16,", ",2);
          local_158 = local_118;
          local_168 = local_128;
          uStack_160 = uStack_120;
          uStack_100 = (undefined4 *)&LAB_0064aec0;
                    /* try { // try from 005a7b38 to 005a7b4d has its CatchHandler @ 005a91ae */
          local_108 = (undefined8 *******)&local_168;
          FUN_00651c70(&local_128,&DAT_00165ce3,&local_108);
          if (local_168 != (undefined8 *******)0x0) {
            (*(code *)PTR_free_00713af8)(uStack_160);
          }
          pppppppuVar6 = local_118;
          puVar9 = uStack_120;
          pppppppuVar17 = local_128;
          if ((undefined8 *******)((long)local_148 - (long)pppppppuVar11) < local_118) {
                    /* try { // try from 005a8d78 to 005a8d92 has its CatchHandler @ 005a900d */
            FUN_002ca600(&local_148,pppppppuVar11,local_118,1,1);
            pppppppuVar11 = local_138;
LAB_005a7b85:
            (*(code *)PTR_memcpy_00713ae8)
                      ((undefined1 *)((long)uStack_140 + (long)pppppppuVar11),puVar9,pppppppuVar6);
          }
          else if (local_118 != (undefined8 *******)0x0) goto LAB_005a7b85;
          pppppppuVar11 = (undefined8 *******)((long)pppppppuVar11 + (long)pppppppuVar6);
          if (pppppppuVar17 != (undefined8 *******)0x0) {
            (*(code *)PTR_free_00713af8)(puVar9);
          }
        }
        lVar16 = local_d8;
        puVar9 = uStack_140;
        pppppppuVar17 = local_148;
        if (local_d8 == local_e8) {
                    /* try { // try from 005a7bc6 to 005a7bd2 has its CatchHandler @ 005a9173 */
          FUN_006b2570(&local_e8);
        }
        *(undefined8 ********)(local_e0 + lVar16 * 0x18) = pppppppuVar17;
        *(undefined4 **)(local_e0 + 8 + lVar16 * 0x18) = puVar9;
        *(undefined8 ********)(local_e0 + 0x10 + lVar16 * 0x18) = pppppppuVar11;
        local_d8 = lVar16 + 1;
        if (*(long *)(param_8 + 0xe0) != -1) goto LAB_005a7254;
LAB_005a7c06:
        if (*(long *)(param_8 + 0x160) == -1) {
LAB_005a74a6:
          pppppppuVar11 = *(undefined8 ********)(param_8 + 0x10);
          local_d0 = local_d8;
          if (pppppppuVar11 == (undefined8 *******)0x0) goto LAB_005a820e;
LAB_005a74bb:
          ppppppuVar14 = *(undefined8 *******)(param_8 + 8);
          lVar16 = (long)pppppppuVar11 * 0x18;
          local_d8 = local_d0;
          puVar9 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(lVar16);
          if (puVar9 != (undefined4 *)0x0) {
            pppppppuVar17 = (undefined8 *******)0x0;
            local_148 = pppppppuVar11;
            uStack_140 = puVar9;
            do {
              local_118 = (undefined8 *******)(ppppppuVar14 + 6);
              uStack_120 = (undefined4 *)&LAB_0064aec0;
              local_110 = &LAB_0064aec0;
              local_128 = (undefined8 *******)ppppppuVar14;
                    /* try { // try from 005a7518 to 005a7529 has its CatchHandler @ 005a92c9 */
              FUN_00651c70(&local_168,&DAT_00162da5,&local_128);
              puVar1 = uStack_140;
              *(undefined8 ********)(puVar9 + 4) = local_158;
              *puVar9 = (undefined4)local_168;
              puVar9[1] = local_168._4_4_;
              puVar9[2] = (undefined4)uStack_160;
              puVar9[3] = uStack_160._4_4_;
              pppppppuVar17 = (undefined8 *******)((long)pppppppuVar17 + 1);
              puVar9 = puVar9 + 6;
              ppppppuVar14 = ppppppuVar14 + 0x1b;
            } while (pppppppuVar11 != pppppppuVar17);
            local_108 = local_148;
            uStack_100 = uStack_140;
                    /* try { // try from 005a7561 to 005a757d has its CatchHandler @ 005a920c */
            local_f8 = pppppppuVar11;
            FUN_00242c80(&local_128,uStack_140,pppppppuVar11,", ",2);
            local_158 = local_118;
            local_168 = local_128;
            uStack_160 = uStack_120;
            local_128 = (undefined8 *******)&PTR_s_cragurls_0070a118;
            uStack_120 = (undefined4 *)&LAB_0062ad60;
            local_110 = &LAB_0064aec0;
                    /* try { // try from 005a75b6 to 005a75cb has its CatchHandler @ 005a91f5 */
            local_118 = (undefined8 *******)&local_168;
            FUN_00651c70(&local_148,&DAT_00165d0d,&local_128);
            if (local_168 != (undefined8 *******)0x0) {
              (*(code *)PTR_free_00713af8)(uStack_160);
            }
            pppppppuVar6 = local_138;
            puVar9 = uStack_140;
            pppppppuVar17 = local_148;
            local_168 = local_148;
            uStack_160 = uStack_140;
            local_158 = local_138;
            lVar16 = *(long *)(param_8 + 0x208);
            if (lVar16 != -1) {
              lVar10 = 3;
              if (lVar16 < 0) {
                lVar10 = lVar16;
              }
                    /* WARNING: Could not recover jumptable at 0x005a7631. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(code *)(&DAT_0015c660 + *(int *)(&DAT_0015c660 + lVar10 * 4)))();
              return;
            }
            if (local_d0 == local_e8) {
                    /* try { // try from 005a877f to 005a878b has its CatchHandler @ 005a913a */
              FUN_006b2570(&local_e8);
            }
            *(undefined8 ********)(local_e0 + local_d0 * 0x18) = pppppppuVar17;
            *(undefined4 **)(local_e0 + 8 + local_d0 * 0x18) = puVar9;
            *(undefined8 ********)(local_e0 + 0x10 + local_d0 * 0x18) = pppppppuVar6;
            puVar5 = PTR_free_00713af8;
            lVar16 = local_d0 + 1;
            local_d8 = lVar16;
            if (pppppppuVar11 != (undefined8 *******)0x0) {
              puVar15 = (undefined8 *)(puVar1 + 2);
              do {
                if (puVar15[-1] != 0) {
                  (*(code *)puVar5)(*puVar15);
                }
                puVar15 = puVar15 + 3;
                pppppppuVar11 = (undefined8 *******)((long)pppppppuVar11 + -1);
              } while (pppppppuVar11 != (undefined8 *******)0x0);
            }
            if (local_108 != (undefined8 *******)0x0) {
              (*(code *)PTR_free_00713af8)(puVar1);
            }
            lVar10 = *(long *)(param_8 + 0x1b8);
            local_d0 = lVar16;
            lVar13 = local_88;
            goto joined_r0x005a8814;
          }
LAB_005a8f89:
          uVar12 = 8;
          goto LAB_005a891d;
        }
LAB_005a7c14:
        lVar16 = 0x9d;
        puVar9 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(0x9d);
        if (puVar9 == (undefined4 *)0x0) goto LAB_005a8f7f;
        pppppppuVar11 = (undefined8 *******)0x9d;
        (*(code *)PTR_memcpy_00713ae8)(puVar9,&DAT_00173a82,0x9d);
        local_c8 = (undefined8 *******)0x9d;
        local_b8 = (undefined8 *******)0x9d;
        puStack_c0 = puVar9;
        if (*(long *)(param_8 + 0x170) != 0) {
                    /* try { // try from 005a7c82 to 005a7c98 has its CatchHandler @ 005a9241 */
          FUN_00242c80(&local_128,*(undefined8 *)(param_8 + 0x168),*(long *)(param_8 + 0x170),", ",2
                      );
          local_158 = local_118;
          local_168 = local_128;
          uStack_160 = uStack_120;
          uStack_140 = (undefined4 *)&LAB_0064aec0;
                    /* try { // try from 005a7cc0 to 005a7cd5 has its CatchHandler @ 005a9190 */
          local_148 = (undefined8 *******)&local_168;
          FUN_00651c70(&local_128,&DAT_00168af5,&local_148);
          if (local_168 != (undefined8 *******)0x0) {
            (*(code *)PTR_free_00713af8)(uStack_160);
          }
          pppppppuVar6 = local_118;
          puVar1 = uStack_120;
          pppppppuVar17 = local_128;
          if (local_118 == (undefined8 *******)0x0) {
            pppppppuVar11 = (undefined8 *******)0x9d;
          }
          else {
                    /* try { // try from 005a8dc5 to 005a8de4 has its CatchHandler @ 005a8ff1 */
            FUN_002ca600(&local_c8,0x9d,local_118,1,1);
            pppppppuVar11 = local_b8;
            puVar9 = puStack_c0;
            (*(code *)PTR_memcpy_00713ae8)
                      ((undefined1 *)((long)puStack_c0 + (long)local_b8),puVar1,pppppppuVar6);
            pppppppuVar11 = (undefined8 *******)((long)pppppppuVar11 + (long)pppppppuVar6);
          }
          local_b8 = pppppppuVar11;
          if (pppppppuVar17 != (undefined8 *******)0x0) {
            (*(code *)PTR_free_00713af8)(puVar1);
          }
        }
        if (*(char *)(param_8 + 0x1a8) != '\0') {
          local_148 = (undefined8 *******)CONCAT44(local_148._4_4_,*(undefined4 *)(param_8 + 0x1ac))
          ;
          local_168 = (undefined8 *******)&local_148;
          uStack_160 = (undefined4 *)&LAB_0065c1e0;
                    /* try { // try from 005a7d54 to 005a7d67 has its CatchHandler @ 005a9241 */
          FUN_00651c70(&local_128,&DAT_00162122,&local_168);
          pppppppuVar6 = local_118;
          puVar1 = uStack_120;
          pppppppuVar17 = local_128;
          if ((undefined8 *******)((long)local_c8 - (long)pppppppuVar11) < local_118) {
                    /* try { // try from 005a8e6e to 005a8e8b has its CatchHandler @ 005a8fc8 */
            FUN_002ca600(&local_c8,pppppppuVar11,local_118,1,1);
            pppppppuVar11 = local_b8;
            puVar9 = puStack_c0;
LAB_005a7d90:
            (*(code *)PTR_memcpy_00713ae8)
                      ((undefined1 *)((long)puVar9 + (long)pppppppuVar11),puVar1,pppppppuVar6);
          }
          else if (local_118 != (undefined8 *******)0x0) goto LAB_005a7d90;
          pppppppuVar11 = (undefined8 *******)((long)pppppppuVar11 + (long)pppppppuVar6);
          local_b8 = pppppppuVar11;
          if (pppppppuVar17 != (undefined8 *******)0x0) {
            (*(code *)PTR_free_00713af8)(puVar1);
          }
        }
        if (*(long *)(param_8 + 400) != -1) {
          local_148 = (undefined8 *******)(param_8 + 400);
          local_168 = (undefined8 *******)&local_148;
          uStack_160 = (undefined4 *)&LAB_0062ad20;
                    /* try { // try from 005a7df2 to 005a7e05 has its CatchHandler @ 005a9241 */
          FUN_00651c70(&local_128,&DAT_001660f2,&local_168);
          pppppppuVar6 = local_118;
          puVar9 = uStack_120;
          pppppppuVar17 = local_128;
          if ((undefined8 *******)((long)local_c8 - (long)pppppppuVar11) < local_118) {
                    /* try { // try from 005a8e1e to 005a8e3b has its CatchHandler @ 005a8fd7 */
            FUN_002ca600(&local_c8,pppppppuVar11,local_118,1,1);
            pppppppuVar11 = local_b8;
LAB_005a7e2e:
            (*(code *)PTR_memcpy_00713ae8)
                      ((undefined1 *)((long)puStack_c0 + (long)pppppppuVar11),puVar9,pppppppuVar6);
          }
          else if (local_118 != (undefined8 *******)0x0) goto LAB_005a7e2e;
          pppppppuVar11 = (undefined8 *******)((long)pppppppuVar11 + (long)pppppppuVar6);
          local_b8 = pppppppuVar11;
          if (pppppppuVar17 != (undefined8 *******)0x0) {
            (*(code *)PTR_free_00713af8)(puVar9);
          }
        }
        puVar9 = puStack_c0;
        pppppppuVar17 = local_c8;
        lVar16 = local_d8;
        if (local_d8 == local_e8) {
                    /* try { // try from 005a7e80 to 005a7e8c has its CatchHandler @ 005a9171 */
          FUN_006b2570(&local_e8);
        }
        *(undefined8 ********)(local_e0 + lVar16 * 0x18) = pppppppuVar17;
        *(undefined4 **)(local_e0 + 8 + lVar16 * 0x18) = puVar9;
        local_70 = local_e0;
        *(undefined8 ********)(local_e0 + 0x10 + lVar16 * 0x18) = pppppppuVar11;
        local_d8 = lVar16 + 1;
        if (*(long *)(param_8 + 0x188) != 0) {
          lVar10 = *(long *)(param_8 + 0x180);
          local_68 = *(long *)(param_8 + 0x188) * 0x68;
          lVar16 = lVar16 * 0x18 + 0x28;
          lVar13 = 0;
          do {
            lVar8 = local_d8;
                    /* try { // try from 005a7f61 to 005a7f6c has its CatchHandler @ 005a92ad */
            FUN_003f76e0(&local_148,0,*(undefined8 *)(lVar10 + 8 + lVar13),
                         *(undefined8 *)(lVar10 + 0x10 + lVar13));
                    /* try { // try from 005a7f77 to 005a7f80 has its CatchHandler @ 005a92ab */
            FUN_003f76e0(&local_168,0,*(undefined8 *)(lVar10 + 0x20 + lVar13),
                         *(undefined8 *)(lVar10 + 0x28 + lVar13));
            local_128 = (undefined8 *******)&local_148;
            uStack_120 = (undefined4 *)&LAB_0064aec0;
            local_110 = &LAB_0064aec0;
                    /* try { // try from 005a7fa1 to 005a7fb4 has its CatchHandler @ 005a9294 */
            local_118 = (undefined8 *******)&local_168;
            FUN_00651c70(&local_108,&DAT_00166bc1,&local_128);
            if (local_168 != (undefined8 *******)0x0) {
              (*(code *)PTR_free_00713af8)(uStack_160);
            }
            local_d0 = lVar8;
            if (local_148 != (undefined8 *******)0x0) {
              (*(code *)PTR_free_00713af8)(uStack_140);
            }
            local_148 = local_108;
            uStack_140 = uStack_100;
            local_138 = local_f8;
            if (*(long *)(lVar10 + 0x48 + lVar13) != -1) {
                    /* try { // try from 005a800c to 005a8015 has its CatchHandler @ 005a92af */
              FUN_003f76e0(&local_128,0,*(undefined8 *)(lVar10 + 0x50 + lVar13),
                           *(undefined8 *)(lVar10 + 0x58 + lVar13));
              uStack_100 = (undefined4 *)&LAB_0064aec0;
                    /* try { // try from 005a8027 to 005a803a has its CatchHandler @ 005a927a */
              local_108 = (undefined8 *******)&local_128;
              FUN_00651c70(&local_168,&DAT_0016688e,&local_108);
              if (local_128 != (undefined8 *******)0x0) {
                (*(code *)PTR_free_00713af8)(uStack_120);
              }
              pppppppuVar11 = local_158;
              puVar9 = uStack_160;
              local_90 = local_168;
              if ((undefined8 *******)((long)local_148 - (long)local_138) < local_158) {
                    /* try { // try from 005a81a7 to 005a81c1 has its CatchHandler @ 005a9090 */
                FUN_002ca600(&local_148,local_138,local_158,1,1);
LAB_005a807f:
                pppppppuVar17 = local_138;
                (*(code *)PTR_memcpy_00713ae8)
                          ((undefined1 *)((long)uStack_140 + (long)local_138),puVar9,pppppppuVar11);
              }
              else {
                pppppppuVar17 = local_138;
                if (local_158 != (undefined8 *******)0x0) goto LAB_005a807f;
              }
              local_138 = (undefined8 *******)((long)pppppppuVar17 + (long)pppppppuVar11);
              if (local_90 != (undefined8 *******)0x0) {
                (*(code *)PTR_free_00713af8)(puVar9);
              }
            }
            if (*(long *)(lVar10 + 0x40 + lVar13) == 0) {
              pppppppuVar11 = local_138;
            }
            else {
                    /* try { // try from 005a80ca to 005a80d3 has its CatchHandler @ 005a92af */
              FUN_003f76e0(&local_128,0,*(undefined8 *)(lVar10 + 0x38 + lVar13));
              uStack_100 = (undefined4 *)&LAB_0064aec0;
                    /* try { // try from 005a80e5 to 005a80f8 has its CatchHandler @ 005a927c */
              local_108 = (undefined8 *******)&local_128;
              FUN_00651c70(&local_168,&DAT_001644e6,&local_108);
              if (local_128 != (undefined8 *******)0x0) {
                (*(code *)PTR_free_00713af8)(uStack_120);
              }
              pppppppuVar17 = local_158;
              puVar9 = uStack_160;
              local_90 = local_168;
              if ((undefined8 *******)((long)local_148 - (long)local_138) < local_158) {
                    /* try { // try from 005a81cc to 005a81e6 has its CatchHandler @ 005a9070 */
                FUN_002ca600(&local_148,local_138,local_158,1,1);
LAB_005a813d:
                pppppppuVar11 = local_138;
                (*(code *)PTR_memcpy_00713ae8)
                          ((undefined1 *)((long)uStack_140 + (long)local_138),puVar9,pppppppuVar17);
              }
              else {
                pppppppuVar11 = local_138;
                if (local_158 != (undefined8 *******)0x0) goto LAB_005a813d;
              }
              pppppppuVar11 = (undefined8 *******)((long)pppppppuVar11 + (long)pppppppuVar17);
              if (local_90 != (undefined8 *******)0x0) {
                (*(code *)PTR_free_00713af8)(puVar9);
              }
            }
            puVar9 = uStack_140;
            pppppppuVar17 = local_148;
            if (local_d0 == local_e8) {
                    /* try { // try from 005a8195 to 005a81a1 has its CatchHandler @ 005a9267 */
              FUN_006b2570(&local_e8);
              local_70 = local_e0;
            }
            *(undefined8 ********)(local_70 + -0x10 + lVar16) = pppppppuVar17;
            *(undefined4 **)(local_70 + -8 + lVar16) = puVar9;
            *(undefined8 ********)(local_70 + lVar16) = pppppppuVar11;
            local_d8 = local_d0 + 1;
            lVar16 = lVar16 + 0x18;
            lVar13 = lVar13 + 0x68;
          } while (local_68 != lVar13);
        }
        pppppppuVar11 = *(undefined8 ********)(param_8 + 0x10);
        local_d0 = local_d8;
        if (pppppppuVar11 != (undefined8 *******)0x0) goto LAB_005a74bb;
LAB_005a820e:
        lVar10 = *(long *)(param_8 + 0x1b8);
        local_d8 = local_d0;
        lVar13 = local_88;
joined_r0x005a8814:
        lVar16 = local_d0;
        local_88 = lVar13;
        if (lVar10 != -3) {
          if (lVar10 == -2) {
            lVar16 = 0x71;
            puVar9 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(0x71);
            uVar12 = _UNK_00173be9;
            if (puVar9 != (undefined4 *)0x0) {
              *(undefined8 *)(puVar9 + 0x18) = _DAT_00173be1;
              *(undefined8 *)(puVar9 + 0x1a) = uVar12;
              uVar12 = _UNK_00173bd9;
              *(undefined8 *)(puVar9 + 0x14) = _DAT_00173bd1;
              *(undefined8 *)(puVar9 + 0x16) = uVar12;
              uVar12 = _UNK_00173bc9;
              *(undefined8 *)(puVar9 + 0x10) = _DAT_00173bc1;
              *(undefined8 *)(puVar9 + 0x12) = uVar12;
              uVar12 = _UNK_00173bb9;
              *(undefined8 *)(puVar9 + 0xc) = _DAT_00173bb1;
              *(undefined8 *)(puVar9 + 0xe) = uVar12;
              uVar12 = _UNK_00173ba9;
              *(undefined8 *)(puVar9 + 8) = _DAT_00173ba1;
              *(undefined8 *)(puVar9 + 10) = uVar12;
              uVar12 = _UNK_00173b99;
              *(undefined8 *)(puVar9 + 4) = _DAT_00173b91;
              *(undefined8 *)(puVar9 + 6) = uVar12;
              uVar4 = _UNK_00173b8d;
              uVar3 = _UNK_00173b89;
              uVar2 = _UNK_00173b85;
              *puVar9 = _DAT_00173b81;
              puVar9[1] = uVar2;
              puVar9[2] = uVar3;
              puVar9[3] = uVar4;
              *(undefined1 *)(puVar9 + 0x1c) = 0x2e;
              if (local_d0 == local_e8) {
                    /* try { // try from 005a88ab to 005a88b7 has its CatchHandler @ 005a90ee */
                FUN_006b2570(&local_e8);
              }
              *(undefined8 *)(local_e0 + local_d0 * 0x18) = 0x71;
              *(undefined4 **)(local_e0 + 8 + local_d0 * 0x18) = puVar9;
              *(undefined8 *)(local_e0 + 0x10 + local_d0 * 0x18) = 0x71;
              local_d8 = local_d0 + 1;
              lVar16 = local_d8;
              goto joined_r0x005a8b8a;
            }
          }
          else {
            local_c8 = (undefined8 *******)(param_8 + 0x1e8);
            lVar16 = 0x93;
            puVar9 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(0x93);
            if (puVar9 != (undefined4 *)0x0) {
              pppppppuVar11 = (undefined8 *******)0x93;
              (*(code *)PTR_memcpy_00713ae8)(puVar9,&DAT_00173bf2,0x93);
              local_148 = (undefined8 *******)0x93;
              local_138 = (undefined8 *******)0x93;
              uStack_140 = puVar9;
              if (lVar10 != -1) {
                local_108 = (undefined8 *******)(param_8 + 0x1b8);
                local_168 = (undefined8 *******)&local_108;
                uStack_160 = (undefined4 *)&LAB_0062ad20;
                    /* try { // try from 005a89ab to 005a8a24 has its CatchHandler @ 005a921e */
                FUN_00651c70(&local_128,&DAT_001644fb,&local_168);
                pppppppuVar6 = local_118;
                puVar1 = uStack_120;
                pppppppuVar17 = local_128;
                if (local_118 == (undefined8 *******)0x0) {
                  pppppppuVar11 = (undefined8 *******)0x93;
                }
                else {
                    /* try { // try from 005a8ea1 to 005a8ebd has its CatchHandler @ 005a8fc6 */
                  FUN_002ca600(&local_148,0x93,local_118,1,1);
                  pppppppuVar11 = local_138;
                  puVar9 = uStack_140;
                  (*(code *)PTR_memcpy_00713ae8)
                            ((undefined1 *)((long)uStack_140 + (long)local_138),puVar1,pppppppuVar6)
                  ;
                  pppppppuVar11 = (undefined8 *******)((long)pppppppuVar11 + (long)pppppppuVar6);
                }
                local_138 = pppppppuVar11;
                if (pppppppuVar17 != (undefined8 *******)0x0) {
                  (*(code *)PTR_free_00713af8)(puVar1);
                }
              }
              if (*(long *)(param_8 + 0x1d0) != -1) {
                FUN_003f76e0(&local_128,0,*(undefined8 *)(param_8 + 0x1d8),
                             *(undefined8 *)(param_8 + 0x1e0));
                uStack_100 = (undefined4 *)&LAB_0064aec0;
                    /* try { // try from 005a8a36 to 005a8a49 has its CatchHandler @ 005a9130 */
                local_108 = (undefined8 *******)&local_128;
                FUN_00651c70(&local_168,&DAT_001658ed,&local_108);
                if (local_128 != (undefined8 *******)0x0) {
                  (*(code *)PTR_free_00713af8)(uStack_120);
                }
                pppppppuVar6 = local_158;
                puVar1 = uStack_160;
                pppppppuVar17 = local_168;
                if ((undefined8 *******)((long)local_148 - (long)pppppppuVar11) < local_158) {
                    /* try { // try from 005a8eee to 005a8f08 has its CatchHandler @ 005a8fc4 */
                  FUN_002ca600(&local_148,pppppppuVar11,local_158,1,1);
                  pppppppuVar11 = local_138;
                  puVar9 = uStack_140;
LAB_005a8a81:
                  (*(code *)PTR_memcpy_00713ae8)
                            ((undefined1 *)((long)puVar9 + (long)pppppppuVar11),puVar1,pppppppuVar6)
                  ;
                }
                else if (local_158 != (undefined8 *******)0x0) goto LAB_005a8a81;
                pppppppuVar11 = (undefined8 *******)((long)pppppppuVar11 + (long)pppppppuVar6);
                local_138 = pppppppuVar11;
                if (pppppppuVar17 != (undefined8 *******)0x0) {
                  (*(code *)PTR_free_00713af8)(puVar1);
                }
              }
              local_168 = &local_c8;
              uStack_160 = (undefined4 *)&LAB_0062ad10;
                    /* try { // try from 005a8ac1 to 005a8ad4 has its CatchHandler @ 005a921e */
              FUN_00651c70(&local_128,&DAT_001618f3,&local_168);
              pppppppuVar6 = local_118;
              puVar9 = uStack_120;
              pppppppuVar17 = local_128;
              if ((undefined8 *******)((long)local_148 - (long)pppppppuVar11) < local_118) {
                    /* try { // try from 005a8e49 to 005a8e63 has its CatchHandler @ 005a8fca */
                FUN_002ca600(&local_148,pppppppuVar11,local_118,1,1);
                pppppppuVar11 = local_138;
LAB_005a8afa:
                (*(code *)PTR_memcpy_00713ae8)
                          ((undefined1 *)((long)uStack_140 + (long)pppppppuVar11),puVar9,
                           pppppppuVar6);
              }
              else if (local_118 != (undefined8 *******)0x0) goto LAB_005a8afa;
              if (pppppppuVar17 != (undefined8 *******)0x0) {
                (*(code *)PTR_free_00713af8)(puVar9);
              }
              lVar16 = local_d8;
              puVar9 = uStack_140;
              pppppppuVar17 = local_148;
              if (local_d8 == local_e8) {
                    /* try { // try from 005a8b3b to 005a8b47 has its CatchHandler @ 005a90d4 */
                FUN_006b2570(&local_e8);
              }
              *(undefined8 ********)(local_e0 + lVar16 * 0x18) = pppppppuVar17;
              *(undefined4 **)(local_e0 + 8 + lVar16 * 0x18) = puVar9;
              *(long *)(local_e0 + 0x10 + lVar16 * 0x18) = (long)pppppppuVar11 + (long)pppppppuVar6;
              local_d8 = lVar16 + 1;
              lVar16 = local_d8;
              goto joined_r0x005a8b8a;
            }
          }
          goto LAB_005a8f7f;
        }
joined_r0x005a8b8a:
        local_d0 = lVar16;
        if (param_10 == (undefined8 *******)0x0) {
          if (lVar16 != 0) goto LAB_005a8438;
LAB_005a890f:
          if (-1 < lVar13) goto LAB_005a84fb;
LAB_005a8918:
          uVar12 = 0;
        }
        else {
          lVar16 = (long)param_10 * 0x18;
          puVar9 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(lVar16);
          if (puVar9 == (undefined4 *)0x0) goto LAB_005a8f89;
          lVar16 = 0;
          pppppppuVar11 = (undefined8 *******)0x0;
          local_148 = param_10;
          uStack_140 = puVar9;
          do {
            local_108 = *(undefined8 ********)(param_9 + 8 + lVar16);
            uStack_100 = *(undefined4 **)(param_9 + 0x10 + lVar16);
            local_128 = &local_c8;
            uStack_120 = (undefined4 *)&LAB_006d3130;
            local_118 = (undefined8 *******)&local_108;
            local_110 = &LAB_006d3130;
            local_c8 = local_108;
            puStack_c0 = uStack_100;
                    /* try { // try from 005a82c5 to 005a82d6 has its CatchHandler @ 005a92c7 */
            FUN_00651c70(&local_168,&DAT_00160fcb,&local_128);
            puVar7 = uStack_140;
            *(undefined8 ********)((long)puVar9 + lVar16 + 0x10) = local_158;
            puVar1 = (undefined4 *)((long)puVar9 + lVar16);
            *puVar1 = (undefined4)local_168;
            puVar1[1] = local_168._4_4_;
            puVar1[2] = (undefined4)uStack_160;
            puVar1[3] = uStack_160._4_4_;
            pppppppuVar11 = (undefined8 *******)((long)pppppppuVar11 + 1);
            lVar16 = lVar16 + 0x18;
          } while (param_10 != pppppppuVar11);
          local_c8 = local_148;
          puStack_c0 = uStack_140;
          local_b8 = param_10;
                    /* try { // try from 005a831f to 005a833b has its CatchHandler @ 005a91e0 */
          FUN_00242c80(&local_128,uStack_140,param_10,", ",2);
          local_158 = local_118;
          local_168 = local_128;
          uStack_160 = uStack_120;
          uStack_120 = (undefined4 *)&LAB_0064aec0;
                    /* try { // try from 005a8363 to 005a8378 has its CatchHandler @ 005a91c9 */
          local_128 = (undefined8 *******)&local_168;
          FUN_00651c70(&local_108,&DAT_00173c85,&local_128);
          lVar13 = local_88;
          if (local_168 != (undefined8 *******)0x0) {
            (*(code *)PTR_free_00713af8)(uStack_160);
          }
          if (local_d0 == local_e8) {
                    /* try { // try from 005a83a5 to 005a83b1 has its CatchHandler @ 005a9159 */
            FUN_006b2570(&local_e8);
          }
          *(undefined8 ********)(local_e0 + 0x10 + local_d0 * 0x18) = local_f8;
          puVar9 = (undefined4 *)(local_e0 + local_d0 * 0x18);
          *puVar9 = (undefined4)local_108;
          puVar9[1] = local_108._4_4_;
          puVar9[2] = (undefined4)uStack_100;
          puVar9[3] = uStack_100._4_4_;
          puVar5 = PTR_free_00713af8;
          lVar16 = local_d0 + 1;
          local_d8 = lVar16;
          if (param_10 != (undefined8 *******)0x0) {
            puVar15 = (undefined8 *)(puVar7 + 2);
            do {
              if (puVar15[-1] != 0) {
                (*(code *)puVar5)(*puVar15);
              }
              puVar15 = puVar15 + 3;
              param_10 = (undefined8 *******)((long)param_10 + -1);
            } while (param_10 != (undefined8 *******)0x0);
          }
          if (local_c8 != (undefined8 *******)0x0) {
            (*(code *)PTR_free_00713af8)(puVar7);
          }
          if (lVar16 == 0) goto LAB_005a890f;
LAB_005a8438:
                    /* try { // try from 005a8440 to 005a8459 has its CatchHandler @ 005a92dd */
          FUN_00242c80(&local_128,local_e0,lVar16,&DAT_0018d314,1);
          local_158 = local_118;
          local_168 = local_128;
          uStack_160 = uStack_120;
          uStack_120 = (undefined4 *)&LAB_0064aec0;
                    /* try { // try from 005a8481 to 005a8496 has its CatchHandler @ 005a91c7 */
          local_128 = (undefined8 *******)&local_168;
          FUN_00651c70(&local_148,&DAT_00168b15,&local_128);
          if (local_168 != (undefined8 *******)0x0) {
            (*(code *)PTR_free_00713af8)(uStack_160);
          }
          lVar10 = local_98;
          if (local_98 == local_a8) {
                    /* try { // try from 005a84bb to 005a84c7 has its CatchHandler @ 005a9154 */
            FUN_006b2570(&local_a8);
          }
          *(undefined8 ********)(local_a0 + lVar10 * 6 + 4) = local_138;
          puVar9 = local_a0 + lVar10 * 6;
          *puVar9 = (undefined4)local_148;
          puVar9[1] = local_148._4_4_;
          puVar9[2] = (undefined4)uStack_140;
          puVar9[3] = uStack_140._4_4_;
          local_98 = lVar10 + 1;
          if (lVar13 < 0) goto LAB_005a8918;
LAB_005a84fb:
          if (lVar13 == 0) {
            lVar10 = 1;
            if (local_98 != local_a8) goto LAB_005a855f;
LAB_005a8552:
                    /* try { // try from 005a8552 to 005a855e has its CatchHandler @ 005a9135 */
            lVar8 = local_98;
            FUN_006b2570(&local_a8);
            local_98 = lVar8;
LAB_005a855f:
            *(long *)(local_a0 + local_98 * 6) = lVar13;
            *(long *)(local_a0 + local_98 * 6 + 2) = lVar10;
            *(long *)(local_a0 + local_98 * 6 + 4) = lVar13;
            local_98 = local_98 + 1;
                    /* try { // try from 005a8584 to 005a859d has its CatchHandler @ 005a92dd */
            FUN_00242c80(&local_128,local_a0,local_98,"\n",2);
            lVar10 = local_e0;
            local_78[2] = (long)local_118;
            *(undefined4 *)local_78 = (undefined4)local_128;
            *(undefined4 *)((long)local_78 + 4) = local_128._4_4_;
            *(undefined4 *)(local_78 + 1) = (undefined4)uStack_120;
            *(undefined4 *)((long)local_78 + 0xc) = uStack_120._4_4_;
            puVar5 = PTR_free_00713af8;
            if (lVar16 != 0) {
              puVar15 = (undefined8 *)(local_e0 + 8);
              do {
                if (puVar15[-1] != 0) {
                  (*(code *)puVar5)(*puVar15);
                }
                puVar15 = puVar15 + 3;
                lVar16 = lVar16 + -1;
              } while (lVar16 != 0);
            }
            if (local_e8 != 0) {
              (*(code *)PTR_free_00713af8)(lVar10);
            }
            puVar9 = local_a0;
            puVar5 = PTR_free_00713af8;
            if (local_98 != 0) {
              puVar15 = (undefined8 *)(local_a0 + 2);
              lVar16 = local_98;
              do {
                if (puVar15[-1] != 0) {
                  (*(code *)puVar5)(*puVar15);
                }
                puVar15 = puVar15 + 3;
                lVar16 = lVar16 + -1;
              } while (lVar16 != 0);
            }
            if (local_a8 != 0) {
              (*(code *)PTR_free_00713af8)(puVar9);
            }
            return;
          }
          lVar10 = (*(code *)PTR_malloc_00713ae0)(lVar13);
          if (lVar10 != 0) {
            (*(code *)PTR_memcpy_00713ae8)(lVar10,local_80,lVar13);
            if (local_98 != local_a8) goto LAB_005a855f;
            goto LAB_005a8552;
          }
          uVar12 = 1;
        }
        lVar16 = lVar13;
        goto LAB_005a891d;
      }
    }
  }
LAB_005a8f7f:
  uVar12 = 1;
LAB_005a891d:
                    /* try { // try from 005a891d to 005a8924 has its CatchHandler @ 005a92dd */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(uVar12,lVar16);
}

