// FUN_0052a0a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0052a0a0(undefined8 param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  char *pcVar9;
  undefined4 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  char *pcVar14;
  ulong uVar15;
  undefined2 uVar16;
  long lVar17;
  long lVar18;
  char cVar19;
  ulong uVar20;
  int *piVar21;
  undefined8 uVar22;
  bool bVar23;
  byte local_240;
  undefined8 local_230;
  undefined8 *local_228;
  undefined8 local_220;
  undefined8 local_218;
  long lStack_210;
  char *local_208;
  long lStack_200;
  char *local_1f8;
  undefined8 local_1f0;
  undefined2 local_1e8;
  undefined1 local_1e0;
  undefined4 local_1df;
  undefined4 uStack_1db;
  undefined4 uStack_1d7;
  undefined3 uStack_1d3;
  undefined1 uStack_1d0;
  undefined7 uStack_1cf;
  undefined8 local_1c8;
  undefined4 local_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined3 uStack_1b4;
  undefined1 uStack_1b1;
  undefined7 uStack_1b0;
  undefined8 local_1a9;
  long local_1a0;
  int *local_198;
  long local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  ulong local_170;
  undefined8 local_168;
  undefined1 local_160 [64];
  long local_120;
  undefined8 local_118;
  long local_108;
  undefined8 local_100;
  long local_f0;
  undefined8 local_e8;
  char local_50;
  
  local_168 = param_1;
  FUN_00500400(local_160,*(long *)(param_2 + 0x2e0) + 0x10);
  cVar5 = '\x01';
  if (local_50 == '\0') {
                    /* try { // try from 0052a0f8 to 0052a165 has its CatchHandler @ 0052a85c */
    FUN_004f3a20(&local_218,*(long *)(*(long *)(param_2 + 0x2f0) + 400) + 0x10);
    lVar17 = (long)local_208 * 8;
    lVar13 = 0;
    do {
      lVar11 = lVar13;
      if (lVar17 == lVar11) break;
      lVar13 = lVar11 + 8;
    } while (*(long *)(*(long *)(lStack_210 + lVar11) + 0x3b8) == 0);
    FUN_00249910(&local_218);
    if (lVar17 == lVar11) {
      cVar5 = '\0';
    }
    else {
      FUN_004f3a20(&local_218,*(long *)(*(long *)(param_2 + 0x2f0) + 400) + 0x10);
      lVar13 = lStack_210;
      if (local_208 != (char *)0x0) {
        lVar17 = (long)local_208 * 8;
        lVar11 = 0;
        do {
          lVar18 = *(long *)(*(long *)(lVar13 + lVar11) + 0x3b8);
                    /* try { // try from 0052a19d to 0052a1a1 has its CatchHandler @ 0052a874 */
          if ((lVar18 != 0) && (cVar5 = FUN_004fe9e0(lVar18 + 0x10), cVar5 == -1)) {
            cVar5 = '\x01';
            goto LAB_0052a1ad;
          }
          lVar11 = lVar11 + 8;
        } while (lVar17 != lVar11);
      }
      cVar5 = '\0';
LAB_0052a1ad:
                    /* try { // try from 0052a1ad to 0052a1b6 has its CatchHandler @ 0052a85c */
      FUN_00249910(&local_218);
    }
  }
  piVar21 = (int *)(param_2 + 800);
  LOCK();
  bVar23 = *(int *)(param_2 + 800) == 0;
  if (bVar23) {
    *(int *)(param_2 + 800) = 1;
  }
  UNLOCK();
  if (bVar23) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0052a77b;
