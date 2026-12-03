// FUN_003a7860

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x003a9ba3) overlaps instruction at (ram,0x003a9ba2)
    */

ulong FUN_003a7860(undefined8 param_1,byte *param_2,byte *param_3,char *param_4,undefined8 param_5,
                  char *param_6,ulong param_7,undefined8 param_8,undefined8 param_9,
                  undefined8 param_10,char param_11)

{
  byte *pbVar1;
  char *pcVar2;
  undefined1 uVar3;
  size_t sVar4;
  void *pvVar5;
  int *piVar6;
  undefined8 uVar7;
  code *pcVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  byte bVar19;
  byte bVar20;
  char cVar21;
  uint uVar22;
  int iVar23;
  ulong uVar24;
  byte *pbVar25;
  int *piVar26;
  undefined8 uVar27;
  undefined1 *puVar28;
  undefined1 *puVar29;
  void *pvVar30;
  undefined1 *puVar31;
  undefined1 *puVar32;
  uint *extraout_RDX;
  ulong uVar33;
  byte *unaff_RBX;
  byte *pbVar34;
  undefined8 *puVar35;
  undefined8 *puVar36;
  ulong unaff_RBP;
  long lVar37;
  long lVar38;
  long in_R11;
  byte *unaff_R12;
  uint *unaff_R13;
  byte *unaff_R14;
  byte *pbVar39;
  uint *unaff_R15;
  uint *puVar40;
  ulong uVar41;
  bool bVar42;
  bool bVar43;
  bool bVar44;
  undefined4 uVar45;
  undefined4 uVar46;
  undefined4 in_XMM0_Dc;
  undefined4 in_XMM0_Dd;
  undefined8 unaff_retaddr;
  undefined8 uStack0000000000000058;
  undefined1 uStack0000000000000060;
  long lVar47;
  char acStack_7ffffffe [2147483590];
  undefined1 auStack_38 [8];
  
  uVar46 = (undefined4)((ulong)param_1 >> 0x20);
  uVar45 = (undefined4)param_1;
  puVar36 = (undefined8 *)auStack_38;
  puVar28 = auStack_38;
  puVar35 = (undefined8 *)auStack_38;
  puVar31 = &DAT_0015939c;
  uVar24 = (ulong)*(int *)(&DAT_0015939c + (ulong)param_2[0x2020] * 4);
  pbVar25 = &DAT_0015939c + uVar24;
  bVar42 = pbVar25 == (byte *)0x0;
  cVar21 = (char)pbVar25;
  pbVar34 = param_2;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(param_2[0x2020]) {
  case 0:
    goto code_r0x003a7885;
  case 1:
    goto code_r0x003a7b5e;
  case 2:
    FUN_0065cd50(&UNK_00708780);
    goto code_r0x003a7b5e;
  case 3:
    goto code_r0x003a794a;
  case 4:
    *(uint *)(&UNK_0015939d + uVar24) = *(uint *)(&UNK_0015939d + uVar24) | 0x748948c8;
    bVar42 = false;
    bVar44 = false;
    piVar26 = (int *)((ulong)pbVar25 & 0xffffffffffffff08);
    bVar43 = false;
    puVar40 = unaff_R15;
    piVar6 = (int *)((ulong)pbVar25 & 8);
    pbVar25 = unaff_R14;
code_r0x003a7c25:
    bVar19 = (byte)puVar31;
    cVar21 = (char)piVar26;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
    switch(piVar26) {
    case (int *)0x159308:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (int *)0x3a7800:
      puVar31[-0x77] = puVar31[-0x77] + bVar19;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (int *)0x3a7908:
      pcVar2 = (char *)((long)puVar31 * 5 + -0x4d);
      *pcVar2 = *pcVar2 + bVar19;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (int *)0x3a7b00:
      goto code_r0x003a7b00;
    case (int *)0x3a7b08:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (int *)0x3a7c00:
      goto code_r0x003a7c00;
    default:
      if (bVar44 == bVar43) {
        *param_2 = *param_2 & bVar19;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      pbVar34[0xa1] = 0;
      pbVar34[0xa2] = 0;
      pbVar34[0xa3] = 0;
      pbVar34[0xa4] = 0;
      pbVar34[0xa5] = 0;
      pbVar34[0xa6] = 0;
      pbVar34[0xa7] = 0;
      pbVar34[0xa8] = 0;
      *(undefined8 *)(pbVar34 + 0x58) = *(undefined8 *)(pbVar34 + 0x30);
      *(undefined8 *)(pbVar34 + 0x60) = *(undefined8 *)(pbVar34 + 0x38);
      *(undefined8 *)(pbVar34 + 0x68) = *(undefined8 *)(pbVar34 + 0x40);
      lVar38 = *(long *)pbVar34;
      uVar24 = *(ulong *)(pbVar34 + 8);
      *(undefined4 *)(pbVar34 + 0x70) = *(undefined4 *)(pbVar34 + 0x48);
      *(undefined4 *)(pbVar34 + 0x74) = *(undefined4 *)(pbVar34 + 0x4c);
      *(undefined4 *)(pbVar34 + 0x78) = *(undefined4 *)(pbVar34 + 0x50);
      *(undefined4 *)(pbVar34 + 0x7c) = *(undefined4 *)(pbVar34 + 0x54);
      lVar47 = *(long *)(pbVar34 + 0x20);
      lVar37 = *(long *)(pbVar34 + 0x28);
      unaff_R14 = (byte *)0x602020190;
      if (pbVar34[0x10] != 0) {
        param_7 = *(long *)(pbVar34 + 0x18) - 0x41;
        if (param_7 < 0xffffffffffffffc0) {
          puVar31 = (undefined1 *)0x25;
          param_4 = "max_concurrency must be within 1..=64";
          unaff_R12 = (byte *)0x13;
          goto code_r0x003a7c99;
        }
        *(long *)(*(long *)(pbVar34 + 0x30) + 0x40) = *(long *)(pbVar34 + 0x18);
      }
      if (lVar47 != 0) {
        if (lVar37 != 0 && 0x15176 < lVar37 - 10U) {
          puVar31 = (undefined1 *)0x34;
          param_4 = 
          "session_idle_ttl_secs must be 0 or within 10..=86400invalid_scale_targetrunnable_slots must be within 1..=max_concurrency"
          ;
          unaff_R12 = &DAT_00000010;
          param_6 = "invalid_idle_ttl";
          goto code_r0x003a7fbc;
        }
        *(long *)(*(long *)(pbVar34 + 0x58) + 0x58) = lVar37;
      }
      uVar41 = *(ulong *)(pbVar34 + 0x70);
      if (*(ulong *)(*(long *)(pbVar34 + 0x58) + 0x40) <= uVar41 - 1) {
        puVar31 = &DAT_00000031;
        param_4 = "runnable_slots must be within 1..=max_concurrency";
        unaff_R12 = (byte *)0x14;
        param_6 = "invalid_scale_targetrunnable_slots must be within 1..=max_concurrency";
        goto code_r0x003a7fbc;
      }
      if (lVar38 == 0) {
        uVar24 = *(ulong *)(*(long *)(pbVar34 + 0x58) + 0x50);
        uVar41 = *(ulong *)(pbVar34 + 0x70);
      }
      if (uVar41 < uVar24) {
        uVar24 = uVar41;
      }
      *(ulong *)(*(long *)(pbVar34 + 0x58) + 0x48) = uVar41;
      *(ulong *)(*(long *)(pbVar34 + 0x58) + 0x50) = uVar24;
      unaff_R14 = *(byte **)(pbVar34 + 0x58);
      unaff_R12 = unaff_R14 + 0x538;
      pbVar25 = unaff_R14 + 0x538;
      LOCK();
      if (*(int *)pbVar25 == 0) {
        pbVar25[0] = 1;
        pbVar25[1] = 0;
        pbVar25[2] = 0;
        pbVar25[3] = 0;
      }
      UNLOCK();
      if (*(int *)pbVar25 == 0) {
        if (((ulong)DAT_00715f68 & 0x7fffffffffffffff) != 0) goto code_r0x003a7ff8;
code_r0x003a7d9c:
        bVar20 = 0;
        bVar19 = unaff_R14[0x53c];
      }
      else {
        FUN_00694de0(unaff_R12);
        if (((ulong)DAT_00715f68 & 0x7fffffffffffffff) == 0) goto code_r0x003a7d9c;
code_r0x003a7ff8:
        bVar20 = FUN_00694c00();
        bVar20 = bVar20 ^ 1;
        bVar19 = unaff_R14[0x53c];
      }
      if (bVar19 != 0) {
                    /* WARNING: Read-only address (ram,0x0015939c) is written */
                    /* WARNING: Read-only address (ram,0x006be1bf) is written */
                    /* WARNING: Read-only address (ram,0x006be310) is written */
        uStack0000000000000058 = unaff_R12;
        uStack0000000000000060 = bVar20;
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0("account pool poisoned",0x15,&uStack0000000000000058,&PTR_FUN_0070a308,
                     &PTR_s_src_pool_rs_00708798);
      }
                    /* WARNING: Read-only address (ram,0x0015939c) is written */
                    /* WARNING: Read-only address (ram,0x006be1bf) is written */
                    /* WARNING: Read-only address (ram,0x006be310) is written */
      puVar35 = (undefined8 *)auStack_38;
      puVar31 = &DAT_00000008;
      lVar47 = 0;
      param_6 = acStack_7ffffffe + 0x800008b6;
      FUN_005909c0(unaff_R14 + 0x540,*(undefined8 *)(pbVar34 + 0x70),
                   *(undefined8 *)(**(long **)(pbVar34 + 0x60) + 0x338),
                   *(undefined8 *)(**(long **)(pbVar34 + 0x60) + 0x340));
      lVar38 = *(long *)(unaff_R14 + 0x558);
      if ((ulong)(*(long *)(unaff_R14 + 0x5f0) + lVar38) <= *(ulong *)(pbVar34 + 0x70))
      goto LAB_003a7f28;
      goto LAB_003a7e80;
    case (int *)0x3a8000:
      pcVar8 = (code *)swi(1);
      uVar24 = (*pcVar8)();
      return uVar24;
    case (int *)0x3a8008:
      goto code_r0x003a7ff8;
    case (int *)0x3a8100:
      *(char *)piVar26 = (char)*piVar26 + cVar21;
      *param_4 = (byte)*(uint *)param_4 + cVar21;
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(puVar40);
    case (int *)0x3a8408:
      goto LAB_003a8408;
    case (int *)0x3a8708:
      *(char *)piVar26 = (char)*piVar26 + cVar21;
      *(char *)piVar26 = (char)*piVar26 + cVar21;
      pbVar34[0xa0] = 2;
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(puVar40);
    case (int *)0x3a8900:
      *(char *)piVar26 = (char)((ulong)pbVar34 >> 8);
      uVar24 = (ulong)(uint)((int)piVar26 + *piVar26);
      *(char *)(uVar24 - 0x75) = *(char *)(uVar24 - 0x75) + bVar19;
      *(undefined1 *)(uVar24 + 3) = *(undefined1 *)(uVar24 + 3);
      *(char *)(uVar24 - 0x77) = *(char *)(uVar24 - 0x77) + bVar19;
      unaff_R13 = puVar40;
      goto code_r0x003a88d6;
    case (int *)0x3a8a00:
      puVar31[-0x75] = puVar31[-0x75] + bVar19;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (int *)0x3a9800:
      *piVar26 = *piVar26 + 0x80;
      *(char *)((ulong)-(uint)bVar42 + 0x48) =
           *(char *)((ulong)-(uint)bVar42 + 0x48) + (char)((ulong)param_4 >> 8);
      plVar9 = *(long **)(((ulong)unaff_RBX & 0xffffffff) + 0xb8);
      LOCK();
      *plVar9 = *plVar9 + -1;
      UNLOCK();
      if (*plVar9 == 0) {
        FUN_00554d00(*(undefined8 *)(unaff_RBX + 0xb8),(int)param_3 + 1);
      }
      unaff_RBX[0xa2] = 0;
      if (unaff_RBX[0xa9] != 0) {
        plVar9 = *(long **)(unaff_RBX + 0xb0);
        LOCK();
        *plVar9 = *plVar9 + -1;
        UNLOCK();
        if (*plVar9 == 0) {
          FUN_00554ca0(*(undefined8 *)(unaff_RBX + 0xb0));
        }
      }
      unaff_RBX[0xa9] = 0;
      FUN_006e1730(*(undefined8 *)(unaff_RBX + 0x80));
      unaff_RBX[0xa0] = 2;
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(puVar40);
    case (int *)0x3a9908:
      memcpy(param_2,param_3,(size_t)param_4);
      lVar38 = *(long *)(*(long *)(pbVar34 + 0x1078) + 0x10);
      lVar47 = *(long *)(lVar38 + 0x148);
      lVar37 = *(long *)(lVar38 + 0x150);
      lVar11 = *(long *)(lVar38 + 0x158);
      lVar10 = *(long *)(lVar38 + 0x160);
      LOCK();
      *(long *)(unaff_R13 + 0x4c) = *(long *)(unaff_R13 + 0x4c) + *(long *)(lVar38 + 0x140);
      UNLOCK();
      LOCK();
      *(long *)(unaff_R13 + 0x4e) = *(long *)(unaff_R13 + 0x4e) + lVar47;
      UNLOCK();
      LOCK();
      *(long *)(unaff_R13 + 0x50) = *(long *)(unaff_R13 + 0x50) + lVar37;
      UNLOCK();
      LOCK();
      *(long *)(unaff_R13 + 0x52) = *(long *)(unaff_R13 + 0x52) + lVar11;
      UNLOCK();
      LOCK();
      *(long *)(unaff_R13 + 0x54) = *(long *)(unaff_R13 + 0x54) + lVar10;
      UNLOCK();
      unaff_R15 = unaff_R13 + 0x14e;
      LOCK();
      bVar42 = unaff_R13[0x14e] == 0;
      if (bVar42) {
        unaff_R13[0x14e] = 1;
      }
      UNLOCK();
      if (!bVar42) {
        FUN_00694de0(unaff_R15);
      }
      if (((ulong)DAT_00715f68 & 0x7fffffffffffffff) == 0) {
                    /* WARNING: Read-only address (ram,0x0015939c) is written */
                    /* WARNING: Read-only address (ram,0x006be1bf) is written */
                    /* WARNING: Read-only address (ram,0x006be310) is written */
        *(long *)(unaff_R13 + 0x18e) = *(long *)(unaff_R13 + 0x18e) + 1;
        goto joined_r0x003a99be;
      }
                    /* WARNING: Read-only address (ram,0x0015939c) is written */
                    /* WARNING: Read-only address (ram,0x006be1bf) is written */
                    /* WARNING: Read-only address (ram,0x006be310) is written */
      cVar21 = FUN_00694c00();
      *(long *)(unaff_R13 + 0x18e) = *(long *)(unaff_R13 + 0x18e) + 1;
      if (cVar21 != '\0') goto joined_r0x003a99be;
      break;
    case (int *)0x3a9b00:
      *(char *)piVar26 = (char)*piVar26 + cVar21;
      unaff_R15 = puVar40;
joined_r0x003a99be:
      if (((ulong)DAT_00715f68 & 0x7fffffffffffffff) != 0) {
                    /* WARNING: Read-only address (ram,0x0015939c) is written */
                    /* WARNING: Read-only address (ram,0x006be1bf) is written */
                    /* WARNING: Read-only address (ram,0x006be310) is written */
        cVar21 = FUN_00694c00();
        if (cVar21 == '\0') {
          *(byte *)(unaff_R13 + 0x14f) = 1;
        }
      }
      break;
    case (int *)0x3a9b08:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (int *)0x3a9c00:
      FUN_0027a720(*(undefined8 *)(pbVar34 + 0x10b8),(ulong)piVar26 & 0xffffffff);
      if (pbVar34[0x2879] == 0) goto LAB_003a9c30;
      goto code_r0x003a9c24;
    case (int *)0x3a9e00:
      puVar31 = puVar31 + -1;
      if (puVar31 == (undefined1 *)0x0 || piVar6 != (int *)0x0) {
        uVar45 = SUB84(unaff_R15,0);
        uVar46 = (undefined4)((ulong)unaff_R15 >> 0x20);
        in_XMM0_Dc = (undefined4)unaff_RBP;
        in_XMM0_Dd = (undefined4)(unaff_RBP >> 0x20);
      }
      pcVar2 = (char *)((long)(piVar26 + 4) + (long)puVar31);
      *(int *)pcVar2 = (int)unaff_retaddr;
      *(int *)(pcVar2 + 4) = (int)((ulong)unaff_retaddr >> 0x20);
      *(undefined4 *)(pcVar2 + 8) = (undefined4)param_8;
      *(undefined4 *)(pcVar2 + 0xc) = param_8._4_4_;
      pcVar2 = (char *)((long)piVar26 + (long)puVar31);
      *(undefined4 *)pcVar2 = uVar45;
      *(undefined4 *)(pcVar2 + 4) = uVar46;
      *(undefined4 *)(pcVar2 + 8) = in_XMM0_Dc;
      *(undefined4 *)(pcVar2 + 0xc) = in_XMM0_Dd;
      *(byte **)(unaff_RBP + 0x310) = unaff_R14 + 1;
      *(byte **)pbVar34 = unaff_R12;
      *(byte **)(pbVar34 + 8) = unaff_RBX;
      *(byte **)(pbVar34 + 0x10) = unaff_R12;
      *(uint **)(pbVar34 + 0x18) = puVar40;
      if (((param_11 == '\0') && (((ulong)DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar21 = FUN_00694c00(), cVar21 == '\0')) {
        *(undefined1 *)(unaff_RBP + 0x2e4) = 1;
      }
      LOCK();
      pbVar25[0] = 0;
      pbVar25[1] = 0;
      pbVar25[2] = 0;
      pbVar25[3] = 0;
      UNLOCK();
      if (*(int *)pbVar25 == 2) {
        syscall(0xca,pbVar25,0x81,1);
        lVar38 = *(long *)(pbVar34 + 8);
      }
      else {
        lVar38 = *(long *)(pbVar34 + 8);
      }
      if (lVar38 == -2) goto LAB_003aa220;
      lVar38 = *(long *)pbVar34;
      *(long *)(pbVar34 + 0x40) = lVar38;
      pbVar34[0x39] = 1;
      *(undefined8 *)(pbVar34 + 0x58) = *(undefined8 *)(pbVar34 + 0x18);
      *(undefined4 *)(pbVar34 + 0x48) = *(undefined4 *)(pbVar34 + 8);
      *(undefined4 *)(pbVar34 + 0x4c) = *(undefined4 *)(pbVar34 + 0xc);
      *(undefined4 *)(pbVar34 + 0x50) = *(undefined4 *)(pbVar34 + 0x10);
      *(undefined4 *)(pbVar34 + 0x54) = *(undefined4 *)(pbVar34 + 0x14);
      sVar4 = *(size_t *)(lVar38 + 0x218);
      if (sVar4 == 0) {
        pvVar30 = (void *)0x1;
      }
      else {
        pvVar5 = *(void **)(lVar38 + 0x210);
        pvVar30 = malloc(sVar4);
        if (pvVar30 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,sVar4);
        }
        memcpy(pvVar30,pvVar5,sVar4);
      }
      *(size_t *)(pbVar34 + 0x60) = sVar4;
      *(void **)(pbVar34 + 0x68) = pvVar30;
      *(size_t *)(pbVar34 + 0x70) = sVar4;
      pbVar34[0x78] = 0x1e;
      pbVar34[0x79] = 0;
      pbVar34[0x7a] = 0;
      pbVar34[0x7b] = 0;
      pbVar34[0x7c] = 0;
      pbVar34[0x7d] = 0;
      pbVar34[0x7e] = 0;
      pbVar34[0x7f] = 0;
      pbVar34[0x80] = 0;
      pbVar34[0x81] = 0;
      pbVar34[0x82] = 0;
      pbVar34[0x83] = 0;
      *(long *)(pbVar34 + 0x88) = lVar38 + 0x10;
      pbVar34[0xa8] = 0;
      cVar21 = FUN_00393d70(pbVar34 + 0x78,param_4);
      if (cVar21 != '\0') {
        pbVar34[0x3a] = 3;
        return 1;
      }
      if (pbVar34[0xa8] == 4) {
        FUN_00268060(pbVar34 + 0xb0);
      }
      else if (pbVar34[0xa8] == 3) {
        FUN_00250000(pbVar34 + 0xc0);
      }
      lVar38 = *(long *)(pbVar34 + 0x20);
      LOCK();
      bVar42 = *(int *)(lVar38 + 0x2e0) == 0;
      if (bVar42) {
        *(int *)(lVar38 + 0x2e0) = 1;
      }
      UNLOCK();
      if (bVar42) {
        if (((ulong)DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_003aa455;
LAB_003a9f8f:
        bVar19 = 0;
        cVar21 = *(char *)(lVar38 + 0x2e4);
      }
      else {
        FUN_00694de0(lVar38 + 0x2e0);
        if (((ulong)DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_003a9f8f;
LAB_003aa455:
        bVar19 = FUN_00694c00();
        bVar19 = bVar19 ^ 1;
        cVar21 = *(char *)(lVar38 + 0x2e4);
      }
      if (cVar21 != '\0') {
                    /* WARNING: Read-only address (ram,0x0015939c) is written */
                    /* WARNING: Read-only address (ram,0x006be1bf) is written */
                    /* WARNING: Read-only address (ram,0x006be310) is written */
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0("acp pool state poisoned",0x17,auStack_38 + 0x28,&PTR_FUN_0070a2e8,
                     &PTR_s_src_pool_rs_00708888);
      }
                    /* WARNING: Read-only address (ram,0x0015939c) is written */
                    /* WARNING: Read-only address (ram,0x006be1bf) is written */
                    /* WARNING: Read-only address (ram,0x006be310) is written */
      uVar24 = *(ulong *)(lVar38 + 0x310);
      if (uVar24 == 0) goto LAB_003aa138;
      lVar47 = *(long *)(lVar38 + 0x308);
      pvVar30 = *(void **)(pbVar34 + 0x68);
      sVar4 = *(size_t *)(pbVar34 + 0x70);
      lVar37 = 0x20;
      uVar41 = 0;
      goto LAB_003aa000;
    case (int *)0x3aa400:
                    /* WARNING: Subroutine does not return */
      FUN_0065c9e0(param_2,0x17,(ulong)(auStack_38 + 0x28) & 0xffffffff);
    case (int *)0x3aa700:
      FUN_00253710();
      pbVar34[0x3a] = 2;
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume();
    }
    LOCK();
    uVar22 = *unaff_R15;
    *unaff_R15 = 0;
    pbVar25 = (byte *)(ulong)uVar22;
    UNLOCK();
    goto code_r0x003a99c9;
  case 5:
    uRam00000000006be310 = 0xb8;
    uRam00000000006be1bf = 0;
    DAT_0015939c = 0xe9;
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* WARNING: Read-only address (ram,0x0015939c) is written */
                    /* WARNING: Read-only address (ram,0x006be1bf) is written */
                    /* WARNING: Read-only address (ram,0x006be310) is written */
    halt_baddata();
  case 6:
    DAT_0015939c = 0xe9;
    uRam00000000006be1bf = 0;
    uRam00000000006be310 = 0xb8;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 7:
                    /* WARNING (jumptable): Read-only address (ram,0x006be1bf) is written */
                    /* WARNING: Read-only address (ram,0x006be1bf) is written */
    uRam00000000006be1bf = 0x9c;
                    /* WARNING (jumptable): Read-only address (ram,0x0015939c) is written */
                    /* WARNING: Read-only address (ram,0x0015939c) is written */
    DAT_0015939c = 0xe9;
    *(uint *)(&UNK_001593cd + uVar24) = *(uint *)(&UNK_001593cd + uVar24) & 0x4c;
    puVar35 = (undefined8 *)(ulong)((int)param_2 + 0x928);
    param_4 = (char *)unaff_R15;
    goto LAB_003a87f2;
  case 8:
    *(int *)(param_2 + 0xb0) = (int)pbVar25;
    puVar36 = (undefined8 *)auStack_38;
code_r0x003a894d:
    pbVar34[0x120] = 0;
    uVar27 = *(undefined8 *)unaff_R13;
    *(undefined8 *)((long)puVar36 + -8) = 0x3a8969;
    lVar38 = FUN_003a1e30(pbVar34 + 0xb0,uVar27);
    if (lVar38 == 0) {
      puVar35 = *(undefined8 **)((long)puVar36 + 0x20);
      *puVar35 = 0xffffffffffffffff;
      uVar24 = CONCAT71((int7)((ulong)puVar35 >> 8),4);
      goto LAB_003a92f3;
    }
    *(long *)(pbVar34 + 0x80) = lVar38;
    if (((pbVar34[0x120] == 3) && (pbVar34[0x118] == 3)) && (pbVar34[0xd0] == 4)) {
      *(undefined8 *)((long)puVar36 + -8) = 0x3a89a0;
      FUN_006e1d10(pbVar34 + 0xd8);
      if (*(long *)(pbVar34 + 0xe0) != 0) {
        uVar27 = *(undefined8 *)(pbVar34 + 0xe8);
        pcVar8 = *(code **)(*(long *)(pbVar34 + 0xe0) + 0x18);
        *(undefined1 **)((long)puVar36 + -8) = &LAB_003a89b6;
        (*pcVar8)(uVar27);
      }
    }
    pbVar39 = *(byte **)(pbVar34 + 0x58);
    unaff_R12 = pbVar39 + 0x2e0;
    pbVar25 = pbVar39 + 0x2e0;
    LOCK();
    if (*(int *)pbVar25 == 0) {
      pbVar25[0] = 1;
      pbVar25[1] = 0;
      pbVar25[2] = 0;
      pbVar25[3] = 0;
    }
    UNLOCK();
    if (*(int *)pbVar25 == 0) {
      if (((ulong)DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_003a93f3;
LAB_003a89f1:
      bVar20 = 0;
      bVar19 = pbVar39[0x2e4];
    }
    else {
      *(undefined8 *)((long)puVar36 + -8) = 0x3a93d9;
      FUN_00694de0(unaff_R12);
      if (((ulong)DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_003a89f1;
LAB_003a93f3:
      *(undefined8 *)((long)puVar36 + -8) = 0x3a93f8;
      bVar20 = FUN_00694c00();
      bVar20 = bVar20 ^ 1;
      bVar19 = pbVar39[0x2e4];
    }
    if (bVar19 != 0) {
                    /* WARNING: Read-only address (ram,0x0015939c) is written */
                    /* WARNING: Read-only address (ram,0x006be1bf) is written */
                    /* WARNING: Read-only address (ram,0x006be310) is written */
      *(byte **)((long)puVar36 + 0x90) = unaff_R12;
      *(byte *)((long)puVar36 + 0x98) = bVar20;
                    /* WARNING: Subroutine does not return */
      *(undefined **)((long)puVar36 + -8) = &UNK_003a9440;
      FUN_0065c9e0("acp pool state poisoned",0x17,(undefined1 *)((long)puVar36 + 0x90),
                   &PTR_FUN_0070a2e8,&PTR_s_src_pool_rs_007087f8);
    }
                    /* WARNING: Read-only address (ram,0x0015939c) is written */
                    /* WARNING: Read-only address (ram,0x006be1bf) is written */
                    /* WARNING: Read-only address (ram,0x006be310) is written */
    lVar38 = *(long *)(pbVar39 + 0x4f8);
    if (((lVar38 == 0) || (*(char *)(*(long *)(lVar38 + 0x2c0) + 0x10) == '\0')) ||
       (*(char *)(lVar38 + 0x6d4) != '\0')) {
      unaff_RBP = 0;
    }
    else {
      unaff_RBP = CONCAT71((int7)(unaff_RBP >> 8),
                           *(ulong *)(lVar38 + 0x448) <
                           *(long *)(lVar38 + 0x1f8) + (ulong)(*(long *)(lVar38 + 0x1f8) == 0));
    }
    if ((bVar20 == 0) && (((ulong)DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
      *(undefined8 *)((long)puVar36 + -8) = 0x3a9555;
      cVar21 = FUN_00694c00();
      if (cVar21 == '\0') {
        pbVar39[0x2e4] = 1;
      }
    }
    LOCK();
    unaff_R12[0] = 0;
    unaff_R12[1] = 0;
    unaff_R12[2] = 0;
    unaff_R12[3] = 0;
    UNLOCK();
    if (*(int *)unaff_R12 == 2) {
      *(undefined8 *)((long)puVar36 + -8) = 0x3a945f;
      syscall(0xca,unaff_R12,0x81,1);
    }
    if ((char)unaff_RBP == '\0') {
      pbVar25 = *(byte **)(pbVar34 + 0x68);
      pbVar34[0x1840] = 0;
      pbVar34[0x1841] = 0;
      pbVar34[0x1842] = 0;
      pbVar34[0x1843] = 0x80;
      pbVar34[0x1844] = 0;
      pbVar34[0x1845] = 0;
      pbVar34[0x1846] = 0;
      pbVar34[0x1847] = 0;
      *(undefined4 *)(pbVar34 + 0x1908) = *(undefined4 *)(pbVar34 + 0x58);
      *(undefined4 *)(pbVar34 + 0x190c) = *(undefined4 *)(pbVar34 + 0x5c);
      *(undefined4 *)(pbVar34 + 0x1910) = *(undefined4 *)(pbVar34 + 0x60);
      *(undefined4 *)(pbVar34 + 0x1914) = *(undefined4 *)(pbVar34 + 100);
      unaff_R15 = unaff_R13;
      goto code_r0x003a8a80;
    }
LAB_003a9235:
    unaff_R13 = *(uint **)(pbVar34 + 0x80);
    LOCK();
    uVar22 = *unaff_R13;
    if (uVar22 == 0) {
      *unaff_R13 = 1;
    }
    UNLOCK();
    if (uVar22 == 0) {
      if (((ulong)DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_003a932d;
LAB_003a9268:
      bVar19 = 0;
    }
    else {
      *(undefined8 *)((long)puVar36 + -8) = 0x3a9313;
      FUN_00694de0(unaff_R13);
      if (((ulong)DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_003a9268;
LAB_003a932d:
      *(undefined8 *)((long)puVar36 + -8) = 0x3a9332;
      bVar19 = FUN_00694c00();
      bVar19 = bVar19 ^ 1;
    }
    puVar31 = (undefined1 *)(ulong)bVar19;
    *(undefined1 **)((long)puVar36 + -8) = &LAB_003a9282;
    FUN_006e1790(unaff_R13,1,unaff_R13);
    puVar35 = puVar36;
    goto LAB_003a9282;
  case 9:
code_r0x003a8a80:
    *(byte **)(pbVar34 + 0x1918) = pbVar25;
    pbVar34[0x1927] = 0;
    pbVar34[0x1928] = 1;
    *(undefined8 *)((long)puVar36 + -8) = 0x3a8aaa;
    FUN_003ce890((undefined1 *)((long)puVar36 + 0x90),pbVar34 + 0xb0,unaff_R15);
    if (*(long *)((long)puVar36 + 0x90) == -1) {
      puVar35 = *(undefined8 **)((long)puVar36 + 0x20);
      *puVar35 = 0xffffffffffffffff;
      uVar24 = CONCAT71((int7)((ulong)puVar35 >> 8),5);
      goto LAB_003a92f3;
    }
    *(long *)((long)puVar36 + 0x10) = *(long *)((long)puVar36 + 0x90);
    *(undefined8 *)((long)puVar36 + 0x50) = *(undefined8 *)((long)puVar36 + 0x98);
    *(undefined8 *)((long)puVar36 + 0x48) = *(undefined8 *)((long)puVar36 + 0xa0);
    *(undefined8 *)((long)puVar36 + 0x40) = *(undefined8 *)((long)puVar36 + 0xa8);
    *(undefined8 *)((long)puVar36 + 0x18) = *(undefined8 *)((long)puVar36 + 0xb0);
    *(undefined8 *)((long)puVar36 + 0x28) = *(undefined8 *)((long)puVar36 + 0xb8);
    unaff_R12 = *(byte **)((long)puVar36 + 0xc0);
    *(undefined8 *)((long)puVar36 + 0x38) = *(undefined8 *)((long)puVar36 + 200);
    *(undefined8 *)((long)puVar36 + 0x58) = *(undefined8 *)((long)puVar36 + 0xd0);
    *(undefined8 *)((long)puVar36 + 0x30) = *(undefined8 *)((long)puVar36 + 0xd8);
    unaff_RBP = *(ulong *)((long)puVar36 + 0xe0);
    unaff_R14 = *(byte **)((long)puVar36 + 0xe8);
    *(undefined1 **)((long)puVar36 + -8) = &LAB_003a8b49;
    FUN_0026c910(pbVar34 + 0xb0);
    if (*(int *)((long)puVar36 + 0x10) == 2) {
      *(byte **)(pbVar34 + 0xb0) = unaff_R12;
      pbVar34[0xa2] = 1;
      *(undefined8 *)(pbVar34 + 0xb8) = *(undefined8 *)((long)puVar36 + 0x38);
      pbVar34[0xa8] = 1;
      pbVar34[0xa9] = 1;
      *(undefined8 *)((long)puVar36 + 0x68) = *(undefined8 *)((long)puVar36 + 0x50);
      *(undefined8 *)((long)puVar36 + 0x70) = *(undefined8 *)((long)puVar36 + 0x48);
      *(undefined8 *)((long)puVar36 + 0x78) = *(undefined8 *)((long)puVar36 + 0x40);
      *(undefined8 *)((long)puVar36 + 0x80) = *(undefined8 *)((long)puVar36 + 0x18);
      *(undefined8 *)((long)puVar36 + 0x88) = *(undefined8 *)((long)puVar36 + 0x28);
      pbVar34[0xa7] = 1;
      sVar4 = *(size_t *)(unaff_R12 + 0x218);
      if (sVar4 == 0) {
        pvVar30 = (void *)0x1;
      }
      else {
        pvVar5 = *(void **)(unaff_R12 + 0x210);
        *(undefined8 *)((long)puVar36 + -8) = 0x3a8bd8;
        pvVar30 = malloc(sVar4);
        if (pvVar30 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          *(undefined **)((long)puVar36 + -8) = &UNK_003a9591;
          FUN_006516ab(1,sVar4);
        }
        *(undefined8 *)((long)puVar36 + -8) = 0x3a8bf3;
        memcpy(pvVar30,pvVar5,sVar4);
      }
      *(size_t *)(pbVar34 + 0xc0) = sVar4;
      *(void **)(pbVar34 + 200) = pvVar30;
      *(size_t *)(pbVar34 + 0xd0) = sVar4;
      pbVar34[0xa1] = 1;
      pbVar39 = *(byte **)(pbVar34 + 0x58);
      pbVar25 = pbVar39 + 0x2e0;
      pbVar1 = pbVar39 + 0x2e0;
      LOCK();
      if (*(int *)pbVar1 == 0) {
        pbVar1[0] = 1;
        pbVar1[1] = 0;
        pbVar1[2] = 0;
        pbVar1[3] = 0;
      }
      UNLOCK();
      if (*(int *)pbVar1 != 0) {
        *(undefined8 *)((long)puVar36 + -8) = 0x3a94bd;
        FUN_00694de0(pbVar25);
      }
      uVar27 = *(undefined8 *)((long)puVar36 + 0x30);
      if (((ulong)DAT_00715f68 & 0x7fffffffffffffff) == 0) {
        *(undefined4 *)((long)puVar36 + 0x10) = 0;
        *(byte **)((long)puVar36 + 0x18) = pbVar25;
        bVar19 = pbVar39[0x2e4];
      }
      else {
        *(undefined8 *)((long)puVar36 + -8) = 0x3a94c7;
        uVar22 = FUN_00694c00();
        *(uint *)((long)puVar36 + 0x10) = uVar22 ^ 1;
        *(byte **)((long)puVar36 + 0x18) = pbVar25;
        bVar19 = pbVar39[0x2e4];
      }
      if (bVar19 != 0) {
                    /* WARNING: Read-only address (ram,0x0015939c) is written */
                    /* WARNING: Read-only address (ram,0x006be1bf) is written */
                    /* WARNING: Read-only address (ram,0x006be310) is written */
        *(undefined8 *)((long)puVar36 + 0x90) = *(undefined8 *)((long)puVar36 + 0x18);
        *(char *)((long)puVar36 + 0x98) = (char)*(undefined4 *)((long)puVar36 + 0x10);
                    /* WARNING: Subroutine does not return */
        *(undefined **)((long)puVar36 + -8) = &UNK_003a9521;
        FUN_0065c9e0("acp pool state poisoned",0x17,(undefined1 *)((long)puVar36 + 0x90),
                     &PTR_FUN_0070a2e8,&PTR_s_src_pool_rs_00708810);
      }
                    /* WARNING: Read-only address (ram,0x0015939c) is written */
                    /* WARNING: Read-only address (ram,0x006be1bf) is written */
                    /* WARNING: Read-only address (ram,0x006be310) is written */
      bVar19 = pbVar39[0x508];
      pbVar34[0xa9] = 0;
      uVar7 = *(undefined8 *)(pbVar34 + 0xb0);
      if (bVar19 == 1) {
        pbVar34[0xa7] = 0;
        pbVar34[0xa8] = 0;
        uVar45 = *(undefined4 *)((long)puVar36 + 0x6c);
        uVar46 = *(undefined4 *)((long)puVar36 + 0x70);
        uVar12 = *(undefined4 *)((long)puVar36 + 0x74);
        uVar17 = *(undefined8 *)((long)puVar36 + 0x78);
        uVar18 = *(undefined8 *)((long)puVar36 + 0x80);
        *(undefined4 *)(pbVar34 + 0xd8) = *(undefined4 *)((long)puVar36 + 0x68);
        *(undefined4 *)(pbVar34 + 0xdc) = uVar45;
        *(undefined4 *)(pbVar34 + 0xe0) = uVar46;
        *(undefined4 *)(pbVar34 + 0xe4) = uVar12;
        *(undefined8 *)(pbVar34 + 0xe8) = uVar17;
        *(undefined8 *)(pbVar34 + 0xf0) = uVar18;
        *(undefined8 *)(pbVar34 + 0xf8) = *(undefined8 *)((long)puVar36 + 0x88);
        *(undefined8 *)(pbVar34 + 0x100) = uVar7;
        *(undefined8 *)(pbVar34 + 0x108) = *(undefined8 *)((long)puVar36 + 0x58);
        *(undefined8 *)(pbVar34 + 0x110) = uVar27;
        lVar38 = 0x118;
      }
      else {
        plVar9 = *(long **)(pbVar39 + 0x4f8);
        if (plVar9 != (long *)0x0) {
          LOCK();
          *plVar9 = *plVar9 + -1;
          UNLOCK();
          if (*plVar9 == 0) {
            uVar27 = *(undefined8 *)(pbVar39 + 0x4f8);
            *(undefined1 **)((long)puVar36 + -8) = &LAB_003a8e20;
            FUN_00554ca0(uVar27);
          }
        }
        *(undefined8 *)(pbVar39 + 0x4f8) = uVar7;
        sVar4 = *(size_t *)(**(long **)(pbVar34 + 0x60) + 0x340);
        if (sVar4 == 0) {
          pvVar30 = (void *)0x1;
        }
        else {
          *(undefined8 *)((long)puVar36 + 0x28) =
               *(undefined8 *)(**(long **)(pbVar34 + 0x60) + 0x338);
          *(undefined8 *)((long)puVar36 + -8) = 0x3a8e53;
          pvVar30 = malloc(sVar4);
          if (pvVar30 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            *(undefined1 **)((long)puVar36 + -8) = &LAB_003a95a0;
            FUN_006516ab(1,sVar4);
          }
          *(undefined8 *)((long)puVar36 + -8) = 0x3a8e70;
          memcpy(pvVar30,*(void **)((long)puVar36 + 0x28),sVar4);
        }
        if (*(long *)(pbVar39 + 0x2e8) != 0) {
          pvVar5 = *(void **)(pbVar39 + 0x2f0);
          *(undefined1 **)((long)puVar36 + -8) = &LAB_003a8f34;
          free(pvVar5);
        }
        *(size_t *)(pbVar39 + 0x2e8) = sVar4;
        *(void **)(pbVar39 + 0x2f0) = pvVar30;
        *(size_t *)(pbVar39 + 0x2f8) = sVar4;
        pbVar34[0xa2] = 0;
        uVar27 = *(undefined8 *)(pbVar34 + 0xb8);
        plVar9 = *(long **)(pbVar39 + 0x500);
        if (plVar9 != (long *)0x0) {
          LOCK();
          *plVar9 = *plVar9 + -1;
          UNLOCK();
          if (*plVar9 == 0) {
            uVar7 = *(undefined8 *)(pbVar39 + 0x500);
            *(undefined1 **)((long)puVar36 + -8) = &LAB_003a8f75;
            FUN_00554d00(uVar7);
          }
        }
        *(undefined8 *)(pbVar39 + 0x500) = uVar27;
        pbVar34[0xa7] = 0;
        uVar27 = *(undefined8 *)((long)puVar36 + 0x30);
        uVar7 = *(undefined8 *)((long)puVar36 + 0x58);
        if (0 < *(long *)(pbVar39 + 0x390)) {
          pvVar30 = *(void **)(pbVar39 + 0x398);
          *(undefined1 **)((long)puVar36 + -8) = &LAB_003a8fab;
          free(pvVar30);
        }
        *(undefined8 *)(pbVar39 + 0x390) = uVar7;
        *(undefined8 *)(pbVar39 + 0x398) = uVar27;
        *(ulong *)(pbVar39 + 0x3a0) = unaff_RBP;
        pbVar34[0xa1] = 0;
        *(undefined8 *)((long)puVar36 + 0x900) = *(undefined8 *)(pbVar34 + 0xd0);
        uVar45 = *(undefined4 *)(pbVar34 + 0xc4);
        uVar46 = *(undefined4 *)(pbVar34 + 200);
        uVar12 = *(undefined4 *)(pbVar34 + 0xcc);
        *(undefined4 *)((long)puVar36 + 0x8f0) = *(undefined4 *)(pbVar34 + 0xc0);
        *(undefined4 *)((long)puVar36 + 0x8f4) = uVar45;
        *(undefined4 *)((long)puVar36 + 0x8f8) = uVar46;
        *(undefined4 *)((long)puVar36 + 0x8fc) = uVar12;
        pbVar34[0xa8] = 0;
        *(undefined8 *)((long)puVar36 + -8) = 0x3a9007;
        FUN_004de810((undefined1 *)((long)puVar36 + 0x90),pbVar39 + 0x4c8,
                     (undefined1 *)((long)puVar36 + 0x8f0),(undefined1 *)((long)puVar36 + 0x68));
        unaff_R15 = *(uint **)((long)puVar36 + 0x60);
        if (*(long *)((long)puVar36 + 0x90) != -1) {
          *(undefined1 **)((long)puVar36 + -8) = &LAB_003a902b;
          FUN_0027b330((undefined1 *)((long)puVar36 + 0x90));
        }
        unaff_RBP = 0xffffffffffffffff;
        lVar38 = 0xd8;
      }
      unaff_R12 = pbVar39 + 0x2e0;
      *(ulong *)(pbVar34 + lVar38) = unaff_RBP;
      if ((*(char *)((long)puVar36 + 0x10) == '\0') &&
         (((ulong)DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
        *(undefined8 *)((long)puVar36 + -8) = 0x3a956f;
        cVar21 = FUN_00694c00();
        if (cVar21 == '\0') {
          pbVar39[0x2e4] = 1;
        }
      }
      LOCK();
      unaff_R12[0] = 0;
      unaff_R12[1] = 0;
      unaff_R12[2] = 0;
      unaff_R12[3] = 0;
      UNLOCK();
      if (*(int *)unaff_R12 == 2) {
        *(undefined8 *)((long)puVar36 + -8) = 0x3a953d;
        syscall(0xca,unaff_R12,0x81,1);
        lVar38 = *(long *)(pbVar34 + 0xd8);
      }
      else {
        lVar38 = *(long *)(pbVar34 + 0xd8);
      }
      if (lVar38 != -1) {
        *(long *)(pbVar34 + 0x120) = *(long *)(pbVar34 + 0x100);
        pbVar34[0xa6] = 1;
        *(undefined8 *)(pbVar34 + 0x128) = *(undefined8 *)(pbVar34 + 0xd8);
        *(undefined8 *)(pbVar34 + 0x130) = *(undefined8 *)(pbVar34 + 0xe0);
        *(undefined4 *)(pbVar34 + 0x138) = *(undefined4 *)(pbVar34 + 0xe8);
        *(undefined4 *)(pbVar34 + 0x13c) = *(undefined4 *)(pbVar34 + 0xec);
        *(undefined4 *)(pbVar34 + 0x140) = *(undefined4 *)(pbVar34 + 0xf0);
        *(undefined4 *)(pbVar34 + 0x144) = *(undefined4 *)(pbVar34 + 0xf4);
        *(undefined8 *)(pbVar34 + 0x148) = *(undefined8 *)(pbVar34 + 0xf8);
        pbVar34[0xa5] = 1;
        *(undefined8 *)(pbVar34 + 0x160) = *(undefined8 *)(pbVar34 + 0x118);
        *(undefined4 *)(pbVar34 + 0x150) = *(undefined4 *)(pbVar34 + 0x108);
        *(undefined4 *)(pbVar34 + 0x154) = *(undefined4 *)(pbVar34 + 0x10c);
        *(undefined4 *)(pbVar34 + 0x158) = *(undefined4 *)(pbVar34 + 0x110);
        *(undefined4 *)(pbVar34 + 0x15c) = *(undefined4 *)(pbVar34 + 0x114);
        *(long *)(pbVar34 + 0x168) = *(long *)(pbVar34 + 0x100) + 0x10;
        pbVar34[0x308] = 0;
        *(undefined8 *)((long)puVar36 + -8) = 0x3a90fc;
        cVar21 = FUN_0039e440(pbVar34 + 0x168,unaff_R15);
        if (cVar21 != '\0') {
          puVar35 = *(undefined8 **)((long)puVar36 + 0x20);
          *puVar35 = 0xffffffffffffffff;
          uVar24 = CONCAT71((int7)((ulong)puVar35 >> 8),6);
          goto LAB_003a92f3;
        }
        *(undefined8 *)((long)puVar36 + -8) = 0x3a911b;
        FUN_00268060(pbVar34 + 0x168);
        pbVar34[0xa6] = 0;
        *(undefined8 *)((long)puVar36 + 0xb0) = *(undefined8 *)(pbVar34 + 0x148);
        uVar45 = *(undefined4 *)(pbVar34 + 0x128);
        uVar46 = *(undefined4 *)(pbVar34 + 300);
        uVar12 = *(undefined4 *)(pbVar34 + 0x130);
        uVar13 = *(undefined4 *)(pbVar34 + 0x134);
        uVar14 = *(undefined4 *)(pbVar34 + 0x13c);
        uVar15 = *(undefined4 *)(pbVar34 + 0x140);
        uVar16 = *(undefined4 *)(pbVar34 + 0x144);
        *(undefined4 *)((long)puVar36 + 0xa0) = *(undefined4 *)(pbVar34 + 0x138);
        *(undefined4 *)((long)puVar36 + 0xa4) = uVar14;
        *(undefined4 *)((long)puVar36 + 0xa8) = uVar15;
        *(undefined4 *)((long)puVar36 + 0xac) = uVar16;
        *(undefined4 *)((long)puVar36 + 0x90) = uVar45;
        *(undefined4 *)((long)puVar36 + 0x94) = uVar46;
        *(undefined4 *)((long)puVar36 + 0x98) = uVar12;
        *(undefined4 *)((long)puVar36 + 0x9c) = uVar13;
        *(undefined8 *)((long)puVar36 + -8) = 0x3a915c;
        FUN_0027b330((undefined1 *)((long)puVar36 + 0x90));
        pbVar34[0xa5] = 0;
        pbVar39 = *(byte **)(pbVar34 + 0x150);
        pvVar30 = *(void **)(pbVar34 + 0x158);
        uVar27 = *(undefined8 *)(pbVar34 + 0x160);
        *(undefined8 *)((long)puVar36 + -8) = 0x3a9180;
        uVar24 = FUN_006ce970(pvVar30,uVar27);
        if (pbVar39 != (byte *)0x0) {
          *(undefined1 **)((long)puVar36 + -8) = &LAB_003a9191;
          free(pvVar30);
        }
        if (((uVar24 != 0) && (1 < ((uint)uVar24 & 3) - 2)) && ((uVar24 & 3) != 0)) {
          pcVar8 = *(code **)(uVar24 + 0x17);
          *(undefined1 **)((long)puVar36 + -8) = &LAB_003a91b3;
          (*pcVar8)(uVar24 - 1);
        }
        pbVar34[0xa5] = 0;
        pbVar34[0xa6] = 0;
        plVar9 = *(long **)(pbVar34 + 0x120);
        LOCK();
        *plVar9 = *plVar9 + -1;
        UNLOCK();
        if (*plVar9 == 0) {
          uVar27 = *(undefined8 *)(pbVar34 + 0x120);
          *(undefined1 **)((long)puVar36 + -8) = &LAB_003a91d5;
          FUN_00554ca0(uVar27);
        }
      }
      if ((pbVar34[0xa1] != 0) && (*(long *)(pbVar34 + 0xc0) != 0)) {
        pvVar30 = *(void **)(pbVar34 + 200);
        *(undefined1 **)((long)puVar36 + -8) = &LAB_003a91f5;
        free(pvVar30);
      }
      pbVar34[0xa1] = 0;
      pbVar34[0xa7] = 0;
      pbVar34[0xa8] = 0;
      if (pbVar34[0xa2] != 0) {
        plVar9 = *(long **)(pbVar34 + 0xb8);
        LOCK();
        *plVar9 = *plVar9 + -1;
        UNLOCK();
        if (*plVar9 == 0) {
          uVar27 = *(undefined8 *)(pbVar34 + 0xb8);
          *(undefined1 **)((long)puVar36 + -8) = &LAB_003a9227;
          FUN_00554d00(uVar27);
        }
      }
      pbVar34[0xa2] = 0;
      pbVar34[0xa9] = 0;
      goto LAB_003a9235;
    }
    piVar6 = *(int **)(pbVar34 + 0x80);
    LOCK();
    iVar23 = *piVar6;
    if (iVar23 == 0) {
      *piVar6 = 1;
    }
    UNLOCK();
    if (iVar23 == 0) {
      if (((ulong)DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_003a94a9;
LAB_003a8c65:
      bVar19 = 0;
    }
    else {
      *(undefined8 *)((long)puVar36 + -8) = 0x3a948f;
      FUN_00694de0(piVar6);
      if (((ulong)DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_003a8c65;
LAB_003a94a9:
      *(undefined8 *)((long)puVar36 + -8) = 0x3a94ae;
      bVar19 = FUN_00694c00();
      bVar19 = bVar19 ^ 1;
    }
    *(undefined8 *)((long)puVar36 + -8) = 0x3a8c7f;
    FUN_006e1790(piVar6,1,piVar6,bVar19);
    puVar31 = *(undefined1 **)((long)puVar36 + 0x30);
    param_4 = *(char **)((long)puVar36 + 0x58);
LAB_003a8c89:
    lVar37 = *(long *)((long)puVar36 + 0x18);
    lVar38 = *(long *)((long)puVar36 + 0x10);
    param_6 = *(char **)((long)puVar36 + 0x28);
    param_7 = *(ulong *)((long)puVar36 + 0x50);
    lVar47 = *(long *)((long)puVar36 + 0x48);
    in_R11 = *(long *)((long)puVar36 + 0x40);
    unaff_R13 = *(uint **)((long)puVar36 + 0x38);
    puVar35 = puVar36;
    goto LAB_003a92bd;
  case 10:
    *pbVar25 = *pbVar25;
    (&UNK_00159327)[uVar24] = (&UNK_00159327)[uVar24] + -100;
    *pbVar25 = *pbVar25 + cVar21;
                    /* WARNING (jumptable): Read-only address (ram,0x006be310) is written */
                    /* WARNING: Read-only address (ram,0x006be310) is written */
    uRam00000000006be310 = 0x7a;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb:
    uVar22 = (int)pbVar25 + *(int *)pbVar25 + (uint)(0xffffffffffea6c63 < uVar24);
    *(char *)(ulong)uVar22 = *(char *)(ulong)uVar22 + (char)uVar22;
code_r0x003a7c99:
    param_6 = "invalid_concurrency";
    goto code_r0x003a7fbc;
  case 0xc:
                    /* WARNING (jumptable): Read-only address (ram,0x006be1bf) is written */
                    /* WARNING: Read-only address (ram,0x006be1bf) is written */
    uRam00000000006be1bf = 0x9c;
    DAT_0015939c = 0xe9;
    uRam00000000006be310 = 0xb8;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd:
    *pbVar25 = *pbVar25 + cVar21;
    *(char *)(unaff_RBP + 0x564e75) = *(char *)(unaff_RBP + 0x564e75) + -100;
    uVar45 = in((short)param_4);
    *(undefined4 *)param_2 = uVar45;
code_r0x003a7fbc:
    lVar37 = -1;
    lVar38 = 0;
    lVar47 = 0;
    unaff_R13 = (uint *)0xffffffffffffffff;
    unaff_RBP = 0;
    puVar35 = (undefined8 *)auStack_38;
LAB_003a92bd:
    plVar9 = *(long **)((long)puVar35 + 0x20);
    *plVar9 = lVar38;
    plVar9[1] = param_7;
    plVar9[2] = lVar47;
    plVar9[3] = in_R11;
    plVar9[4] = lVar37;
    plVar9[5] = (long)param_6;
    plVar9[6] = (long)unaff_R12;
    plVar9[7] = (long)unaff_R13;
    plVar9[8] = (long)param_4;
    plVar9[9] = (long)puVar31;
    plVar9[10] = unaff_RBP;
    plVar9[0xb] = (long)unaff_R14;
    uVar24 = CONCAT71((int7)((ulong)plVar9 >> 8),1);
LAB_003a92f3:
    pbVar34[0xa0] = (byte)uVar24;
    return uVar24;
  case 0xe:
    LOCK();
    *(char *)(uVar24 - 0x16e96c64) = (char)((ulong)param_2 >> 8);
    UNLOCK();
    halt_baddata();
  case 0xf:
    DAT_0015939c = 0xe9;
    uRam00000000006be1bf = 0;
    uRam00000000006be310 = 0xb8;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x10:
    *pbVar25 = *pbVar25 + cVar21;
    puVar28 = auStack_38;
    goto code_r0x003a8165;
  case 0x11:
    *(undefined1 *)((ulong)(uint)(*(int *)(param_3 + -0x74b70016) * 0x5c) + 0xa0) = 2;
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume();
  case 0x12:
    DAT_0015939c = 0xe9;
    uRam00000000006be1bf = 0;
    uRam00000000006be310 = 0xb8;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x13:
    goto joined_r0x003a9bac;
  case 0x14:
code_r0x003a99c9:
    if ((int)pbVar25 == 2) {
      syscall(0xca,unaff_R15,0x81,1);
    }
    *(uint **)(pbVar34 + 0x10b8) = unaff_R15;
    pbVar34[0x2879] = 0;
    memcpy(pbVar34 + 0x10c0,unaff_R14,0x858);
    *(uint **)(pbVar34 + 0x1918) = unaff_R13 + 0x58;
    pbVar34[0x2180] = 0;
    uVar22 = FUN_00378240(pbVar34 + 0x10c0);
    unaff_RBP = (ulong)uVar22;
    bVar19 = 3;
    if ((char)uVar22 != '\0') goto LAB_003a9aad;
    FUN_00263ed0(pbVar34 + 0x10c0);
    unaff_R14 = *(byte **)(pbVar34 + 0x10b8);
    LOCK();
    if (*(int *)unaff_R14 == 0) {
      unaff_R14[0] = 1;
      unaff_R14[1] = 0;
      unaff_R14[2] = 0;
      unaff_R14[3] = 0;
    }
    UNLOCK();
    if (*(int *)unaff_R14 != 0) {
      FUN_00694de0(unaff_R14);
    }
    if (((ulong)DAT_00715f68 & 0x7fffffffffffffff) == 0) {
      *(ulong *)(unaff_R14 + 0x100) =
           *(long *)(unaff_R14 + 0x100) + -1 + (ulong)(*(long *)(unaff_R14 + 0x100) == 0);
joined_r0x003a9bac:
      if (((ulong)DAT_00715f68 & 0x7fffffffffffffff) != 0) {
                    /* WARNING: Read-only address (ram,0x0015939c) is written */
                    /* WARNING: Read-only address (ram,0x006be1bf) is written */
                    /* WARNING: Read-only address (ram,0x006be310) is written */
                    /* WARNING: Read-only address (ram,0x0015939c) is written */
                    /* WARNING: Read-only address (ram,0x006be1bf) is written */
                    /* WARNING: Read-only address (ram,0x006be310) is written */
        cVar21 = FUN_00694c00();
        if (cVar21 == '\0') {
          unaff_R14[4] = 1;
        }
      }
    }
    else {
                    /* WARNING: Read-only address (ram,0x0015939c) is written */
                    /* WARNING: Read-only address (ram,0x006be1bf) is written */
                    /* WARNING: Read-only address (ram,0x006be310) is written */
      cVar21 = FUN_00694c00();
      *(ulong *)(unaff_R14 + 0x100) =
           *(long *)(unaff_R14 + 0x100) + -1 + (ulong)(*(long *)(unaff_R14 + 0x100) == 0);
      if (cVar21 != '\0') goto joined_r0x003a9bac;
    }
    LOCK();
    unaff_R14[0] = 0;
    unaff_R14[1] = 0;
    unaff_R14[2] = 0;
    unaff_R14[3] = 0;
    UNLOCK();
    if (*(int *)unaff_R14 == 2) {
      syscall(0xca,unaff_R14,0x81,1);
    }
    pbVar34[0x2879] = 0;
    bVar19 = 1;
LAB_003a9aad:
    pbVar34[0x2878] = bVar19;
    return unaff_RBP & 0xffffffff;
  case 0x15:
code_r0x003a9c24:
    FUN_0027b630(pbVar34 + 0x860);
LAB_003a9c30:
    pbVar34[0x2878] = 2;
    pbVar34[0x2879] = 0;
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume();
  case 0x16:
code_r0x003aa4d0:
    param_4 = (char *)unaff_R13;
    if ((char)pbVar25 == '\0') {
      unaff_R14[0x53c] = 1;
    }
LAB_003aa2c7:
    LOCK();
    uVar22 = *unaff_R15;
    *unaff_R15 = 0;
    UNLOCK();
    if (uVar22 == 2) {
      syscall(0xca,unaff_R15,0x81,1);
    }
    *(long *)(pbVar34 + 0x28) = *(long *)(pbVar34 + 0x28) + *(long *)(pbVar34 + 0x50);
    pbVar34[0x38] = 0;
    unaff_R15 = *(uint **)(pbVar34 + 0x48);
    *(uint **)(pbVar34 + 0x8b0) = unaff_R15;
    *(uint **)(pbVar34 + 0x8b8) = unaff_R15;
    *(undefined8 *)(pbVar34 + 0x8c0) = *(undefined8 *)(pbVar34 + 0x40);
    *(uint **)(pbVar34 + 0x8c8) = unaff_R15 + *(long *)(pbVar34 + 0x50) * 0x216;
    param_2 = pbVar34 + 0x58;
    if (unaff_R15 != unaff_R15 + *(long *)(pbVar34 + 0x50) * 0x216) {
      do {
        *(uint **)(pbVar34 + 0x8b8) = unaff_R15 + 0x216;
        memcpy(param_2,unaff_R15,0x858);
        if (*(long *)(pbVar34 + 0x58) == 2) goto LAB_003aa730;
        uVar27 = *(undefined8 *)(pbVar34 + 0x20);
        memmove(pbVar34 + 0x8d0,unaff_R15,0x858);
        *(undefined8 *)(pbVar34 + 0x1128) = uVar27;
        pbVar34[0x3148] = 0;
        cVar21 = FUN_003a98c0(pbVar34 + 0x8d0,param_4);
        if (cVar21 != '\0') {
          pbVar34[0x3a] = 4;
          return 1;
                    /* WARNING: Read-only address (ram,0x0015939c) is written */
                    /* WARNING: Read-only address (ram,0x006be1bf) is written */
                    /* WARNING: Read-only address (ram,0x006be310) is written */
        }
        FUN_00269370(pbVar34 + 0x8d0);
        unaff_R15 = *(uint **)(pbVar34 + 0x8b8);
        param_2 = pbVar34 + 0x58;
        bVar42 = unaff_R15 == *(uint **)(pbVar34 + 0x8c8);
        unaff_R13 = (uint *)param_4;
code_r0x003aa7b1:
        param_4 = (char *)unaff_R13;
      } while (!bVar42);
    }
    param_2[0] = 2;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
LAB_003aa730:
    FUN_00251b40(pbVar34 + 0x8b0);
    pbVar34[0x38] = 0;
    pbVar34[0x3a] = 1;
                    /* WARNING: Read-only address (ram,0x0015939c) is written */
                    /* WARNING: Read-only address (ram,0x006be1bf) is written */
                    /* WARNING: Read-only address (ram,0x006be310) is written */
    return 0;
  case 0x17:
    DAT_0015939c = 0xe9;
    uRam00000000006be1bf = 0;
    uRam00000000006be310 = 0xb8;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x18:
    *param_2 = *param_2 >> 4 | *param_2 << 4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x19:
    goto code_r0x003aa7b1;
  default:
    DAT_0015939c = 0xe9;
    uRam00000000006be1bf = 0;
    uRam00000000006be310 = 0xb8;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_003aa000:
  lVar11 = *(long *)(lVar47 + -0x20 + lVar37);
  if ((*(size_t *)(lVar11 + 0x218) != sVar4) ||
     (iVar23 = bcmp(*(void **)(lVar11 + 0x210),pvVar30,sVar4), iVar23 != 0)) goto LAB_003a9ff0;
  FUN_00284ed0(lVar47 + lVar37 + -0x20);
  if (uVar41 + 1 < uVar24) {
    uVar33 = uVar41 + 2;
    do {
      lVar47 = *(long *)(lVar38 + 0x308);
      puVar35 = (undefined8 *)(lVar47 + lVar37);
      plVar9 = *(long **)(lVar47 + lVar37);
      if ((plVar9[0x43] == sVar4) &&
         (iVar23 = bcmp((void *)plVar9[0x42],pvVar30,sVar4), iVar23 == 0)) {
        LOCK();
        *plVar9 = *plVar9 + -1;
        UNLOCK();
        if (*plVar9 == 0) {
          FUN_00554ca0(*puVar35);
        }
        if (0 < *(long *)(lVar47 + 8 + lVar37)) {
          free(*(void **)(lVar47 + 0x10 + lVar37));
        }
      }
      else {
        uVar27 = *puVar35;
        uVar7 = puVar35[1];
        uVar17 = puVar35[3];
        puVar36 = (undefined8 *)(lVar47 + 0x10 + uVar41 * 0x20);
        *puVar36 = puVar35[2];
        puVar36[1] = uVar17;
        puVar35 = (undefined8 *)(lVar47 + uVar41 * 0x20);
        *puVar35 = uVar27;
        puVar35[1] = uVar7;
        uVar41 = uVar41 + 1;
      }
      bVar42 = uVar33 < uVar24;
      lVar37 = lVar37 + 0x20;
      uVar33 = uVar33 + 1;
    } while (bVar42);
  }
  *(ulong *)(lVar38 + 0x310) = uVar41;
LAB_003aa138:
  FUN_0021ee10(auStack_38 + 0x28,lVar38 + 0x4c8,*(undefined8 *)(pbVar34 + 0x68),
               *(undefined8 *)(pbVar34 + 0x70));
  if (unaff_R15 != (uint *)0xffffffffffffffff) {
    FUN_0027b330(auStack_38 + 0x28);
  }
  piVar6 = (int *)(lVar38 + 0x2e0);
  if (((bVar19 == 0) && (((ulong)DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar21 = FUN_00694c00(), cVar21 == '\0')) {
    *(undefined1 *)(lVar38 + 0x2e4) = 1;
  }
  LOCK();
  iVar23 = *piVar6;
  *piVar6 = 0;
  UNLOCK();
  if (iVar23 == 2) {
    syscall(0xca,piVar6,0x81,1);
    lVar38 = *(long *)(pbVar34 + 0x48);
  }
  else {
    lVar38 = *(long *)(pbVar34 + 0x48);
  }
  if (lVar38 != -1) {
    pbVar34[0x39] = 0;
    pvVar30 = *(void **)(pbVar34 + 0x50);
    uVar24 = FUN_006ce970(pvVar30,*(undefined8 *)(pbVar34 + 0x58));
    if (lVar38 != 0) {
      free(pvVar30);
    }
    if (((uVar24 != 0) && (1 < ((uint)uVar24 & 3) - 2)) && ((uVar24 & 3) != 0)) {
      (**(code **)(uVar24 + 0x17))(uVar24 - 1);
    }
  }
  *(long *)(pbVar34 + 0x28) = *(long *)(pbVar34 + 0x28) + 1;
  if (*(long *)(pbVar34 + 0x60) != 0) {
    free(*(void **)(pbVar34 + 0x68));
  }
  pbVar34[0x39] = 0;
  plVar9 = *(long **)(pbVar34 + 0x40);
  LOCK();
  *plVar9 = *plVar9 + -1;
  UNLOCK();
  if (*plVar9 == 0) {
    FUN_00554ca0(*(undefined8 *)(pbVar34 + 0x40));
  }
LAB_003aa220:
  unaff_R14 = *(byte **)(pbVar34 + 0x20);
  unaff_R15 = (uint *)(unaff_R14 + 0x538);
  pbVar25 = unaff_R14 + 0x538;
  LOCK();
  if (*(int *)pbVar25 == 0) {
    pbVar25[0] = 1;
    pbVar25[1] = 0;
    pbVar25[2] = 0;
    pbVar25[3] = 0;
  }
  UNLOCK();
  if (*(int *)pbVar25 == 0) {
    if (((ulong)DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_003aa343;
LAB_003aa254:
    bVar20 = 0;
    bVar19 = unaff_R14[0x53c];
  }
  else {
    FUN_00694de0(unaff_R15);
    if (((ulong)DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_003aa254;
LAB_003aa343:
    bVar20 = FUN_00694c00();
    bVar20 = bVar20 ^ 1;
    bVar19 = unaff_R14[0x53c];
  }
  if (bVar19 != 0) {
                    /* WARNING: Read-only address (ram,0x0015939c) is written */
                    /* WARNING: Read-only address (ram,0x006be1bf) is written */
                    /* WARNING: Read-only address (ram,0x006be310) is written */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("account pool poisoned",0x15,auStack_38 + 0x28,&PTR_FUN_0070a308,
                 &PTR_s_src_pool_rs_007088a0);
  }
                    /* WARNING: Read-only address (ram,0x0015939c) is written */
                    /* WARNING: Read-only address (ram,0x006be1bf) is written */
                    /* WARNING: Read-only address (ram,0x006be310) is written */
  unaff_R14[0x558] = 0;
  unaff_R14[0x559] = 0;
  unaff_R14[0x55a] = 0;
  unaff_R14[0x55b] = 0;
  unaff_R14[0x55c] = 0;
  unaff_R14[0x55d] = 0;
  unaff_R14[0x55e] = 0;
  unaff_R14[0x55f] = 0;
  FUN_0032b7d0(pbVar34 + 0x40,auStack_38 + 0x28);
  pbVar34[0x38] = 1;
  if ((bVar20 == 0) && (((ulong)DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
    pbVar25 = (byte *)FUN_00694c00();
    unaff_R13 = (uint *)param_4;
    goto code_r0x003aa4d0;
  }
  goto LAB_003aa2c7;
LAB_003a9ff0:
  uVar41 = uVar41 + 1;
  lVar37 = lVar37 + 0x20;
  if (uVar24 == uVar41) goto LAB_003aa138;
  goto LAB_003aa000;
code_r0x003a7c00:
  puVar31 = &DAT_001593ac;
  uVar24 = (ulong)*(int *)(&DAT_001593ac + (ulong)param_3[0xa0] * 4);
  bVar42 = 0xffffffffffea6c53 < uVar24;
  bVar44 = SCARRY8(uVar24,0x1593ac);
  piVar26 = (int *)(&DAT_001593ac + uVar24);
  bVar43 = (long)piVar26 < 0;
  pbVar34 = param_3;
  puVar40 = (uint *)param_4;
  piVar6 = piVar26;
  unaff_RBX = param_3;
  pbVar25 = param_2;
  goto code_r0x003a7c25;
  while( true ) {
    *(long *)(unaff_R14 + 0x558) = lVar38 + -1;
    uVar41 = lVar38 + -1 + *(long *)(unaff_R14 + 0x550);
    uVar24 = *(ulong *)(unaff_R14 + 0x540);
    if (uVar41 < uVar24) {
      uVar24 = 0;
    }
    lVar37 = (uVar41 - uVar24) * 0x858;
    lVar38 = *(long *)(*(long *)(unaff_R14 + 0x548) + lVar37);
    if (lVar38 == 2) break;
    uStack0000000000000058 = (byte *)lVar38;
    memcpy(&uStack0000000000000060,(void *)(*(long *)(unaff_R14 + 0x548) + lVar37 + 8),0x850);
    if (lVar47 == 0) {
      FUN_004ea4e0(acStack_7ffffffe + 0x800008b6);
    }
    memcpy((void *)(lVar47 * 0x858 + 8),&uStack0000000000000058,0x858);
    lVar47 = lVar47 + 1;
    lVar38 = *(long *)(unaff_R14 + 0x558);
    if ((ulong)(*(long *)(unaff_R14 + 0x5f0) + lVar38) <= *(ulong *)(pbVar34 + 0x70)) break;
LAB_003a7e80:
    if (lVar38 == 0) break;
  }
LAB_003a7f28:
  if (((bVar20 == 0) && (((ulong)DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar21 = FUN_00694c00(), cVar21 == '\0')) {
    unaff_R14[0x53c] = 1;
  }
  LOCK();
  unaff_R12[0] = 0;
  unaff_R12[1] = 0;
  unaff_R12[2] = 0;
  unaff_R12[3] = 0;
  UNLOCK();
  if (*(int *)unaff_R12 == 2) {
    syscall(0xca,unaff_R12,0x81,1);
  }
  puVar28 = (undefined1 *)(lVar47 * 0x858 + 8);
  pbVar34[0x908] = 8;
  pbVar34[0x909] = 0;
  pbVar34[0x90a] = 0;
  pbVar34[0x90b] = 0;
  pbVar34[0x90c] = 0;
  pbVar34[0x90d] = 0;
  pbVar34[0x90e] = 0;
  pbVar34[0x90f] = 0;
  pbVar34[0x910] = 8;
  pbVar34[0x911] = 0;
  pbVar34[0x912] = 0;
  pbVar34[0x913] = 0;
  pbVar34[0x914] = 0;
  pbVar34[0x915] = 0;
  pbVar34[0x916] = 0;
  pbVar34[0x917] = 0;
  pbVar34[0x918] = 0;
  pbVar34[0x919] = 0;
  pbVar34[0x91a] = 0;
  pbVar34[0x91b] = 0;
  pbVar34[0x91c] = 0;
  pbVar34[0x91d] = 0;
  pbVar34[0x91e] = 0;
  pbVar34[0x91f] = 0;
  *(undefined1 **)(pbVar34 + 0x920) = puVar28;
  while (pbVar25 = pbVar34 + 0xb0, puVar31 != puVar28) {
    *(undefined1 **)(pbVar34 + 0x910) = puVar31 + 0x858;
    *(undefined8 *)((long)puVar35 + -8) = 0x3a87ba;
    memcpy(pbVar25,puVar31,0x858);
    if (*(long *)(pbVar34 + 0xb0) == 2) goto LAB_003a8827;
    uVar27 = *(undefined8 *)(pbVar34 + 0x58);
    *(undefined8 *)((long)puVar35 + -8) = 0x3a87dd;
    memmove(pbVar34 + 0x928,puVar31,0x858);
    *(undefined8 *)(pbVar34 + 0x1180) = uVar27;
    pbVar34[0x31a0] = 0;
    unaff_R12 = pbVar34 + 0x928;
LAB_003a87f2:
    *(undefined8 *)((long)puVar35 + -8) = 0x3a87fd;
    cVar21 = FUN_003a98c0(unaff_R12,param_4);
    if (cVar21 != '\0') {
      puVar35 = *(undefined8 **)((long)puVar35 + 0x20);
      *puVar35 = 0xffffffffffffffff;
      uVar24 = CONCAT71((int7)((ulong)puVar35 >> 8),3);
      goto LAB_003a92f3;
    }
    *(undefined8 *)((long)puVar35 + -8) = 0x3a880d;
    FUN_00269370(unaff_R12);
    puVar28 = *(undefined1 **)(pbVar34 + 0x920);
    puVar31 = *(undefined1 **)(pbVar34 + 0x910);
  }
  pbVar25[0] = 2;
  pbVar25[1] = 0;
  pbVar25[2] = 0;
  pbVar25[3] = 0;
  pbVar25[4] = 0;
  pbVar25[5] = 0;
  pbVar25[6] = 0;
  pbVar25[7] = 0;
LAB_003a8827:
  *(undefined8 *)((long)puVar35 + -8) = 0x3a8833;
  FUN_00251b40(pbVar34 + 0x908);
  lVar38 = *(long *)(pbVar34 + 0x58);
  unaff_R12 = (byte *)(lVar38 + 0x2e0);
  LOCK();
  bVar42 = *(int *)(lVar38 + 0x2e0) == 0;
  if (bVar42) {
    *(int *)(lVar38 + 0x2e0) = 1;
  }
  UNLOCK();
  if (bVar42) {
    if (((ulong)DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_003a935b;
LAB_003a886e:
    puVar31 = (undefined1 *)0x7fffffffffffffff;
    unaff_RBP = 0;
    cVar21 = *(char *)(lVar38 + 0x2e4);
  }
  else {
    *(undefined8 *)((long)puVar35 + -8) = 0x3a9341;
    FUN_00694de0(unaff_R12);
    if (((ulong)DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_003a886e;
LAB_003a935b:
    puVar31 = (undefined1 *)0x7fffffffffffffff;
    *(undefined8 *)((long)puVar35 + -8) = 0x3a9360;
    uVar22 = FUN_00694c00();
    unaff_RBP = (ulong)uVar22 ^ 1;
    cVar21 = *(char *)(lVar38 + 0x2e4);
  }
  if (cVar21 != '\0') {
                    /* WARNING: Read-only address (ram,0x0015939c) is written */
                    /* WARNING: Read-only address (ram,0x006be1bf) is written */
                    /* WARNING: Read-only address (ram,0x006be310) is written */
    *(byte **)((long)puVar35 + 0x90) = unaff_R12;
    *(char *)((long)puVar35 + 0x98) = (char)unaff_RBP;
                    /* WARNING: Subroutine does not return */
    *(undefined **)((long)puVar35 + -8) = &UNK_003a93ad;
    FUN_0065c9e0("acp pool state poisoned",0x17,(undefined1 *)((long)puVar35 + 0x90),
                 &PTR_FUN_0070a2e8,&PTR_s_src_pool_rs_007087c8);
  }
                    /* WARNING: Read-only address (ram,0x0015939c) is written */
                    /* WARNING: Read-only address (ram,0x006be1bf) is written */
                    /* WARNING: Read-only address (ram,0x006be310) is written */
  uVar27 = *(undefined8 *)(pbVar34 + 0x58);
  *(undefined8 *)((long)puVar35 + -8) = 0x3a8890;
  FUN_0053afd0(uVar27,lVar38 + 0x2e8);
  if (((char)unaff_RBP == '\0') &&
     (puVar31 = (undefined1 *)0x7fffffffffffffff, ((ulong)DAT_00715f68 & 0x7fffffffffffffff) != 0))
  {
    *(undefined8 *)((long)puVar35 + -8) = 0x3a9472;
    cVar21 = FUN_00694c00();
    if (cVar21 == '\0') {
      *(undefined1 *)(lVar38 + 0x2e4) = 1;
    }
  }
  LOCK();
  unaff_R12[0] = 0;
  unaff_R12[1] = 0;
  unaff_R12[2] = 0;
  unaff_R12[3] = 0;
  UNLOCK();
  if (*(int *)unaff_R12 == 2) {
    puVar31 = (undefined1 *)0x1;
    *(undefined8 *)((long)puVar35 + -8) = 0x3a93cc;
    syscall(0xca,unaff_R12,0x81);
  }
  unaff_R14 = *(byte **)(pbVar34 + 0x78);
  if (*(byte **)(pbVar34 + 0x70) < *(byte **)(pbVar34 + 0x78)) {
    unaff_R14 = *(byte **)(pbVar34 + 0x70);
  }
  pbVar39 = (byte *)0x0;
  unaff_R13 = (uint *)param_4;
  if (unaff_R14 != (byte *)0x0) {
code_r0x003a88d6:
    lVar47 = *(long *)(pbVar34 + 0x68);
    lVar38 = **(long **)(pbVar34 + 0x60);
    uVar3 = *(undefined1 *)(lVar47 + 0x17b);
    uVar27 = *(undefined8 *)(lVar38 + 0x150);
    param_6 = *(char **)(lVar38 + 0x158);
    uVar7 = *(undefined8 *)(lVar38 + 0x338);
    *puVar35 = *(undefined8 *)(lVar38 + 0x340);
    puVar35[-1] = 0x3a891d;
    FUN_004e9d20(puVar35 + 0x12,lVar38 + 0x10,uVar3,uVar27,param_6,uVar7);
    lVar38 = puVar35[0x12];
    if (lVar38 != 2) {
      param_7 = puVar35[0x13];
      lVar47 = puVar35[0x14];
      in_R11 = puVar35[0x15];
      lVar37 = puVar35[0x16];
      param_6 = (char *)puVar35[0x17];
      unaff_R12 = (byte *)puVar35[0x18];
      unaff_R13 = (uint *)puVar35[0x19];
      param_4 = (char *)puVar35[0x1a];
      puVar31 = (undefined1 *)puVar35[0x1b];
      unaff_RBP = puVar35[0x1c];
      unaff_R14 = (byte *)puVar35[0x1d];
      goto LAB_003a92bd;
    }
    if (*(char *)(lVar47 + 0x179) != '\0') {
      *(long *)(pbVar34 + 0xb0) = *(long *)(pbVar34 + 0x58) + 0x510;
      puVar36 = puVar35;
      goto code_r0x003a894d;
    }
    lVar38 = *(long *)(pbVar34 + 0x58);
    unaff_R12 = (byte *)(puVar35 + 0x12);
    puVar35[-1] = &LAB_003a8e8e;
    FUN_004f4070(unaff_R12,lVar38 + 0x538);
    puVar35[-1] = 0x3a8e9d;
    lVar38 = FUN_004964b0(unaff_R12,&PTR_s_src_pool_rs_007087e0);
    puVar31 = (undefined1 *)(*(long *)(lVar38 + 0x20) + *(long *)(lVar38 + 0xb8));
    *(undefined1 **)(pbVar34 + 0x88) = puVar31;
    puVar35[-1] = 0x3a8ec0;
    FUN_00693880(lVar38);
    pbVar25 = (byte *)0x0;
    lVar38 = (long)unaff_R14 - *(long *)(pbVar34 + 0x88);
    if (unaff_R14 < *(byte **)(pbVar34 + 0x88)) {
      lVar38 = 0;
    }
    pbVar34[0x90] = 0;
    pbVar34[0x91] = 0;
    pbVar34[0x92] = 0;
    pbVar34[0x93] = 0;
    pbVar34[0x94] = 0;
    pbVar34[0x95] = 0;
    pbVar34[0x96] = 0;
    pbVar34[0x97] = 0;
    *(long *)(pbVar34 + 0x98) = lVar38;
    unaff_R15 = unaff_R13;
    if (lVar38 == 0) {
      pbVar39 = (byte *)0x0;
    }
    else {
      do {
        *(byte **)(pbVar34 + 0x90) = pbVar25 + 1;
        puVar31 = *(undefined1 **)(pbVar34 + 0x60);
        param_4 = *(char **)(pbVar34 + 0x68);
        pbVar25 = pbVar25 + *(long *)(pbVar34 + 0x88);
        unaff_R13 = (uint *)(pbVar34 + 0xb0);
        *(undefined1 **)(pbVar34 + 0xb0) = puVar31;
        *(char **)(pbVar34 + 0xb8) = param_4;
        *(byte **)(pbVar34 + 0xc0) = pbVar25;
        pbVar34[200] = 0;
        pbVar34[0xc9] = 0;
        pbVar34[0xca] = 0;
        pbVar34[0xcb] = 0;
        pbVar34[0xcc] = 0;
        pbVar34[0xcd] = 0;
        pbVar34[0xce] = 0;
        pbVar34[0xcf] = 0;
        unaff_R14 = pbVar34 + 0x1268;
        pbVar34[0x1268] = 0;
        pbVar34[0x4d8] = 0;
        pbVar34[0x4d9] = 0;
        pbVar34[0x4da] = 0;
        pbVar34[0x4db] = 0;
        pbVar34[0x4dc] = 0;
        pbVar34[0x4dd] = 0;
        pbVar34[0x4de] = 0;
        pbVar34[0x4df] = 0;
        *(undefined8 *)(pbVar34 + 0x4e0) = *(undefined8 *)(pbVar34 + 0xd0);
        puVar28 = (undefined1 *)puVar35;
code_r0x003a8165:
        pbVar34[0x4e8] = 0;
        pbVar34[0x4e9] = 0;
        pbVar34[0x4ea] = 0;
        pbVar34[0x4eb] = 0;
        pbVar34[0x4ec] = 0;
        pbVar34[0x4ed] = 0;
        pbVar34[0x4ee] = 0;
        pbVar34[0x4ef] = 0;
        *(byte **)(pbVar34 + 0x608) = pbVar25;
        pbVar34[0x610] = 0;
        pbVar34[0x611] = 0;
        pbVar34[0x612] = 0;
        pbVar34[0x613] = 0;
        pbVar34[0x614] = 0;
        pbVar34[0x615] = 0;
        pbVar34[0x616] = 0;
        pbVar34[0x617] = 0;
        *(undefined1 **)(pbVar34 + 0xa70) = puVar31;
        *(char **)(pbVar34 + 0xa78) = param_4;
        pbVar34[0xab2] = 0;
        *(undefined8 *)(puVar28 + -8) = 0x3a81b1;
        FUN_0036e320(puVar28 + 0x90,pbVar34 + 0xd8,unaff_R15);
        *(uint **)(puVar28 + 0x30) = unaff_R13;
        lVar38 = *(long *)(puVar28 + 0x90);
        if (lVar38 == -1) {
          *unaff_R14 = 3;
          puVar35 = *(undefined8 **)(puVar28 + 0x20);
          *puVar35 = 0xffffffffffffffff;
          uVar24 = CONCAT71((int7)((ulong)puVar35 >> 8),7);
          goto LAB_003a92f3;
        }
        *(undefined1 **)(puVar28 + -8) = &LAB_003a81d0;
        FUN_002631e0(pbVar34 + 0xd8);
        *unaff_R14 = 1;
        *(undefined8 *)(puVar28 + 0x10) = *(undefined8 *)(puVar28 + 0x98);
        *(undefined8 *)(puVar28 + 0x50) = *(undefined8 *)(puVar28 + 0xa0);
        *(undefined8 *)(puVar28 + 0x48) = *(undefined8 *)(puVar28 + 0xa8);
        *(undefined8 *)(puVar28 + 0x40) = *(undefined8 *)(puVar28 + 0xb0);
        *(undefined8 *)(puVar28 + 0x18) = *(undefined8 *)(puVar28 + 0xb8);
        *(undefined8 *)(puVar28 + 0x28) = *(undefined8 *)(puVar28 + 0xc0);
        unaff_R12 = *(byte **)(puVar28 + 200);
        *(undefined8 *)(puVar28 + 0x38) = *(undefined8 *)(puVar28 + 0xd0);
        param_4 = *(char **)(puVar28 + 0xd8);
        puVar31 = *(undefined1 **)(puVar28 + 0xe0);
        unaff_RBP = *(ulong *)(puVar28 + 0xe8);
        unaff_R14 = *(byte **)(puVar28 + 0xf0);
        *(undefined8 *)(puVar28 + -8) = 0x3a8272;
        memcpy(puVar28 + 0x1148,puVar28 + 0xf8,0x7f0);
        if ((int)lVar38 == 2) {
          pbVar34 = *(byte **)(puVar28 + 8);
          pbVar34[0xa4] = 0;
          puVar36 = (undefined8 *)puVar28;
          goto LAB_003a8c89;
        }
        *(undefined8 *)(puVar28 + -8) = 0x3a8297;
        memcpy(puVar28 + 0x958,puVar28 + 0x1148,0x7f0);
        pbVar34 = *(byte **)(puVar28 + 8);
        pbVar34[0xa4] = 1;
        *(long *)(puVar28 + 0x8f0) = lVar38;
        *(undefined8 *)(puVar28 + 0x8f8) = *(undefined8 *)(puVar28 + 0x10);
        *(undefined8 *)(puVar28 + 0x900) = *(undefined8 *)(puVar28 + 0x50);
        *(undefined8 *)(puVar28 + 0x908) = *(undefined8 *)(puVar28 + 0x48);
        *(undefined8 *)(puVar28 + 0x910) = *(undefined8 *)(puVar28 + 0x40);
        *(undefined8 *)(puVar28 + 0x918) = *(undefined8 *)(puVar28 + 0x18);
        *(undefined8 *)(puVar28 + 0x920) = *(undefined8 *)(puVar28 + 0x28);
        *(byte **)(puVar28 + 0x928) = unaff_R12;
        *(undefined8 *)(puVar28 + 0x930) = *(undefined8 *)(puVar28 + 0x38);
        *(char **)(puVar28 + 0x938) = param_4;
        *(undefined1 **)(puVar28 + 0x940) = puVar31;
        *(ulong *)(puVar28 + 0x948) = unaff_RBP;
        *(byte **)(puVar28 + 0x950) = unaff_R14;
        pbVar34[0xa3] = 1;
        pbVar34[0xb0] = 2;
        pbVar34[0xb1] = 0;
        pbVar34[0xb2] = 0;
        pbVar34[0xb3] = 0;
        pbVar34[0xb4] = 0;
        pbVar34[0xb5] = 0;
        pbVar34[0xb6] = 0;
        pbVar34[0xb7] = 0;
        unaff_R14 = *(byte **)(pbVar34 + 0x58);
        unaff_R12 = unaff_R14 + 0x538;
        pbVar25 = unaff_R14 + 0x538;
        LOCK();
        if (*(int *)pbVar25 == 0) {
          pbVar25[0] = 1;
          pbVar25[1] = 0;
          pbVar25[2] = 0;
          pbVar25[3] = 0;
        }
        UNLOCK();
        if (*(int *)pbVar25 != 0) {
          *(undefined8 *)(puVar28 + -8) = 0x3a85f8;
          FUN_00694de0(unaff_R12);
        }
        unaff_RBP = 0;
        puVar31 = (undefined1 *)0x7fffffffffffffff;
        puVar40 = *(uint **)(puVar28 + 0x60);
        if (((ulong)DAT_00715f68 & 0x7fffffffffffffff) == 0) {
          bVar19 = unaff_R14[0x53c];
          unaff_R13 = *(uint **)(puVar28 + 0x30);
        }
        else {
          *(undefined8 *)(puVar28 + -8) = 0x3a8602;
          uVar22 = FUN_00694c00();
          unaff_RBP = (ulong)uVar22 ^ 1;
          bVar19 = unaff_R14[0x53c];
          unaff_R13 = *(uint **)(puVar28 + 0x30);
        }
        cVar21 = (char)unaff_RBP;
        if (bVar19 != 0) {
                    /* WARNING: Read-only address (ram,0x0015939c) is written */
                    /* WARNING: Read-only address (ram,0x006be1bf) is written */
                    /* WARNING: Read-only address (ram,0x006be310) is written */
          *(byte **)(puVar28 + 0x90) = unaff_R12;
          puVar28[0x98] = cVar21;
                    /* WARNING: Subroutine does not return */
          *(undefined **)(puVar28 + -8) = &UNK_003a8654;
          FUN_0065c9e0("account pool poisoned",0x15,puVar28 + 0x90,&PTR_FUN_0070a308,
                       &PTR_s_src_pool_rs_00708828);
        }
                    /* WARNING: Read-only address (ram,0x0015939c) is written */
                    /* WARNING: Read-only address (ram,0x006be1bf) is written */
                    /* WARNING: Read-only address (ram,0x006be310) is written */
        if ((unaff_R14[0x640] == 0) &&
           (puVar31 = *(undefined1 **)(*(long *)(pbVar34 + 0x58) + 0x48),
           (undefined1 *)(*(long *)(unaff_R14 + 0x558) + *(long *)(unaff_R14 + 0x5f0)) < puVar31)) {
          pbVar34[0xa4] = 0;
          *(undefined8 *)(puVar28 + -8) = 0x3a83e9;
          memcpy(puVar28 + 0x90,puVar28 + 0x8f0,0x858);
          puVar31 = *(undefined1 **)(unaff_R14 + 0x540);
          puVar29 = *(undefined1 **)(unaff_R14 + 0x558);
          if (puVar29 == puVar31) {
            *(undefined1 **)(puVar28 + -8) = &LAB_003a8408;
            FUN_004e4520(unaff_R14 + 0x540);
LAB_003a8408:
            puVar31 = *(undefined1 **)(unaff_R14 + 0x540);
            puVar29 = *(undefined1 **)(unaff_R14 + 0x558);
          }
          *(undefined1 **)(unaff_R14 + 0x558) = puVar29 + 1;
          lVar38 = *(long *)(unaff_R14 + 0x550);
          puVar32 = (undefined1 *)0x0;
          if (puVar31 <= puVar29 + lVar38) {
            puVar32 = puVar31;
          }
          lVar47 = *(long *)(unaff_R14 + 0x548);
          *(undefined8 *)(puVar28 + -8) = 0x3a8455;
          memcpy((void *)(((long)(puVar29 + lVar38) - (long)puVar32) * 0x858 + lVar47),
                 puVar28 + 0x8f0,0x858);
          cVar21 = (char)unaff_RBP;
          puVar35 = (undefined8 *)puVar28;
        }
        else {
          pbVar34[0xa4] = 0;
          *(undefined8 *)(puVar28 + -8) = 0x3a847e;
          memcpy(puVar28 + 0x90,puVar28 + 0x8f0,0x858);
          if (*(int *)(pbVar34 + 0xb0) != 2) {
            *(undefined1 **)(puVar28 + -8) = &LAB_003a848f;
            FUN_0027b630(unaff_R13);
          }
          pbVar34[0xa3] = 1;
          *(undefined8 *)(puVar28 + -8) = 0x3a84ac;
          memcpy(unaff_R13,puVar28 + 0x90,0x858);
          puVar35 = (undefined8 *)puVar28;
        }
        if ((cVar21 == '\0') &&
           (puVar31 = (undefined1 *)0x7fffffffffffffff,
           ((ulong)DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
          *(undefined8 *)((long)puVar35 + -8) = 0x3a8688;
          cVar21 = FUN_00694c00();
          if (cVar21 == '\0') {
            unaff_R14[0x53c] = 1;
          }
        }
        LOCK();
        unaff_R12[0] = 0;
        unaff_R12[1] = 0;
        unaff_R12[2] = 0;
        unaff_R12[3] = 0;
        UNLOCK();
        if (*(int *)unaff_R12 == 2) {
          puVar31 = (undefined1 *)0x1;
          *(undefined8 *)((long)puVar35 + -8) = 0x3a8673;
          syscall(0xca,unaff_R12,0x81);
          uVar22 = *unaff_R13;
        }
        else {
          uVar22 = *unaff_R13;
        }
        if (uVar22 != 2) {
          pbVar34[0xa3] = 0;
          uVar27 = *(undefined8 *)(pbVar34 + 0x58);
          *(undefined8 *)((long)puVar35 + -8) = 0x3a8501;
          memmove(pbVar34 + 0x908,unaff_R13,0x858);
          *(undefined8 *)(pbVar34 + 0x1160) = uVar27;
          pbVar34[0x3180] = 0;
          unaff_R12 = pbVar34 + 0x908;
          *(undefined8 *)((long)puVar35 + -8) = 0x3a8521;
          cVar21 = FUN_003a98c0(unaff_R12);
          if (cVar21 != '\0') {
            puVar35 = *(undefined8 **)((long)puVar35 + 0x20);
            *puVar35 = 0xffffffffffffffff;
            uVar24 = CONCAT71((int7)((ulong)puVar35 >> 8),8);
            goto LAB_003a92f3;
          }
          *(undefined1 **)((long)puVar35 + -8) = &LAB_003a852d;
          FUN_00269370(unaff_R12);
        }
        pbVar34[0xa3] = 0;
        pbVar34[0xa4] = 0;
        pbVar25 = *(byte **)(pbVar34 + 0x90);
        pbVar39 = *(byte **)(pbVar34 + 0x98);
        unaff_R15 = puVar40;
        unaff_R13 = puVar40;
      } while (pbVar25 < pbVar39);
    }
  }
LAB_003a9282:
  uVar27 = *(undefined8 *)(pbVar34 + 0x58);
  *(undefined8 *)((long)puVar35 + -8) = 0x3a9298;
  FUN_0053f290((undefined1 *)((long)puVar35 + 0x90),uVar27,0x80000000);
  param_7 = *(ulong *)((long)puVar35 + 0x90);
  lVar47 = *(long *)((long)puVar35 + 0x98);
  in_R11 = *(long *)((long)puVar35 + 0xa0);
  lVar37 = *(long *)((long)puVar35 + 0xa8);
  lVar38 = 2;
  param_4 = (char *)extraout_RDX;
  unaff_R14 = pbVar39;
  goto LAB_003a92bd;
code_r0x003a7b5e:
  uVar27 = FUN_0065cd30(&UNK_00708780);
  param_2[0x2020] = 2;
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar27);
code_r0x003a7885:
  param_2[0x2021] = 1;
  lVar38 = *(long *)(param_2 + 0x858);
  piVar6 = (int *)(lVar38 + 0x548);
  LOCK();
  bVar42 = *(int *)(lVar38 + 0x548) == 0;
  if (bVar42) {
    *(int *)(lVar38 + 0x548) = 1;
  }
  UNLOCK();
  if (bVar42) {
    if (((ulong)DAT_00715f68 & 0x7fffffffffffffff) != 0) goto code_r0x003a7a30;
code_r0x003a78c8:
    *(long *)(lVar38 + 0x648) = *(long *)(lVar38 + 0x648) + 1;
joined_r0x003a78f5:
    if (((ulong)DAT_00715f68 & 0x7fffffffffffffff) != 0) {
                    /* WARNING: Read-only address (ram,0x0015939c) is written */
                    /* WARNING: Read-only address (ram,0x006be1bf) is written */
                    /* WARNING: Read-only address (ram,0x006be310) is written */
      cVar21 = FUN_00694c00();
      if (cVar21 == '\0') {
        *(undefined1 *)(lVar38 + 0x54c) = 1;
      }
    }
  }
  else {
    FUN_00694de0(piVar6);
    if (((ulong)DAT_00715f68 & 0x7fffffffffffffff) == 0) goto code_r0x003a78c8;
code_r0x003a7a30:
    cVar21 = FUN_00694c00();
    *(long *)(lVar38 + 0x648) = *(long *)(lVar38 + 0x648) + 1;
    if (cVar21 != '\0') goto joined_r0x003a78f5;
  }
  LOCK();
  iVar23 = *piVar6;
  *piVar6 = 0;
  UNLOCK();
  if (iVar23 == 2) {
    syscall(0xca,piVar6,0x81,1);
  }
  *(int **)(param_2 + 0x860) = piVar6;
  param_2[0x2021] = 0;
  lVar38 = *(long *)(param_2 + 0x858);
  memcpy(param_2 + 0x868,param_2,0x858);
  *(long *)(param_2 + 0x10c0) = lVar38 + 0x170;
  param_2[0x1928] = 0;
code_r0x003a794a:
  uVar22 = FUN_00378240(param_2 + 0x868,param_3);
  unaff_RBP = (ulong)uVar22;
  bVar19 = 3;
  if ((char)uVar22 != '\0') goto LAB_003a79fd;
  FUN_00263ed0(param_2 + 0x868);
  unaff_R14 = *(byte **)(param_2 + 0x860);
  LOCK();
  if (*(int *)unaff_R14 == 0) {
    unaff_R14[0] = 1;
    unaff_R14[1] = 0;
    unaff_R14[2] = 0;
    unaff_R14[3] = 0;
  }
  UNLOCK();
  if (*(int *)unaff_R14 == 0) {
    if (((ulong)DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_003a7ac3;
LAB_003a799a:
    puVar40 = (uint *)(unaff_R14 + 4);
    *(ulong *)(unaff_R14 + 0x100) =
         *(long *)(unaff_R14 + 0x100) + -1 + (ulong)(*(long *)(unaff_R14 + 0x100) == 0);
    uVar24 = (ulong)DAT_00715f68 & 0x7fffffffffffffff;
joined_r0x003a7b03:
    if ((uVar24 != 0) && (cVar21 = FUN_00694c00(), cVar21 == '\0')) {
      *(byte *)puVar40 = 1;
    }
  }
  else {
    FUN_00694de0(unaff_R14);
    if (((ulong)DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_003a799a;
LAB_003a7ac3:
    cVar21 = FUN_00694c00();
    *(ulong *)(unaff_R14 + 0x100) =
         *(long *)(unaff_R14 + 0x100) + -1 + (ulong)(*(long *)(unaff_R14 + 0x100) == 0);
    if (cVar21 != '\0') {
      puVar40 = (uint *)(unaff_R14 + 4);
      piVar26 = (int *)0x7fffffffffffffff;
      puVar31 = DAT_00715f68;
code_r0x003a7b00:
      uVar24 = (ulong)puVar31 & (ulong)piVar26;
      param_2 = pbVar34;
      goto joined_r0x003a7b03;
    }
  }
  LOCK();
  unaff_R14[0] = 0;
  unaff_R14[1] = 0;
  unaff_R14[2] = 0;
  unaff_R14[3] = 0;
  UNLOCK();
  if (*(int *)unaff_R14 == 2) {
    syscall(0xca,unaff_R14,0x81,1);
    plVar9 = *(long **)(param_2 + 0x858);
    LOCK();
    *plVar9 = *plVar9 + -1;
    lVar38 = *plVar9;
    UNLOCK();
  }
  else {
    plVar9 = *(long **)(param_2 + 0x858);
    LOCK();
    *plVar9 = *plVar9 + -1;
    lVar38 = *plVar9;
    UNLOCK();
  }
  bVar19 = 1;
  if (lVar38 == 0) {
    bVar19 = 1;
    FUN_00554d90(*(undefined8 *)(param_2 + 0x858));
  }
LAB_003a79fd:
  param_2[0x2020] = bVar19;
  return unaff_RBP & 0xffffffff;
}

