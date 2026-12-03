// FUN_004f6b10

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 (*) [16] FUN_004f6b10(long param_1)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined1 (**ppauVar6) [16];
  bool bVar7;
  uint uVar8;
  char *pcVar9;
  undefined1 (*pauVar10) [16];
  undefined1 (**ppauVar11) [16];
  ulong uVar12;
  int iVar13;
  undefined1 *puVar14;
  int iVar15;
  undefined1 *puVar16;
  undefined1 (*pauVar17) [16];
  int iVar18;
  undefined1 (*pauVar19) [16];
  undefined1 (*pauVar20) [16];
  long lVar21;
  undefined1 (**in_R8) [16];
  undefined1 uVar22;
  long lVar23;
  undefined1 (*pauVar24) [16];
  undefined1 *puVar25;
  undefined1 (**ppauVar26) [16];
  undefined1 auVar27 [16];
  undefined8 local_1e8;
  undefined1 (*pauStack_1e0) [16];
  undefined1 (**local_1d8) [16];
  char *local_1d0;
  undefined8 local_1c8;
  undefined1 (**ppauStack_1c0) [16];
  undefined8 local_1b8;
  long lStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined2 local_190;
  undefined1 local_18e;
  undefined1 (*local_188) [16];
  undefined1 (**ppauStack_180) [16];
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  long local_150;
  ulong local_148;
  long local_140;
  undefined1 (*local_138) [16];
  undefined1 (*local_130) [16];
  undefined1 *local_128;
  undefined1 (*local_120) [16];
  undefined1 (*local_118) [16];
  undefined1 (**ppauStack_110) [16];
  undefined1 (**local_108) [16];
  long lStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined1 (*local_e8) [16];
  undefined1 (**ppauStack_e0) [16];
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 (*local_b8) [16];
  undefined1 (**ppauStack_b0) [16];
  undefined8 local_a8;
  long lStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined1 (*local_78) [16];
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  if (*(char *)(param_1 + 200) != '\x01') {
    return (undefined1 (*) [16])0x0;
  }
  FUN_004f40f0();
  FUN_00625ad0(&local_78,param_1 + 0x18);
  local_48 = *(undefined8 *)(param_1 + 0x68);
  uStack_40 = *(undefined8 *)(param_1 + 0x70);
  ppauVar26 = *(undefined1 (***) [16])(param_1 + 0x50);
  local_150 = param_1;
  if (ppauVar26 == (undefined1 (**) [16])0x0) {
    local_1b8 = _DAT_00711c68;
    lStack_1b0 = DAT_00711c70;
    local_1c8 = (undefined1 (*) [16])PTR_DAT_00711c58;
    ppauStack_1c0 = _DAT_00711c60;
  }
  else {
    puVar14 = (undefined1 *)((long)ppauVar26 + 1);
    if ((ulong)puVar14 >> 0x3a != 0) {
LAB_004f6b92:
                    /* try { // try from 004f6b92 to 004f6ba9 has its CatchHandler @ 004f7a55 */
                    /* WARNING: Subroutine does not return */
      FUN_00658950("Hash table capacity overflow",0x39,
                   &PTR_s__rust_deps_hashbrown_0_17_1_src__0070ed50);
    }
    puVar16 = (undefined1 *)((long)ppauVar26 + 0x11);
    puVar25 = puVar16 + (long)puVar14 * 0x40;
    if ((undefined1 *)0x7ffffffffffffff0 < puVar25 || CARRY8((long)puVar14 * 0x40,(ulong)puVar16))
    goto LAB_004f6b92;
    if (puVar25 == (undefined1 *)0x0) {
      local_130 = (undefined1 (*) [16])&DAT_00000010;
    }
    else {
      if (puVar25 < &DAT_00000010) {
        local_118 = (undefined1 (*) [16])0x0;
        iVar15 = (*(code *)PTR_posix_memalign_00713b28)(&local_118,0x10,puVar25);
        if (iVar15 != 0) goto LAB_004f78fb;
        local_130 = local_118;
      }
      else {
        local_130 = (undefined1 (*) [16])(*(code *)PTR_malloc_00713ae0)(puVar25);
      }
      if (local_130 == (undefined1 (*) [16])0x0) {
LAB_004f78fb:
                    /* try { // try from 004f78fb to 004f7907 has its CatchHandler @ 004f7a55 */
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(0x10,puVar25);
      }
    }
    local_130 = local_130 + (long)puVar14 * 4;
    local_108 = (undefined1 (**) [16])
                (((ulong)puVar14 & 0xfffffffffffffff8) - ((ulong)puVar14 >> 3));
    if (ppauVar26 < &DAT_00000008) {
      local_108 = ppauVar26;
    }
    lStack_100 = 0;
    local_138 = *(undefined1 (**) [16])(param_1 + 0x48);
    local_118 = local_130;
    ppauStack_110 = ppauVar26;
    (*(code *)PTR_memcpy_00713ae8)(local_130,local_138,puVar16);
    lVar21 = *(long *)(param_1 + 0x60);
    local_140 = lVar21;
    if (lVar21 != 0) {
      auVar27 = *local_138;
      uVar8 = ~(uint)(ushort)((ushort)(SUB161(auVar27 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar27 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar27 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar27 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar27 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar27 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar27 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar27 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar27 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar27 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar27 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar27 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar27 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar27 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar27[0xf] >> 7) << 0xf);
      pauVar10 = local_138 + 1;
      pauVar24 = local_138;
      do {
        if ((short)uVar8 == 0) {
          do {
            auVar27 = *pauVar10;
            pauVar24 = pauVar24 + -0x40;
            pauVar10 = pauVar10 + 1;
            uVar8 = (ushort)((ushort)(SUB161(auVar27 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar27 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar27 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar27 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar27 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar27 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar27 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar27 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar27 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar27 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar27 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar27 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar27 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar27 >> 0x77,0) & 1) << 0xe |
                            (ushort)(byte)(auVar27[0xf] >> 7) << 0xf) ^ 0xffff;
          } while (uVar8 == 0);
        }
        local_148 = (ulong)uVar8;
        iVar15 = 0;
        for (; (uVar8 & 1) == 0; uVar8 = uVar8 >> 1 | 0x80000000) {
          iVar15 = iVar15 + 1;
        }
        lVar23 = (long)pauVar24 - (ulong)(uint)(iVar15 << 6);
        lVar2 = *(long *)(lVar23 + -0x30);
        if (lVar2 == 0) {
          local_1d0 = (char *)0x1;
          uVar22 = *(undefined1 *)(lVar23 + -8);
          if (*(long *)(lVar23 + -0x28) == -1) goto LAB_004f6ce0;
LAB_004f6e0a:
          puVar14 = *(undefined1 **)(lVar23 + -0x18);
          if (puVar14 == (undefined1 *)0x0) {
            in_R8 = (undefined1 (**) [16])0x1;
            puVar16 = (undefined1 *)0x0;
            puVar14 = (undefined1 *)0x0;
          }
          else {
            local_1d8 = (undefined1 (**) [16])CONCAT71(local_1d8._1_7_,uVar22);
            uVar3 = *(undefined8 *)(lVar23 + -0x20);
            in_R8 = (undefined1 (**) [16])(*(code *)PTR_malloc_00713ae0)(puVar14);
            if (in_R8 == (undefined1 (**) [16])0x0) {
                    /* try { // try from 004f78db to 004f78e7 has its CatchHandler @ 004f7a08 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,puVar14);
            }
            (*(code *)PTR_memcpy_00713ae8)(in_R8,uVar3,puVar14);
            puVar16 = puVar14;
            uVar22 = local_1d8._0_1_;
          }
        }
        else {
          uVar3 = *(undefined8 *)(lVar23 + -0x38);
          local_1d8 = in_R8;
          local_128 = puVar16;
          pcVar9 = (char *)(*(code *)PTR_malloc_00713ae0)(lVar2);
          if (pcVar9 == (char *)0x0) {
                    /* try { // try from 004f78a1 to 004f78ad has its CatchHandler @ 004f7a20 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar2);
          }
          local_1d0 = pcVar9;
          (*(code *)PTR_memcpy_00713ae8)(pcVar9,uVar3,lVar2);
          uVar22 = *(undefined1 *)(lVar23 + -8);
          puVar16 = local_128;
          in_R8 = local_1d8;
          if (*(long *)(lVar23 + -0x28) != -1) goto LAB_004f6e0a;
LAB_004f6ce0:
          puVar14 = (undefined1 *)0xffffffffffffffff;
        }
        uVar8 = (uint)local_148 - 1 & (uint)local_148;
        lVar21 = lVar21 + -1;
        uVar3 = *(undefined8 *)(lVar23 + -0x10);
        lVar23 = (long)local_138 - lVar23;
        *(long *)((long)local_130 + (-0x40 - lVar23)) = lVar2;
        *(char **)((long)local_130 + (-0x38 - lVar23)) = local_1d0;
        *(long *)((long)local_130 + (-0x30 - lVar23)) = lVar2;
        *(undefined1 **)((long)local_130 + (-0x28 - lVar23)) = puVar14;
        *(undefined1 (***) [16])((long)local_130 + (-0x20 - lVar23)) = in_R8;
        *(undefined1 **)((long)local_130 + (-0x18 - lVar23)) = puVar16;
        *(undefined8 *)((long)local_130 + (-0x10 - lVar23)) = uVar3;
        *(undefined1 *)((long)local_130 + (-8 - lVar23)) = uVar22;
      } while (lVar21 != 0);
    }
    lStack_100 = local_140;
    local_1b8 = *(undefined8 *)(local_150 + 0x58);
    local_1c8 = local_118;
    ppauStack_1c0 = ppauStack_110;
    lStack_1b0 = local_140;
    local_108 = (undefined1 (**) [16])local_1b8;
  }
  lVar21 = local_150;
  local_178 = local_1b8;
  uStack_170 = lStack_1b0;
  local_188 = local_1c8;
  ppauStack_180 = ppauStack_1c0;
  local_168 = local_48;
  uStack_160 = uStack_40;
                    /* try { // try from 004f6ef7 to 004f6f00 has its CatchHandler @ 004f79b0 */
  FUN_00625ad0(&local_1c8,local_150 + 0x78);
  local_98 = local_1a8;
  uStack_90 = uStack_1a0;
  local_a8 = local_1b8;
  lStack_a0 = lStack_1b0;
  local_b8 = local_1c8;
  ppauStack_b0 = ppauStack_1c0;
  local_88 = 1;
  local_118 = local_78;
  ppauStack_110 = (undefined1 (**) [16])uStack_70;
  local_108 = (undefined1 (**) [16])local_68;
  lStack_100 = uStack_60;
  local_f8 = local_58;
  uStack_f0 = uStack_50;
  local_e8 = local_188;
  ppauStack_e0 = ppauStack_180;
  local_d8 = (undefined4)local_178;
  uStack_d4 = local_178._4_4_;
  uStack_d0 = (undefined4)uStack_170;
  uStack_cc = uStack_170._4_4_;
  local_c8 = (undefined4)local_168;
  uStack_c4 = local_168._4_4_;
  uStack_c0 = (undefined4)uStack_160;
  uStack_bc = uStack_160._4_4_;
  pcVar9 = *(char **)(lVar21 + 8);
  ppauVar26 = *(undefined1 (***) [16])(lVar21 + 0x10);
  if (ppauVar26 == (undefined1 (**) [16])0x0) {
    local_18e = false;
  }
  else {
    local_18e = *pcVar9 == '/';
  }
  local_1b8 = CONCAT71(local_1b8._1_7_,0xff);
  local_190 = 0x201;
                    /* try { // try from 004f6fc7 to 004f7017 has its CatchHandler @ 004f79f0 */
  local_1c8 = (undefined1 (*) [16])pcVar9;
  ppauStack_1c0 = ppauVar26;
  FUN_0069c450((undefined1 (*) [16])&local_188,&local_1c8);
  if ((byte)((char)local_188 - 7U) < 0xf8) {
    auVar27 = FUN_0069c8c0(&local_1c8);
    if ((auVar27._0_8_ != 0) && (auVar27._8_8_ != 0)) {
      local_1c8 = (undefined1 (*) [16])CONCAT35(local_1c8._5_3_,0x1000001ff);
      pauVar10 = (undefined1 (*) [16])FUN_006c2660(&local_1c8,auVar27._0_8_);
      if (pauVar10 != (undefined1 (*) [16])0x0) goto LAB_004f74d9;
    }
  }
  ppauVar11 = (undefined1 (**) [16])(*(code *)PTR_malloc_00713ae0)(0x80);
  if (ppauVar11 == (undefined1 (**) [16])0x0) {
                    /* try { // try from 004f78ea to 004f78f8 has its CatchHandler @ 004f79f0 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x80);
  }
  local_188 = (undefined1 (*) [16])&DAT_00000080;
  *(undefined1 *)ppauVar11 = 0x7b;
  local_178 = 1;
  local_1e8 = (undefined1 (*) [16])CONCAT62(local_1e8._2_6_,0x100);
  pauStack_1e0 = (undefined1 (*) [16])&local_120;
                    /* try { // try from 004f7077 to 004f71e6 has its CatchHandler @ 004f79bf */
  ppauStack_180 = ppauVar11;
  local_120 = (undefined1 (*) [16])&local_188;
  ppauVar11 = (undefined1 (**) [16])FUN_00324f20(&local_1e8,"version",7,1);
  if (ppauVar11 == (undefined1 (**) [16])0x0) {
    ppauVar11 = (undefined1 (**) [16])FUN_00324560(&local_1e8,&DAT_00158b34,local_118,lStack_100);
    pauVar24 = local_e8;
    pauVar10 = pauStack_1e0;
    if (ppauVar11 != (undefined1 (**) [16])0x0) goto LAB_004f7489;
    if ((char)local_1e8 != '\0') {
      local_1c8 = (undefined1 (*) [16])&DAT_0000000a;
      ppauVar11 = (undefined1 (**) [16])FUN_00683a90(&local_1c8,0,0);
      goto LAB_004f7489;
    }
    lVar21 = CONCAT44(uStack_cc,uStack_d0);
    pauVar20 = *(undefined1 (**) [16])pauStack_1e0;
    if (local_1e8._1_1_ != '\x01') {
      pauVar17 = *(undefined1 (**) [16])pauVar20[1];
      if (*(undefined1 (**) [16])*pauVar20 == pauVar17) {
        FUN_002ca600(pauVar20,pauVar17,1,1,1);
        pauVar17 = *(undefined1 (**) [16])pauVar20[1];
      }
      *(undefined1 *)((long)*pauVar17 + (long)**(undefined1 (**) [16])((long)*pauVar20 + 8)) = 0x2c;
      *(undefined1 **)pauVar20[1] = (undefined1 *)((long)*pauVar17 + 1);
      pauVar20 = *(undefined1 (**) [16])pauVar10;
    }
    local_1e8._0_2_ = CONCAT11(2,(char)local_1e8);
    FUN_00628a80(pauVar20,"thinking",8);
    pauVar20 = *(undefined1 (**) [16])pauVar10;
    pauVar17 = *(undefined1 (**) [16])pauVar20[1];
    if (*(undefined1 (**) [16])*pauVar20 == pauVar17) {
                    /* try { // try from 004f783b to 004f7894 has its CatchHandler @ 004f79bf */
      FUN_002ca600(pauVar20,pauVar17,1,1,1);
      pauVar17 = *(undefined1 (**) [16])pauVar20[1];
    }
    *(undefined1 *)((long)*pauVar17 + (long)**(undefined1 (**) [16])((long)*pauVar20 + 8)) = 0x3a;
    *(undefined1 **)pauVar20[1] = (undefined1 *)((long)*pauVar17 + 1);
    uVar12 = *(ulong *)(*pauVar24 + 8);
    auVar27 = *pauVar24;
    pauVar17 = *(undefined1 (**) [16])pauVar10;
    pauVar20 = *(undefined1 (**) [16])pauVar17[1];
    if (*(undefined1 (**) [16])*pauVar17 == pauVar20) {
      FUN_002ca600(pauVar17,pauVar20,1,1,1);
      pauVar20 = *(undefined1 (**) [16])pauVar17[1];
    }
    *(undefined1 *)((long)*pauVar20 + (long)**(undefined1 (**) [16])((long)*pauVar17 + 8)) = 0x7b;
    pauVar20 = (undefined1 (*) [16])((long)*pauVar20 + 1);
    *(undefined1 (**) [16])pauVar17[1] = pauVar20;
    if (lVar21 == 0) {
      if (*(undefined1 (**) [16])*pauVar17 == pauVar20) {
        FUN_002ca600(pauVar17,pauVar20,1,1,1);
        goto LAB_004f78d2;
      }
    }
    else {
      pauVar20 = pauVar24 + 1;
      uVar8 = ~(uint)(ushort)((ushort)(SUB161(auVar27 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar27 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar27 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar27 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar27 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar27 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar27 >> 0x3f,0) & 1) << 7 |
                              (ushort)((byte)(uVar12 >> 7) & 1) << 8 |
                              (ushort)((byte)(uVar12 >> 0xf) & 1) << 9 |
                              (ushort)((byte)(uVar12 >> 0x17) & 1) << 10 |
                              (ushort)((byte)(uVar12 >> 0x1f) & 1) << 0xb |
                              (ushort)((byte)(uVar12 >> 0x27) & 1) << 0xc |
                              (ushort)((byte)(uVar12 >> 0x2f) & 1) << 0xd |
                              (ushort)((byte)(uVar12 >> 0x37) & 1) << 0xe |
                             (ushort)(byte)(uVar12 >> 0x3f) << 0xf);
      bVar7 = true;
      local_1d8 = ppauVar26;
      local_1d0 = pcVar9;
      do {
        if ((short)uVar8 == 0) {
          do {
            auVar27 = *pauVar20;
            pauVar24 = pauVar24 + -0x40;
            pauVar20 = pauVar20 + 1;
            uVar8 = (ushort)((ushort)(SUB161(auVar27 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar27 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar27 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar27 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar27 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar27 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar27 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar27 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar27 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar27 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar27 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar27 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar27 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar27 >> 0x77,0) & 1) << 0xe |
                            (ushort)(byte)(auVar27[0xf] >> 7) << 0xf) ^ 0xffff;
          } while (uVar8 == 0);
        }
        local_148 = (ulong)uVar8;
        iVar15 = 0;
        for (; (uVar8 & 1) == 0; uVar8 = uVar8 >> 1 | 0x80000000) {
          iVar15 = iVar15 + 1;
        }
        uVar8 = iVar15 << 6;
        uVar3 = *(undefined8 *)((long)pauVar24 + (-0x38 - (ulong)uVar8));
        uVar4 = *(undefined8 *)((long)pauVar24 + (-0x30 - (ulong)uVar8));
        pauVar17 = *(undefined1 (**) [16])pauVar10;
        if (!bVar7) {
          pauVar19 = *(undefined1 (**) [16])pauVar17[1];
          if (*(undefined1 (**) [16])*pauVar17 == pauVar19) {
            FUN_002ca600(pauVar17,pauVar19,1,1,1);
            pauVar19 = *(undefined1 (**) [16])pauVar17[1];
          }
          *(undefined1 *)((long)*pauVar19 + (long)**(undefined1 (**) [16])((long)*pauVar17 + 8)) =
               0x2c;
          *(undefined1 **)pauVar17[1] = (undefined1 *)((long)*pauVar19 + 1);
          pauVar17 = *(undefined1 (**) [16])pauVar10;
        }
                    /* try { // try from 004f729a to 004f7424 has its CatchHandler @ 004f79bd */
        FUN_00628a80(pauVar17,uVar3,uVar4);
        pauVar17 = *(undefined1 (**) [16])pauVar10;
        pauVar19 = *(undefined1 (**) [16])pauVar17[1];
        if (*(undefined1 (**) [16])*pauVar17 == pauVar19) {
          FUN_002ca600(pauVar17,pauVar19,1,1,1);
          pauVar19 = *(undefined1 (**) [16])pauVar17[1];
        }
        plVar1 = (long *)((long)pauVar24 + (-0x28 - (ulong)uVar8));
        *(undefined1 *)((long)*pauVar19 + (long)**(undefined1 (**) [16])((long)*pauVar17 + 8)) =
             0x3a;
        *(undefined1 **)pauVar17[1] = (undefined1 *)((long)*pauVar19 + 1);
        lVar2 = *plVar1;
        pauVar17 = *(undefined1 (**) [16])pauVar10;
        pauVar19 = *(undefined1 (**) [16])pauVar17[1];
        if (*(undefined1 (**) [16])*pauVar17 == pauVar19) {
          FUN_002ca600(pauVar17,pauVar19,1,1,1);
          pauVar19 = *(undefined1 (**) [16])pauVar17[1];
        }
        *(undefined1 *)((long)*pauVar19 + (long)**(undefined1 (**) [16])((long)*pauVar17 + 8)) =
             0x7b;
        *(undefined1 **)pauVar17[1] = (undefined1 *)((long)*pauVar19 + 1);
        local_1c8 = (undefined1 (*) [16])CONCAT62(local_1c8._2_6_,0x100);
        ppauStack_1c0 = (undefined1 (**) [16])pauVar10;
        ppauVar11 = (undefined1 (**) [16])
                    FUN_00324a00(&local_1c8,*(undefined1 *)((long)pauVar24 + (-8 - (ulong)uVar8)));
        if ((ppauVar11 != (undefined1 (**) [16])0x0) ||
           (((lVar2 != -1 &&
             (ppauVar11 = (undefined1 (**) [16])FUN_00323be0(&local_1c8,"account_id",10,plVar1),
             ppauVar11 != (undefined1 (**) [16])0x0)) ||
            (ppauVar11 = (undefined1 (**) [16])
                         FUN_00325080(&local_1c8,"last_used_ms",0xc,
                                      *(undefined8 *)((long)pauVar24 + (-0x10 - (ulong)uVar8))),
            ppauVar11 != (undefined1 (**) [16])0x0)))) goto LAB_004f7489;
        if ((((ulong)local_1c8 & 1) == 0) && (local_1c8._1_1_ != '\0')) {
          pauVar17 = *ppauStack_1c0;
          pauVar19 = *(undefined1 (**) [16])pauVar17[1];
          if (*(undefined1 (**) [16])*pauVar17 == pauVar19) {
            FUN_002ca600(pauVar17,pauVar19,1,1,1);
            pauVar19 = *(undefined1 (**) [16])pauVar17[1];
          }
          *(undefined1 *)((long)*pauVar19 + (long)**(undefined1 (**) [16])((long)*pauVar17 + 8)) =
               0x7d;
          *(undefined1 **)pauVar17[1] = (undefined1 *)((long)*pauVar19 + 1);
        }
        uVar8 = (uint)local_148 - 1 & (uint)local_148;
        bVar7 = false;
        lVar21 = lVar21 + -1;
      } while (lVar21 != 0);
      pauVar17 = *(undefined1 (**) [16])pauVar10;
      pauVar20 = *(undefined1 (**) [16])pauVar17[1];
      if (*(undefined1 (**) [16])*pauVar17 == pauVar20) {
                    /* try { // try from 004f78b0 to 004f78c7 has its CatchHandler @ 004f79bf */
        FUN_002ca600(pauVar17,pauVar20,1,1,1);
        ppauVar26 = local_1d8;
        pcVar9 = local_1d0;
LAB_004f78d2:
        pauVar20 = *(undefined1 (**) [16])pauVar17[1];
      }
      else {
        ppauVar26 = local_1d8;
        pcVar9 = local_1d0;
      }
    }
    *(undefined1 *)((long)*pauVar20 + (long)**(undefined1 (**) [16])((long)*pauVar17 + 8)) = 0x7d;
    *(undefined1 **)pauVar17[1] = (undefined1 *)((long)*pauVar20 + 1);
                    /* try { // try from 004f746c to 004f747c has its CatchHandler @ 004f79bf */
    ppauVar11 = (undefined1 (**) [16])FUN_00324560(&local_1e8,"text",local_b8,lStack_a0);
    if (ppauVar11 != (undefined1 (**) [16])0x0) goto LAB_004f7489;
                    /* try { // try from 004f751b to 004f7527 has its CatchHandler @ 004f79bf */
    FUN_0062efd0((undefined1 (*) [16])&local_1e8);
    uVar3 = local_178;
    ppauVar11 = ppauStack_180;
    pauVar24 = local_188;
    if (local_188 == (undefined1 (*) [16])0xffffffffffffffff) goto LAB_004f74a2;
                    /* try { // try from 004f7542 to 004f7598 has its CatchHandler @ 004f799b */
    FUN_006fc4e0(&local_188);
    local_1e8 = local_188;
    pauStack_1e0 = (undefined1 (*) [16])ppauStack_180;
    ppauStack_180 = (undefined1 (**) [16])&LAB_00633110;
    local_188 = (undefined1 (*) [16])&local_1e8;
    FUN_00651c70(&local_78,&DAT_00162cae,&local_188);
                    /* try { // try from 004f75a9 to 004f75bb has its CatchHandler @ 004f7938 */
    FUN_006c1c20(&local_1c8,pcVar9,ppauVar26,uStack_70,local_68);
    if (local_78 != (undefined1 (*) [16])0x0) {
      (*(code *)PTR_free_00713af8)(uStack_70);
    }
    uVar4 = local_1b8;
    ppauVar6 = ppauStack_1c0;
    ppauStack_180 =
         (undefined1 (**) [16])CONCAT26((short)((ulong)ppauStack_180 >> 0x30),0x10000000100);
    local_188 = (undefined1 (*) [16])0x180000a0000;
                    /* try { // try from 004f7611 to 004f762a has its CatchHandler @ 004f797e */
    FUN_006cd150(&local_1e8,&local_188,ppauStack_1c0,local_1b8);
    if ((int)local_1e8 == 1) {
      pauVar10 = pauStack_1e0;
LAB_004f7677:
                    /* try { // try from 004f7677 to 004f76a3 has its CatchHandler @ 004f7956 */
      uVar12 = FUN_006ce760(ppauVar6,uVar4);
      if (((uVar12 != 0) && (1 < ((uint)uVar12 & 3) - 2)) && ((uVar12 & 3) != 0)) {
        (**(code **)(uVar12 + 0x17))(uVar12 - 1);
      }
    }
    else {
      uVar5 = local_1e8._4_4_;
                    /* try { // try from 004f7643 to 004f7660 has its CatchHandler @ 004f792a */
      pauVar10 = (undefined1 (*) [16])FUN_0064ede0(local_1e8._4_4_,ppauVar11,uVar3);
      if ((pauVar10 != (undefined1 (*) [16])0x0) ||
         (pauVar10 = (undefined1 (*) [16])FUN_006c2480(uVar5), pauVar10 != (undefined1 (*) [16])0x0)
         ) {
        (*(code *)PTR_close_00713b10)(uVar5);
        goto LAB_004f7677;
      }
      (*(code *)PTR_close_00713b10)(uVar5);
                    /* try { // try from 004f76ce to 004f76e5 has its CatchHandler @ 004f797e */
      pauVar10 = (undefined1 (*) [16])FUN_006cf5f0(ppauVar6,uVar4,pcVar9);
      if (pauVar10 == (undefined1 (*) [16])0x0) {
                    /* try { // try from 004f771d to 004f772c has its CatchHandler @ 004f797e */
        pauVar10 = (undefined1 (*) [16])FUN_006cf280(pcVar9,ppauVar26,0x180);
        if (pauVar10 == (undefined1 (*) [16])0x0) {
          if (local_1c8 != (undefined1 (*) [16])0x0) {
            (*(code *)PTR_free_00713af8)(ppauVar6);
          }
          if (pauVar24 != (undefined1 (*) [16])0x0) {
            (*(code *)PTR_free_00713af8)(ppauVar11);
          }
          *(undefined1 *)(local_150 + 200) = 0;
                    /* try { // try from 004f776c to 004f7775 has its CatchHandler @ 004f79f0 */
          FUN_00657e90(&local_1c8);
          iVar18 = (int)(uint)local_1c8 >> 0xd;
          iVar15 = iVar18 + -1;
          iVar13 = 0;
          if (iVar18 < 1) {
            iVar13 = (1U - iVar18) / 400 + 1;
            iVar15 = iVar15 + iVar13 * 400;
            iVar13 = iVar13 * -0x23ab1;
          }
          lVar21 = ((ulong)ppauStack_1c0 & 0xffffffff) / 1000000 +
                   ((long)(int)(((((uint)local_1c8 >> 4 & 0x1ff) + iVar13) - iVar15 / 100) +
                                (iVar15 * 0x5b5 >> 2) + (iVar15 / 100 >> 2) + -0xaf93b) * 0x15180 +
                   ((ulong)local_1c8 >> 0x20)) * 1000;
          pauVar10 = (undefined1 (*) [16])0x0;
          if (lVar21 < 1) {
            lVar21 = 0;
          }
          *(long *)(local_150 + 0xc0) = lVar21;
          goto LAB_004f74d9;
        }
      }
      else {
                    /* try { // try from 004f76ee to 004f76fa has its CatchHandler @ 004f790a */
        uVar12 = FUN_006ce760(ppauVar6,uVar4);
        if (((uVar12 != 0) && (1 < ((uint)uVar12 & 3) - 2)) && ((uVar12 & 3) != 0)) {
                    /* try { // try from 004f782e to 004f7835 has its CatchHandler @ 004f790a */
          (**(code **)(uVar12 + 0x17))(uVar12 - 1);
        }
      }
    }
    if (local_1c8 != (undefined1 (*) [16])0x0) {
      (*(code *)PTR_free_00713af8)(ppauVar6);
    }
    if (pauVar24 == (undefined1 (*) [16])0x0) goto LAB_004f74d9;
  }
  else {
LAB_004f7489:
    if (local_188 != (undefined1 (*) [16])0x0) {
      (*(code *)PTR_free_00713af8)(ppauStack_180);
    }
LAB_004f74a2:
    uVar22 = 0x25;
    if (*ppauVar11 != (undefined1 (*) [16])0x1) {
      if ((0x1ffffc1UL >> ((ulong)*ppauVar11 & 0x3f) & 1) != 0) {
        uVar22 = 0x15;
      }
                    /* try { // try from 004f74cb to 004f74d5 has its CatchHandler @ 004f79f0 */
      pauVar10 = (undefined1 (*) [16])FUN_00683060(uVar22,ppauVar11);
      goto LAB_004f74d9;
    }
    pauVar10 = ppauVar11[1];
  }
  (*(code *)PTR_free_00713af8)(ppauVar11);
LAB_004f74d9:
  FUN_0024d0c0(&local_118);
  FUN_0024cfb0(&local_e8);
  FUN_0024d0c0(&local_b8);
  return pauVar10;
}

