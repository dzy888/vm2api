// FUN_004a3cc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a3cc0(undefined1 *param_1,long param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  ulong uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined *puVar7;
  char cVar8;
  byte bVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined4 *puVar12;
  ulong uVar13;
  ulong uVar14;
  undefined4 *puVar15;
  code *pcVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  bool bVar21;
  long local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 *local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  long local_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  long local_118;
  undefined4 local_10c;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined7 uStack_b0;
  undefined1 uStack_a9;
  undefined7 uStack_a8;
  long local_a0;
  undefined1 *local_98;
  ulong local_90;
  long local_88;
  long local_80;
  undefined8 *local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 *local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 *local_40;
  undefined8 local_38;
  
  *(undefined1 *)(param_2 + 0xa0) = 1;
  lVar19 = param_2 + 0x60;
  LOCK();
  bVar21 = *(int *)(param_2 + 0x60) == 0;
  if (bVar21) {
    *(int *)(param_2 + 0x60) = 1;
  }
  UNLOCK();
  if (bVar21) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_004a3d01;
LAB_004a449b:
    bVar9 = FUN_00694c00();
    bVar9 = bVar9 ^ 1;
    cVar8 = *(char *)(param_2 + 100);
  }
  else {
    FUN_00694de0(lVar19);
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_004a449b;
LAB_004a3d01:
    bVar9 = 0;
    cVar8 = *(char *)(param_2 + 100);
  }
  if (cVar8 != '\0') {
    uVar11 = (ulong)uStack_170 >> 8;
    uStack_170 = CONCAT71((int7)uVar11,bVar9);
                    /* try { // try from 004a44c7 to 004a44ea has its CatchHandler @ 004a46ee */
    local_178 = lVar19;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0(&DAT_0016cb20,0x18,&local_178,&PTR_FUN_0070a2c8,&PTR_s_src_mcp_rs_0070a738);
  }
  local_90 = *(ulong *)(param_2 + 0x10);
  lVar17 = *(long *)(param_2 + 0x78);
  local_10c = param_3;
  local_a0 = lVar19;
  local_98 = param_1;
  local_88 = param_2;
  if (lVar17 == 0) {
    local_f0 = 0;
    local_e8 = 8;
  }
  else {
    lVar19 = *(long *)(param_2 + 0x70);
    local_e8 = (*(code *)PTR_malloc_00713ae0)(lVar17 << 5);
    if (local_e8 == 0) {
                    /* try { // try from 004a45dd to 004a45e9 has its CatchHandler @ 004a45f4 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,lVar17 << 5);
    }
    local_e0 = 0;
    puVar15 = (undefined4 *)(local_e8 + 1);
    lVar19 = lVar19 + 0x60;
    local_118 = 0;
    pcVar16 = (code *)PTR_malloc_00713ae0;
    local_f0 = lVar17;
    local_80 = lVar17;
    do {
      local_d8 = 0;
      local_c8 = 0;
      uVar20 = 4;
      puVar10 = (undefined8 *)(*pcVar16)(4);
      if (puVar10 == (undefined8 *)0x0) {
LAB_004a4590:
                    /* try { // try from 004a4590 to 004a459c has its CatchHandler @ 004a46a9 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar20);
      }
      *(undefined4 *)puVar10 = 0x656d616e;
      local_158 = 4;
      uStack_148 = 4;
      lVar17 = *(long *)(lVar19 + -0x38);
      local_150 = puVar10;
      if (lVar17 == 0) {
        uVar11 = 1;
      }
      else {
        uVar20 = *(undefined8 *)(lVar19 + -0x40);
        uVar11 = (*pcVar16)(lVar17);
        if (uVar11 == 0) {
                    /* try { // try from 004a45bf to 004a45cb has its CatchHandler @ 004a461b */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar17);
        }
        (*(code *)PTR_memcpy_00713ae8)(uVar11,uVar20,lVar17);
      }
      local_178 = CONCAT71(local_178._1_7_,3);
                    /* try { // try from 004a3eb9 to 004a3ed2 has its CatchHandler @ 004a465f */
      uStack_170 = lVar17;
      local_168 = uVar11;
      uStack_160 = lVar17;
      FUN_00553560(&local_138,&local_d8,&local_158,&local_178);
      puVar7 = PTR_malloc_00713ae0;
      if ((char)local_138 != -1) {
                    /* try { // try from 004a3ee1 to 004a3ee8 has its CatchHandler @ 004a46a7 */
        FUN_00281130(&local_138);
      }
      uVar20 = 0xb;
      puVar10 = (undefined8 *)(*(code *)puVar7)(0xb);
      if (puVar10 == (undefined8 *)0x0) goto LAB_004a4590;
      *puVar10 = 0x7470697263736564;
      *(undefined4 *)((long)puVar10 + 7) = 0x6e6f6974;
      local_158 = 0xb;
      uStack_148 = 0xb;
      lVar17 = *(long *)(lVar19 + -8);
      local_150 = puVar10;
      if (lVar17 == 0) {
        uVar11 = 1;
      }
      else {
        uVar20 = *(undefined8 *)(lVar19 + -0x10);
        uVar11 = (*(code *)puVar7)(lVar17);
        if (uVar11 == 0) {
                    /* try { // try from 004a45b0 to 004a45bc has its CatchHandler @ 004a461d */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar17);
        }
        (*(code *)PTR_memcpy_00713ae8)(uVar11,uVar20,lVar17);
      }
      local_178 = CONCAT71(local_178._1_7_,3);
                    /* try { // try from 004a3f89 to 004a3fa2 has its CatchHandler @ 004a4651 */
      uStack_170 = lVar17;
      local_168 = uVar11;
      uStack_160 = lVar17;
      FUN_00553560(&local_138,&local_d8,&local_158,&local_178);
      pcVar16 = (code *)PTR_malloc_00713ae0;
      if ((char)local_138 != -1) {
                    /* try { // try from 004a3fb1 to 004a3fb8 has its CatchHandler @ 004a46a7 */
        FUN_00281130(&local_138);
      }
      uVar20 = 0xb;
      puVar10 = (undefined8 *)(*pcVar16)(0xb);
      if (puVar10 == (undefined8 *)0x0) goto LAB_004a4590;
      *puVar10 = 0x6863537475706e69;
      *(undefined4 *)((long)puVar10 + 7) = 0x616d6568;
      local_158 = 0xb;
      uStack_148 = 0xb;
                    /* try { // try from 004a4000 to 004a400c has its CatchHandler @ 004a4653 */
      local_150 = puVar10;
      FUN_002cea30(&local_178,lVar19);
      if ((char)local_178 == -1) {
        local_138 = uStack_170;
                    /* try { // try from 004a4447 to 004a446a has its CatchHandler @ 004a4703 */
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_138,&PTR_FUN_0070a488
                     ,&PTR_s_src_mcp_rs_007075e0);
      }
      local_128 = (undefined4)local_168;
      uStack_124 = local_168._4_4_;
      uStack_120 = (undefined4)uStack_160;
      uStack_11c = uStack_160._4_4_;
      local_138 = local_178;
      uStack_130 = (undefined4)uStack_170;
      uStack_12c = uStack_170._4_4_;
                    /* try { // try from 004a402c to 004a4045 has its CatchHandler @ 004a4632 */
      FUN_00553560(&local_178,&local_d8,&local_158,&local_138);
      if ((char)local_178 != -1) {
                    /* try { // try from 004a404d to 004a4056 has its CatchHandler @ 004a46a7 */
        FUN_00281130(&local_178);
      }
      uVar20 = 5;
      puVar12 = (undefined4 *)(*pcVar16)(5);
      if (puVar12 == (undefined4 *)0x0) goto LAB_004a4590;
      *(undefined1 *)(puVar12 + 1) = 0x61;
      *puVar12 = 0x74656d5f;
      local_60 = 5;
      local_50 = 5;
      local_78 = (undefined8 *)0x0;
      local_68 = 0;
      local_58 = puVar12;
      puVar12 = (undefined4 *)(*pcVar16)(0x16);
      uVar6 = _UNK_0016cb16;
      uVar5 = _UNK_0016cb12;
      uVar4 = _UNK_0016cb0e;
      if (puVar12 == (undefined4 *)0x0) {
                    /* try { // try from 004a459f to 004a45ad has its CatchHandler @ 004a4634 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,0x16);
      }
      *puVar12 = _DAT_0016cb0a;
      puVar12[1] = uVar4;
      puVar12[2] = uVar5;
      puVar12[3] = uVar6;
      *(undefined8 *)((long)puVar12 + 0xe) = 0x64616f4c73796177;
      local_48 = 0x16;
      local_38 = 0x16;
      local_178 = CONCAT62(local_178._2_6_,0x101);
                    /* try { // try from 004a4101 to 004a411d has its CatchHandler @ 004a4638 */
      local_40 = puVar12;
      FUN_00553560(&local_138,&local_78,&local_48,&local_178);
      if ((char)local_138 != -1) {
                    /* try { // try from 004a4125 to 004a412c has its CatchHandler @ 004a4619 */
        FUN_00281130(&local_138);
      }
      local_140 = local_68;
      local_150 = local_78;
      uStack_148 = CONCAT44(uStack_6c,uStack_70);
      local_158 = CONCAT71(local_158._1_7_,5);
                    /* try { // try from 004a414e to 004a416c has its CatchHandler @ 004a4636 */
      FUN_00553560(&local_178,&local_d8,&local_60,&local_158);
      if ((char)local_178 != -1) {
                    /* try { // try from 004a4178 to 004a4181 has its CatchHandler @ 004a4614 */
        FUN_00281130(&local_178);
      }
      uStack_a9 = (undefined1)local_c8;
      uStack_a8 = (undefined7)((ulong)local_c8 >> 8);
      uStack_bc._3_1_ = (undefined1)local_d8;
      uStack_b8 = (undefined4)((ulong)local_d8 >> 8);
      uStack_b4._0_3_ = (undefined3)((ulong)local_d8 >> 0x28);
      uStack_b4._3_1_ = (undefined1)uStack_d0;
      uStack_b0 = (undefined7)((ulong)uStack_d0 >> 8);
      *(undefined1 *)((long)puVar15 + -1) = 5;
      *puVar15 = local_c0;
      puVar15[1] = uStack_bc;
      puVar15[2] = uStack_b8;
      puVar15[3] = uStack_b4;
      *(undefined8 *)((long)puVar15 + 0xf) = uStack_d0;
      *(undefined8 *)((long)puVar15 + 0x17) = local_c8;
      local_118 = local_118 + 1;
      puVar15 = puVar15 + 8;
      lVar19 = lVar19 + 0x80;
      lVar17 = local_80;
    } while (local_80 != local_118);
  }
  lVar19 = local_88;
  local_108 = local_f0;
  local_100 = local_e8;
  local_f8 = lVar17;
  if (((bVar9 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar8 = FUN_00694c00(), cVar8 == '\0')) {
    *(undefined1 *)(lVar19 + 100) = 1;
  }
  piVar1 = (int *)(lVar19 + 0x60);
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  cVar8 = (char)local_10c;
  uVar11 = local_90;
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
    uVar11 = local_90;
  }
  local_90 = uVar11;
  if (cVar8 == '\0') goto LAB_004a428b;
  uVar13 = *(ulong *)(lVar19 + 0x18);
  do {
    uVar14 = uVar11;
    if (uVar11 < uVar13) {
      uVar14 = uVar13;
    }
    LOCK();
    uVar3 = *(ulong *)(lVar19 + 0x18);
    bVar21 = uVar13 == uVar3;
    if (bVar21) {
      *(ulong *)(lVar19 + 0x18) = uVar14;
    }
    else {
      uVar13 = uVar3;
    }
    UNLOCK();
  } while (!bVar21);
  LOCK();
  bVar21 = *(int *)(lVar19 + 0x48) == 0;
  if (bVar21) {
    *(int *)(lVar19 + 0x48) = 1;
  }
  UNLOCK();
  if (bVar21) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_004a4261;