LAB_0052a1ed:
    local_240 = 0;
    cVar19 = *(char *)(param_2 + 0x324);
  }
  else {
    FUN_00694de0(piVar21);
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_0052a1ed;
LAB_0052a77b:
    local_240 = FUN_00694c00();
    local_240 = local_240 ^ 1;
    cVar19 = *(char *)(param_2 + 0x324);
  }
  if (cVar19 != '\0') {
    uVar20 = (ulong)lStack_210 >> 8;
    lStack_210 = CONCAT71((int7)uVar20,local_240);
                    /* try { // try from 0052a7a4 to 0052a7c7 has its CatchHandler @ 0052a8e5 */
    local_218 = piVar21;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("runtime registry poisoned",0x19,&local_218,&PTR_FUN_0070a3a8,
                 &PTR_s_src_server_rs_0070bfc8);
  }
                    /* try { // try from 0052a212 to 0052a21b has its CatchHandler @ 0052a888 */
  FUN_0054ba20(&local_218,*(long *)(param_2 + 0x2f0) + 0x10);
  puVar4 = PTR_memcmp_00713af0;
  if (((char)local_218 == '\x05') && (lStack_210 != 0)) {
    local_190 = (long)local_208;
    lVar13 = lStack_210;
    local_1a0 = param_2;
    local_198 = piVar21;
    do {
      local_170 = (ulong)*(ushort *)(lVar13 + 0x272);
      lVar17 = (ulong)((uint)*(ushort *)(lVar13 + 0x272) * 8) * 3;
      uVar20 = 0xffffffffffffffff;
      lVar11 = lVar13 + 0x168;
      do {
        if (lVar17 == 0) {
          uVar20 = local_170;
          goto LAB_0052a310;
        }
        uVar15 = *(ulong *)(lVar11 + 0x10);
        lVar18 = uVar15 - 5;
        if (4 < uVar15) {
          uVar15 = 5;
        }
        iVar8 = (*(code *)puVar4)("ready",*(undefined8 *)(lVar11 + 8),uVar15);
        lVar18 = -lVar18;
        if (iVar8 != 0) {
          lVar18 = (long)iVar8;
        }
        uVar20 = uVar20 + 1;
        lVar17 = lVar17 + -0x18;
        lVar11 = lVar11 + 0x18;
      } while ((char)((0 < lVar18) - (lVar18 < 0)) == '\x01');
      if (0 < lVar18 == lVar18 < 0) {
        pcVar14 = (char *)(lVar13 + uVar20 * 0x20);
        param_2 = local_1a0;
        piVar21 = local_198;
        goto LAB_0052a360;
      }
LAB_0052a310:
      if (local_190 == 0) goto LAB_0052a352;
      lVar13 = *(long *)(lVar13 + 0x278 + uVar20 * 8);
      local_190 = local_190 + -1;
    } while( true );
  }
LAB_0052a35e:
  pcVar14 = (char *)0x0;
LAB_0052a360:
  pcVar9 = "";
  if (pcVar14 != (char *)0x0) {
    pcVar9 = pcVar14;
  }
  if (*pcVar9 == '\x01') {
    bVar7 = pcVar9[1];
  }
  else {
    bVar7 = 0;
  }
                    /* try { // try from 0052a37b to 0052a3b2 has its CatchHandler @ 0052a888 */
  FUN_00281130(&local_218);
  if (((*(int *)(param_2 + 0x3f8) != 0) && (*(char *)(param_2 + 0x424) == '\0')) &&
     (*(char *)(param_2 + 0x423) == '\0')) {
    bVar6 = FUN_006fbff0(*(undefined8 *)(param_2 + 0x2f8));
    bVar7 = bVar6 ^ 1 | bVar7;
  }
  cVar19 = '\0';
  if ((bVar7 & 1) != 0) {
    cVar19 = cVar5;
  }
  lVar13 = *(long *)(param_2 + 0x338);
  if (lVar13 == 0) {
    lVar17 = 1;
  }
  else {
    uVar22 = *(undefined8 *)(param_2 + 0x330);
    lVar17 = (*(code *)PTR_malloc_00713ae0)(lVar13);
    if (lVar17 == 0) {
                    /* try { // try from 0052a823 to 0052a82f has its CatchHandler @ 0052a888 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar13);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar17,uVar22,lVar13);
  }
  if (((local_240 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar5 = FUN_00694c00(), cVar5 == '\0')) {
    *(undefined1 *)(param_2 + 0x324) = 1;
  }
  LOCK();
  iVar8 = *piVar21;
  *piVar21 = 0;
  UNLOCK();
  if (iVar8 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar21,0x81,1);
  }
  uVar16 = 0x1f7;
  if (cVar19 != '\0') {
    uVar16 = 200;
  }
  local_188 = 0;
  local_178 = 0;
  uVar22 = 5;
  puVar10 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
  if (puVar10 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar10 + 1) = 0x79;
    *puVar10 = 0x64616572;
    local_230 = 5;
    local_220 = 5;
    local_218._0_2_ = CONCAT11(cVar19,1);
                    /* try { // try from 0052a4b0 to 0052a4ce has its CatchHandler @ 0052a85a */
    local_228 = (undefined8 *)puVar10;
    FUN_00553560(&local_1c0,&local_188,&local_230,&local_218);
    if ((char)local_1c0 != -1) {
                    /* try { // try from 0052a4d9 to 0052a4e5 has its CatchHandler @ 0052a8ad */
      FUN_00281130(&local_1c0);
    }
    uVar22 = 5;
    puVar10 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
    if (puVar10 != (undefined4 *)0x0) {
      *(undefined1 *)(puVar10 + 1) = 0x6c;
      *puVar10 = 0x65646f6d;
      local_230 = 5;
      local_220 = 5;
      local_228 = (undefined8 *)puVar10;
      if (lVar13 == 0) {
        lVar11 = 1;
      }
      else {
        lVar11 = (*(code *)PTR_malloc_00713ae0)(lVar13);
        if (lVar11 == 0) {
                    /* try { // try from 0052a832 to 0052a83e has its CatchHandler @ 0052a841 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar13);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar11,lVar17,lVar13);
      }
      local_218 = (int *)CONCAT71(local_218._1_7_,3);
                    /* try { // try from 0052a569 to 0052a587 has its CatchHandler @ 0052a858 */
      lStack_210 = lVar13;
      local_208 = (char *)lVar11;
      lStack_200 = lVar13;
      FUN_00553560(&local_1c0,&local_188,&local_230,&local_218);
      if ((char)local_1c0 != -1) {
                    /* try { // try from 0052a592 to 0052a59e has its CatchHandler @ 0052a8ad */
        FUN_00281130(&local_1c0);
      }
      uVar22 = 0xf;
      puVar12 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xf);
      if (puVar12 != (undefined8 *)0x0) {
        *(undefined8 *)((long)puVar12 + 7) = 0x74616d726f665f65;
        *puVar12 = 0x65736e6f70736572;
        local_230 = 0xf;
        local_220 = 0xf;
        local_228 = puVar12;
        pcVar14 = (char *)(*(code *)PTR_malloc_00713ae0)(0x11);
        uVar3 = s_native_gemini_sse_00171882._12_4_;
        uVar2 = s_native_gemini_sse_00171882._8_4_;
        uVar1 = s_native_gemini_sse_00171882._4_4_;
        if (pcVar14 == (char *)0x0) {
                    /* try { // try from 0052a812 to 0052a820 has its CatchHandler @ 0052a84a */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,0x11);
        }
        *(undefined4 *)pcVar14 = s_native_gemini_sse_00171882._0_4_;
        *(undefined4 *)(pcVar14 + 4) = uVar1;
        *(undefined4 *)(pcVar14 + 8) = uVar2;
        *(undefined4 *)(pcVar14 + 0xc) = uVar3;
        pcVar14[0x10] = 'e';
        local_218 = (int *)CONCAT71(local_218._1_7_,3);
        lStack_210 = 0x11;
        lStack_200 = 0x11;
                    /* try { // try from 0052a62c to 0052a64a has its CatchHandler @ 0052a848 */
        local_208 = pcVar14;
        FUN_00553560(&local_1c0,&local_188,&local_230,&local_218);
        if ((char)local_1c0 != -1) {
                    /* try { // try from 0052a655 to 0052a661 has its CatchHandler @ 0052a8ad */
          FUN_00281130(&local_1c0);
        }
        uStack_1bc._3_1_ = (undefined1)local_188;
        uStack_1b8 = (undefined4)((ulong)local_188 >> 8);
        uStack_1b4 = (undefined3)((ulong)local_188 >> 0x28);
        uStack_1b1 = (undefined1)uStack_180;
        uStack_1b0 = (undefined7)((ulong)uStack_180 >> 8);
        local_1a9 = local_178;
        local_218 = (int *)_DAT_0015e0c0;
        lStack_210 = _UNK_0015e0c8;
        local_208 = (char *)_DAT_0015e0d0;
        lStack_200 = _UNK_0015e0d8;
        local_1f8 = "no-store";
        local_1f0 = 8;
        local_1e0 = 5;
        local_1df = local_1c0;
        uStack_1db = uStack_1bc;
        uStack_1d7 = uStack_1b8;
        _uStack_1d3 = CONCAT13(uStack_1b1,uStack_1b4);
        uStack_1cf = uStack_1b0;
        local_1c8 = local_178;
                    /* try { // try from 0052a6e3 to 0052a6f4 has its CatchHandler @ 0052a843 */
        local_1e8 = uVar16;
        FUN_0064b7e0(local_168,&local_218);
        if (lVar13 != 0) {
          (*(code *)PTR_free_00713af8)(lVar17);
        }
        if (local_120 != 0) {
          (*(code *)PTR_free_00713af8)(local_118);
        }
        if (0 < local_108) {
          (*(code *)PTR_free_00713af8)(local_100);
        }
        if (0 < local_f0) {
          (*(code *)PTR_free_00713af8)(local_e8);
        }
        return;
      }
    }
  }
                    /* try { // try from 0052a803 to 0052a80f has its CatchHandler @ 0052a8ad */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(1,uVar22);
LAB_0052a352:
  param_2 = local_1a0;
  piVar21 = local_198;
  goto LAB_0052a35e;
}