LAB_004a4584:
    bVar9 = FUN_00694c00();
    bVar9 = bVar9 ^ 1;
  }
  else {
    FUN_00694de0(lVar19 + 0x48U);
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_004a4584;
LAB_004a4261:
    bVar9 = 0;
  }
  uStack_170 = lVar19 + 0x40;
  local_178 = *(long *)(lVar19 + 0x40);
  uStack_160 = CONCAT71(uStack_160._1_7_,bVar9);
                    /* try { // try from 004a4281 to 004a428a has its CatchHandler @ 004a45ec */
  local_168 = lVar19 + 0x48U;
  FUN_006d9e00(&local_178);
LAB_004a428b:
  local_c0 = 0;
  uStack_bc = 0;
  uStack_b0 = 0;
  uStack_a9 = 0;
  uVar20 = 8;
  puVar10 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(8);
  if (puVar10 != (undefined8 *)0x0) {
    *puVar10 = 0x6e6f697369766572;
    local_158 = 8;
    uStack_148 = 8;
    local_178 = CONCAT71(local_178._1_7_,2);
    uStack_170 = 0;
                    /* try { // try from 004a42f3 to 004a430e has its CatchHandler @ 004a460a */
    local_168 = uVar11;
    local_150 = puVar10;
    FUN_00553560(&local_138,&local_c0,&local_158,&local_178);
    if ((char)local_138 != -1) {
                    /* try { // try from 004a4316 to 004a431f has its CatchHandler @ 004a460c */
      FUN_00281130(&local_138);
    }
    uVar20 = 5;
    puVar15 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
    if (puVar15 != (undefined4 *)0x0) {
      *(undefined1 *)(puVar15 + 1) = 0x73;
      *puVar15 = 0x6c6f6f74;
      local_158 = 5;
      uStack_148 = 5;
                    /* try { // try from 004a435d to 004a436e has its CatchHandler @ 004a4602 */
      local_150 = (undefined8 *)puVar15;
      FUN_0032c370(&local_178,&local_108);
      if ((char)local_178 == -1) {
        local_138 = uStack_170;
                    /* try { // try from 004a4526 to 004a4549 has its CatchHandler @ 004a46b2 */
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_138,&PTR_FUN_0070a488
                     ,&PTR_s_src_mcp_rs_0070a750);
      }
      local_128 = (undefined4)local_168;
      uStack_124 = local_168._4_4_;
      uStack_120 = (undefined4)uStack_160;
      uStack_11c = uStack_160._4_4_;
      local_138 = local_178;
      uStack_130 = (undefined4)uStack_170;
      uStack_12c = uStack_170._4_4_;
                    /* try { // try from 004a438e to 004a43a9 has its CatchHandler @ 004a4600 */
      FUN_00553560(&local_178,&local_c0,&local_158,&local_138);
      if ((char)local_178 != -1) {
                    /* try { // try from 004a43b1 to 004a43ba has its CatchHandler @ 004a460c */
        FUN_00281130(&local_178);
      }
      lVar19 = local_100;
      *(ulong *)(local_98 + 0x18) = CONCAT17(uStack_a9,uStack_b0);
      *(undefined4 *)(local_98 + 8) = local_c0;
      *(undefined4 *)(local_98 + 0xc) = uStack_bc;
      *(undefined4 *)(local_98 + 0x10) = uStack_b8;
      *(undefined4 *)(local_98 + 0x14) = uStack_b4;
      *local_98 = 5;
      lVar17 = local_100;
      for (lVar18 = local_f8 + 1; lVar18 != 1; lVar18 = lVar18 + -1) {
                    /* try { // try from 004a440d to 004a4411 has its CatchHandler @ 004a4661 */
        FUN_00281130(lVar17);
        lVar17 = lVar17 + 0x20;
      }
      if (local_108 != 0) {
        (*(code *)PTR_free_00713af8)(lVar19);
      }
      return;
    }
  }
                    /* try { // try from 004a45ce to 004a45da has its CatchHandler @ 004a460c */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(1,uVar20);
}

