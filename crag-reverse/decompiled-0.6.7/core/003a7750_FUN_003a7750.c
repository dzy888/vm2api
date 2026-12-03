// FUN_003a7750

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x003aa4b4) overlaps instruction at (ram,0x003aa4b2)
    */
/* WARNING: Removing unreachable block (ram,0x003a7d3e) */
/* WARNING: Type propagation algorithm not settling */

ulong FUN_003a7750(uint *param_1,int *param_2,uint *param_3,undefined8 param_4,uint *param_5,
                  long param_6)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  byte *pbVar4;
  void *pvVar5;
  size_t sVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  byte bVar15;
  byte bVar16;
  char cVar17;
  undefined4 uVar18;
  uint uVar19;
  int iVar20;
  int *in_RAX;
  ulong uVar21;
  byte *pbVar22;
  undefined8 uVar23;
  long lVar24;
  uint *puVar25;
  long lVar26;
  uint *puVar27;
  void *pvVar28;
  char *pcVar29;
  ulong uVar30;
  uint *extraout_RDX;
  ulong uVar31;
  uint *unaff_RBX;
  uint *puVar32;
  uint *unaff_RBP;
  uint *puVar33;
  uint *in_R11;
  long unaff_R12;
  uint *unaff_R13;
  uint *unaff_R14;
  long lVar34;
  uint *unaff_R15;
  ulong uVar35;
  bool bVar36;
  undefined1 uStack0000000000000000;
  uint *puStack0000000000000010;
  uint *puStack0000000000000018;
  ulong uStack0000000000000020;
  long lStack0000000000000028;
  uint *in_stack_00000038;
  undefined8 uStack0000000000000040;
  uint uStack0000000000000048;
  uint uStack000000000000004c;
  uint *in_stack_00000050;
  uint *in_stack_00000058;
  uint *in_stack_00000060;
  undefined8 uStack0000000000000068;
  undefined8 uStack0000000000000070;
  uint uStack0000000000000078;
  uint uStack000000000000007c;
  uint uStack0000000000000080;
  uint uStack0000000000000084;
  uint *in_stack_00000088;
  char *in_stack_00000090;
  uint *in_stack_00000098;
  uint *in_stack_000000a0;
  char *in_stack_000000a8;
  uint *in_stack_000000b0;
  uint *in_stack_000000b8;
  uint *in_stack_000000c0;
  uint *in_stack_000000c8;
  undefined1 uStack00000000000000d0;
  undefined1 auStack_7ffffffe [2];
  uint auStack_7ffffffc [536870901];
  undefined8 uStack_28;
  
  puVar32 = (uint *)&uStack_28;
  pcVar29 = &DAT_0015938c;
  uVar21 = (ulong)*(int *)(&DAT_0015938c + (ulong)(byte)param_1[0x6e] * 4);
  pbVar22 = (byte *)(&DAT_0015938c + uVar21);
  bVar36 = pbVar22 == (byte *)0x0;
  bVar16 = (byte)pbVar22;
  puVar33 = unaff_RBP;
  puVar25 = param_1;
  uStack_28 = in_RAX;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch((byte)param_1[0x6e]) {
  case 0:
    param_1[0x3c] = param_1[2];
    param_1[0x3d] = param_1[3];
    param_1[0x3e] = param_1[4];
    param_1[0x3f] = param_1[5];
    *(long *)(param_1 + 0x6a) = *(long *)(param_1 + 6) + 0x10;
    *(byte *)((long)param_1 + 0x1b1) = 0;
  case 3:
    cVar17 = FUN_00384180(param_1 + 8);
    bVar16 = 3;
    if (cVar17 != '\x02') {
      FUN_00265040(param_1 + 8);
      plVar8 = *(long **)(param_1 + 6);
      LOCK();
      *plVar8 = *plVar8 + -1;
      UNLOCK();
      if (*plVar8 == 0) {
        FUN_00554ca0(*(undefined8 *)(param_1 + 6));
      }
      bVar16 = 1;
      if (*(long *)param_1 != 0) {
        free(*(void **)(param_1 + 2));
      }
    }
    *(byte *)(param_1 + 0x6e) = bVar16;
    return (ulong)(cVar17 == '\x02');
  case 1:
    goto code_r0x003a77fa;
  case 2:
    FUN_0065cd50(&UNK_00708768);
    goto code_r0x003a77fa;
  case 4:
                    /* WARNING: Could not emulate address calculation at 0x003a787c */
                    /* WARNING: Treating indirect jump as call */
    uVar21 = (*(code *)(&DAT_0015939c + *(int *)(&DAT_0015939c + (long)pbVar22 * 4)))();
    return uVar21;
  case 5:
    *param_1 = (uint)pbVar22;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 6:
    *(int *)pbVar22 = *(int *)pbVar22 + -1;
LAB_003a7b1f:
    syscall(0xca,unaff_R14,0x81,1);
    plVar8 = *(long **)(param_1 + 0x216);
    LOCK();
    *plVar8 = *plVar8 + -1;
    lVar26 = *plVar8;
    UNLOCK();
    goto joined_r0x003a79ef;
  case 7:
    param_1[0x430] = (uint)param_2;
    *(byte *)(param_1 + 0x64a) = 0;
    uVar19 = FUN_00378240(param_1 + 0x21a);
    unaff_RBP = (uint *)(ulong)uVar19;
    bVar16 = 3;
    if ((char)uVar19 != '\0') goto LAB_003a79fd;
    FUN_00263ed0(param_1 + 0x21a);
    unaff_R14 = *(uint **)(param_1 + 0x218);
    LOCK();
    uVar19 = *unaff_R14;
    if (uVar19 == 0) {
      *unaff_R14 = 1;
    }
    UNLOCK();
    if (uVar19 == 0) {
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_003a799a;
LAB_003a7ac3:
      cVar17 = FUN_00694c00();
      *(ulong *)(unaff_R14 + 0x40) =
           *(long *)(unaff_R14 + 0x40) + -1 + (ulong)(*(long *)(unaff_R14 + 0x40) == 0);
      if (cVar17 != '\0') goto joined_r0x003a7b03;
    }
    else {
      FUN_00694de0(unaff_R14);
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_003a7ac3;
LAB_003a799a:
      *(ulong *)(unaff_R14 + 0x40) =
           *(long *)(unaff_R14 + 0x40) + -1 + (ulong)(*(long *)(unaff_R14 + 0x40) == 0);
joined_r0x003a7b03:
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) {
                    /* WARNING: Read-only address (ram,0x00159313) is written */
                    /* WARNING: Read-only address (ram,0x0015938c) is written */
        cVar17 = FUN_00694c00();
        if (cVar17 == '\0') {
          *(byte *)(unaff_R14 + 1) = 1;
        }
      }
    }
    LOCK();
    uVar19 = *unaff_R14;
    *unaff_R14 = 0;
    UNLOCK();
    if (uVar19 == 2) goto LAB_003a7b1f;
    plVar8 = *(long **)(param_1 + 0x216);
    LOCK();
    *plVar8 = *plVar8 + -1;
    lVar26 = *plVar8;
    UNLOCK();
joined_r0x003a79ef:
    bVar16 = 1;
    if (lVar26 == 0) {
      bVar16 = 1;
      FUN_00554d90(*(undefined8 *)(param_1 + 0x216));
    }
LAB_003a79fd:
    *(byte *)(param_1 + 0x808) = bVar16;
    return (ulong)unaff_RBP & 0xffffffff;
  case 8:
    UNK_00159313 = 0;
    DAT_0015938c = -0x1b;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 9:
    *(byte *)param_1 = (byte)*param_1 >> 5 | (byte)*param_1 << 3;
    do {
      pcVar29 = pcVar29 + -1;
    } while (pcVar29 != (char *)0x0 && bVar36);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 10:
    UNK_00159313 = 0;
    DAT_0015938c = -0x1b;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb:
                    /* WARNING (jumptable): Read-only address (ram,0x0015938c) is written */
                    /* WARNING: Read-only address (ram,0x0015938c) is written */
    DAT_0015938c = 'Y';
    *pbVar22 = *pbVar22 + bVar16;
    puVar32 = unaff_R13;
    unaff_R13 = unaff_R15;
    do {
      uVar23 = *(undefined8 *)(param_1 + 0x16);
      memmove(param_1 + 0x24a,puVar32,0x858);
      *(undefined8 *)(param_1 + 0x460) = uVar23;
      *(byte *)(param_1 + 0xc68) = 0;
      cVar17 = FUN_003a98c0(param_1 + 0x24a,unaff_R13);
      if (cVar17 != '\0') {
        unaff_RBP[0] = 0xffffffff;
        unaff_RBP[1] = 0xffffffff;
        uVar21 = 3;
        goto LAB_003a92f3;
      }
      FUN_00269370(param_1 + 0x24a);
      puVar32 = *(uint **)(param_1 + 0x244);
      puVar33 = *(uint **)(param_1 + 0x248);
LAB_003a878e:
      puVar25 = param_1 + 0x2c;
      if (puVar32 == puVar33) {
        puVar25[0] = 2;
        puVar25[1] = 0;
        break;
      }
      *(uint **)(param_1 + 0x244) = puVar32 + 0x216;
      memcpy(puVar25,puVar32,0x858);
    } while (*(long *)(param_1 + 0x2c) != 2);
    FUN_00251b40(param_1 + 0x242);
    lVar26 = *(long *)(param_1 + 0x16);
    puVar32 = (uint *)(lVar26 + 0x2e0);
    LOCK();
    bVar36 = *(int *)(lVar26 + 0x2e0) == 0;
    if (bVar36) {
      *(int *)(lVar26 + 0x2e0) = 1;
    }
    UNLOCK();
    if (bVar36) {
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_003a886e;
LAB_003a935b:
      pcVar29 = (char *)0x7fffffffffffffff;
      uVar19 = FUN_00694c00();
      puVar33 = (uint *)((ulong)uVar19 ^ 1);
      cVar17 = *(char *)(lVar26 + 0x2e4);
    }
    else {
      FUN_00694de0(puVar32);
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_003a935b;
LAB_003a886e:
      pcVar29 = (char *)0x7fffffffffffffff;
      puVar33 = (uint *)0x0;
      cVar17 = *(char *)(lVar26 + 0x2e4);
    }
    if (cVar17 != '\0') {
                    /* WARNING: Read-only address (ram,0x00159313) is written */
                    /* WARNING: Read-only address (ram,0x0015938c) is written */
      uStack0000000000000070._1_3_ = (undefined3)((uint)uStack0000000000000070 >> 8);
      uStack0000000000000070._0_4_ = CONCAT31(uStack0000000000000070._1_3_,(char)puVar33);
      uStack0000000000000068 = puVar32;
                    /* WARNING: Subroutine does not return */
      FUN_0065c9e0("acp pool state poisoned",0x17,&uStack0000000000000068,&PTR_FUN_0070a2e8,
                   &PTR_s_src_pool_rs_007087c8);
    }
                    /* WARNING: Read-only address (ram,0x00159313) is written */
                    /* WARNING: Read-only address (ram,0x0015938c) is written */
    FUN_0053afd0(*(undefined8 *)(param_1 + 0x16),lVar26 + 0x2e8);
    if ((((char)puVar33 == '\0') &&
        (pcVar29 = (char *)0x7fffffffffffffff, (DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar17 = FUN_00694c00(), cVar17 == '\0')) {
      *(undefined1 *)(lVar26 + 0x2e4) = 1;
    }
    LOCK();
    uVar19 = *puVar32;
    *puVar32 = 0;
    UNLOCK();
    if (uVar19 == 2) {
      pcVar29 = (char *)0x1;
      syscall(0xca,puVar32,0x81);
    }
    unaff_R14 = *(uint **)(param_1 + 0x1e);
    if (*(uint **)(param_1 + 0x1c) < *(uint **)(param_1 + 0x1e)) {
      unaff_R14 = *(uint **)(param_1 + 0x1c);
    }
    puVar25 = (uint *)0x0;
    puStack0000000000000010 = unaff_R13;
    if (unaff_R14 == (uint *)0x0) goto LAB_003a9282;
    lVar26 = *(long *)(param_1 + 0x1a);
    lVar24 = **(long **)(param_1 + 0x18);
    param_5 = *(uint **)(lVar24 + 0x158);
    uStack_28 = *(int **)(lVar24 + 0x340);
    FUN_004e9d20(&uStack0000000000000068,lVar24 + 0x10,*(undefined1 *)(lVar26 + 0x17b),
                 *(undefined8 *)(lVar24 + 0x150),param_5,*(undefined8 *)(lVar24 + 0x338));
    if (uStack0000000000000068 == (uint *)0x2) {
      bVar36 = *(char *)(lVar26 + 0x179) == '\0';
      goto code_r0x003a8937;
    }
    param_6 = CONCAT44(uStack0000000000000070._4_4_,(uint)uStack0000000000000070);
    uStack0000000000000020 = CONCAT44(uStack000000000000007c,uStack0000000000000078);
    puStack0000000000000018 = (uint *)CONCAT44(uStack0000000000000084,uStack0000000000000080);
    lVar26 = (long)uStack0000000000000068;
    puStack0000000000000010 = in_stack_000000a0;
    break;
  case 0xc:
code_r0x003a8937:
    unaff_R15 = unaff_R13;
    if (bVar36) {
      puVar32 = (uint *)&uStack0000000000000068;
      FUN_004f4070(puVar32,*(long *)(param_1 + 0x16) + 0x538);
      lVar26 = FUN_004964b0(puVar32,&PTR_s_src_pool_rs_007087e0);
      pcVar29 = (char *)(*(long *)(lVar26 + 0x20) + *(long *)(lVar26 + 0xb8));
      *(char **)(param_1 + 0x22) = pcVar29;
      FUN_00693880(lVar26);
      puVar27 = (uint *)0x0;
      lVar26 = (long)unaff_R14 - *(long *)(param_1 + 0x22);
      if (unaff_R14 < *(uint **)(param_1 + 0x22)) {
        lVar26 = 0;
      }
      param_1[0x24] = 0;
      param_1[0x25] = 0;
      *(long *)(param_1 + 0x26) = lVar26;
      if (lVar26 == 0) {
        puVar25 = (uint *)0x0;
        puStack0000000000000010 = unaff_R13;
      }
      else {
        do {
          *(byte **)(param_1 + 0x24) = (byte *)((long)puVar27 + 1);
          pcVar29 = *(char **)(param_1 + 0x18);
          param_3 = *(uint **)(param_1 + 0x1a);
          pbVar22 = (byte *)((long)puVar27 + *(long *)(param_1 + 0x22));
          unaff_R13 = param_1 + 0x2c;
          *(char **)(param_1 + 0x2c) = pcVar29;
          *(uint **)(param_1 + 0x2e) = param_3;
          *(byte **)(param_1 + 0x30) = pbVar22;
          param_1[0x32] = 0;
          param_1[0x33] = 0;
          unaff_R14 = param_1 + 0x49a;
          *(byte *)(param_1 + 0x49a) = 0;
          param_2 = (int *)0x0;
LAB_003a8150:
          puVar32 = *(uint **)(param_1 + 0x34);
code_r0x003a8157:
          *(int **)(param_1 + 0x136) = param_2;
          *(uint **)(param_1 + 0x138) = puVar32;
          param_1[0x13a] = 0;
          param_1[0x13b] = 0;
          *(byte **)(param_1 + 0x182) = pbVar22;
          param_1[0x184] = 0;
          param_1[0x185] = 0;
          *(char **)(param_1 + 0x29c) = pcVar29;
          *(uint **)(param_1 + 0x29e) = param_3;
          *(byte *)((long)param_1 + 0xab2) = 0;
          FUN_0036e320(&uStack0000000000000068,param_1 + 0x36,unaff_R15);
          lVar24 = (long)uStack0000000000000068;
          if (uStack0000000000000068 == (uint *)0xffffffffffffffff) {
            *(byte *)unaff_R14 = 3;
            unaff_RBP[0] = 0xffffffff;
            unaff_RBP[1] = 0xffffffff;
            uVar21 = 7;
            goto LAB_003a92f3;
          }
          FUN_002631e0(param_1 + 0x36);
          puVar13 = in_stack_000000c8;
          puVar12 = in_stack_000000c0;
          puVar11 = in_stack_000000b8;
          puVar27 = in_stack_000000b0;
          puVar25 = in_stack_000000a0;
          puVar33 = in_stack_00000098;
          puVar32 = (uint *)in_stack_00000090;
          *(byte *)unaff_R14 = 1;
          lVar26 = CONCAT44(uStack0000000000000070._4_4_,(uint)uStack0000000000000070);
          lStack0000000000000028 = CONCAT44(uStack000000000000007c,uStack0000000000000078);
          uStack0000000000000020 = CONCAT44(uStack0000000000000084,uStack0000000000000080);
          puStack0000000000000018 = in_stack_00000088;
          puStack0000000000000010 = (uint *)in_stack_000000a8;
          memcpy(auStack_7ffffffe + 0x8000111e,&uStack00000000000000d0,0x7f0);
          param_1 = unaff_RBX;
          if ((int)lVar24 == 2) {
            *(byte *)(unaff_RBX + 0x29) = 0;
            in_stack_000000b0 = puVar11;
            in_stack_000000a8 = (char *)puVar27;
            in_stack_000000b8 = puVar12;
            in_stack_00000098 = puVar25;
            in_stack_000000c0 = puVar13;
            in_stack_00000090 = (char *)puVar33;
            in_stack_00000088 = puVar32;
            goto LAB_003a8c89;
          }
          memcpy(auStack_7ffffffe + 0x8000092e,auStack_7ffffffe + 0x8000111e,0x7f0);
          *(byte *)(unaff_RBX + 0x29) = 1;
          *(byte *)((long)unaff_RBX + 0xa3) = 1;
          unaff_RBX[0x2c] = 2;
          unaff_RBX[0x2d] = 0;
          lVar26 = *(long *)(unaff_RBX + 0x16);
          puVar32 = (uint *)(lVar26 + 0x538);
          LOCK();
          bVar36 = *(int *)(lVar26 + 0x538) == 0;
          if (bVar36) {
            *(int *)(lVar26 + 0x538) = 1;
          }
          UNLOCK();
          if (!bVar36) {
            FUN_00694de0(puVar32);
          }
          puVar33 = (uint *)0x0;
          pcVar29 = (char *)0x7fffffffffffffff;
          if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
            cVar17 = *(char *)(lVar26 + 0x53c);
          }
          else {
            uVar19 = FUN_00694c00();
            puVar33 = (uint *)((ulong)uVar19 ^ 1);
            cVar17 = *(char *)(lVar26 + 0x53c);
          }
          if (cVar17 != '\0') {
                    /* WARNING: Read-only address (ram,0x00159313) is written */
                    /* WARNING: Read-only address (ram,0x0015938c) is written */
            uStack0000000000000070._1_3_ = (undefined3)((uint)uStack0000000000000070 >> 8);
            uStack0000000000000070._0_4_ = CONCAT31(uStack0000000000000070._1_3_,(char)puVar33);
            uStack0000000000000068 = puVar32;
                    /* WARNING: Subroutine does not return */
            FUN_0065c9e0("account pool poisoned",0x15,&uStack0000000000000068,&PTR_FUN_0070a308,
                         &PTR_s_src_pool_rs_00708828);
          }
                    /* WARNING: Read-only address (ram,0x00159313) is written */
                    /* WARNING: Read-only address (ram,0x0015938c) is written */
          if ((*(char *)(lVar26 + 0x640) == '\0') &&
             (pcVar29 = *(char **)(*(long *)(unaff_RBX + 0x16) + 0x48),
             (uint *)(*(long *)(lVar26 + 0x558) + *(long *)(lVar26 + 0x5f0)) < pcVar29)) {
            *(byte *)(unaff_RBX + 0x29) = 0;
            memcpy(&uStack0000000000000068,auStack_7ffffffe + 0x800008c6,0x858);
            pcVar29 = *(char **)(lVar26 + 0x540);
            puVar25 = *(uint **)(lVar26 + 0x558);
            if (puVar25 == (uint *)pcVar29) {
              FUN_004e4520(lVar26 + 0x540);
              pcVar29 = *(char **)(lVar26 + 0x540);
              puVar25 = *(uint **)(lVar26 + 0x558);
            }
            *(byte **)(lVar26 + 0x558) = (byte *)((long)puVar25 + 1);
            puVar25 = (uint *)((long)puVar25 + *(long *)(lVar26 + 0x550));
            puVar27 = (uint *)0x0;
            if (pcVar29 <= puVar25) {
              puVar27 = (uint *)pcVar29;
            }
            memcpy((void *)(((long)puVar25 - (long)puVar27) * 0x858 + *(long *)(lVar26 + 0x548)),
                   auStack_7ffffffe + 0x800008c6,0x858);
          }
          else {
            *(byte *)(unaff_RBX + 0x29) = 0;
            memcpy(&uStack0000000000000068,auStack_7ffffffe + 0x800008c6,0x858);
            if (unaff_RBX[0x2c] != 2) {
              FUN_0027b630(unaff_R13);
            }
            *(byte *)((long)unaff_RBX + 0xa3) = 1;
            memcpy(unaff_R13,&uStack0000000000000068,0x858);
          }
          if ((((char)puVar33 == '\0') &&
              (pcVar29 = (char *)0x7fffffffffffffff, (DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
             (cVar17 = FUN_00694c00(), cVar17 == '\0')) {
            *(undefined1 *)(lVar26 + 0x53c) = 1;
          }
          LOCK();
          uVar19 = *puVar32;
          *puVar32 = 0;
          UNLOCK();
          if (uVar19 == 2) {
            pcVar29 = (char *)0x1;
            syscall(0xca,puVar32,0x81);
            uVar19 = *unaff_R13;
          }
          else {
            uVar19 = *unaff_R13;
          }
          puStack0000000000000010 = in_stack_00000038;
          if (uVar19 != 2) {
LAB_003a84e1:
            *(byte *)((long)param_1 + 0xa3) = 0;
            uVar23 = *(undefined8 *)(param_1 + 0x16);
            memmove(param_1 + 0x242,unaff_R13,0x858);
            *(undefined8 *)(param_1 + 0x458) = uVar23;
            *(byte *)(param_1 + 0xc60) = 0;
            puVar32 = param_1 + 0x242;
            cVar17 = FUN_003a98c0(puVar32);
            if (cVar17 != '\0') {
              unaff_RBP[0] = 0xffffffff;
              unaff_RBP[1] = 0xffffffff;
              uVar21 = 8;
              goto LAB_003a92f3;
            }
            FUN_00269370(puVar32);
          }
          ((byte *)((long)param_1 + 0xa3))[0] = 0;
          ((byte *)((long)param_1 + 0xa3))[1] = 0;
          puVar27 = *(uint **)(param_1 + 0x24);
          puVar25 = *(uint **)(param_1 + 0x26);
          unaff_R15 = puStack0000000000000010;
        } while (puVar27 < puVar25);
      }
    }
    else {
      *(long *)(param_1 + 0x2c) = *(long *)(param_1 + 0x16) + 0x510;
      *(byte *)(param_1 + 0x48) = 0;
      lVar26 = FUN_003a1e30(param_1 + 0x2c,*(undefined8 *)unaff_R13);
      if (lVar26 == 0) {
        unaff_RBP[0] = 0xffffffff;
        unaff_RBP[1] = 0xffffffff;
        uVar21 = 4;
        goto LAB_003a92f3;
      }
      *(long *)(param_1 + 0x20) = lVar26;
      if ((((byte)param_1[0x48] == 3) && ((byte)param_1[0x46] == 3)) && ((byte)param_1[0x34] == 4))
      {
        FUN_006e1d10(param_1 + 0x36);
        if (*(long *)(param_1 + 0x38) != 0) {
          (**(code **)(*(long *)(param_1 + 0x38) + 0x18))(*(undefined8 *)(param_1 + 0x3a));
        }
      }
      puVar25 = *(uint **)(param_1 + 0x16);
      puVar32 = puVar25 + 0xb8;
      LOCK();
      bVar36 = puVar25[0xb8] == 0;
      if (bVar36) {
        puVar25[0xb8] = 1;
      }
      UNLOCK();
      if (bVar36) {
        if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_003a89f1;
LAB_003a93f3:
        bVar15 = FUN_00694c00();
        bVar15 = bVar15 ^ 1;
        bVar16 = (byte)puVar25[0xb9];
      }
      else {
        FUN_00694de0(puVar32);
        if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_003a93f3;
LAB_003a89f1:
        bVar15 = 0;
        bVar16 = (byte)puVar25[0xb9];
      }
      if (bVar16 != 0) {
                    /* WARNING: Read-only address (ram,0x00159313) is written */
                    /* WARNING: Read-only address (ram,0x0015938c) is written */
        uStack0000000000000070._1_3_ = (undefined3)((uint)uStack0000000000000070 >> 8);
        uStack0000000000000070._0_4_ = CONCAT31(uStack0000000000000070._1_3_,bVar15);
        uStack0000000000000068 = puVar32;
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0("acp pool state poisoned",0x17,&uStack0000000000000068,&PTR_FUN_0070a2e8,
                     &PTR_s_src_pool_rs_007087f8);
      }
                    /* WARNING: Read-only address (ram,0x00159313) is written */
                    /* WARNING: Read-only address (ram,0x0015938c) is written */
      lVar26 = *(long *)(puVar25 + 0x13e);
      if (((lVar26 == 0) || (*(char *)(*(long *)(lVar26 + 0x2c0) + 0x10) == '\0')) ||
         (*(char *)(lVar26 + 0x6d4) != '\0')) {
        puVar33 = (uint *)0x0;
      }
      else {
        puVar33 = (uint *)CONCAT71((int7)((ulong)puVar33 >> 8),
                                   *(ulong *)(lVar26 + 0x448) <
                                   *(long *)(lVar26 + 0x1f8) +
                                   (ulong)(*(long *)(lVar26 + 0x1f8) == 0));
      }
      if (((bVar15 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar17 = FUN_00694c00(), cVar17 == '\0')) {
        *(byte *)(puVar25 + 0xb9) = 1;
      }
      LOCK();
      uVar19 = *puVar32;
      *puVar32 = 0;
      UNLOCK();
      if (uVar19 == 2) {
        syscall(0xca,puVar32,0x81,1);
      }
      if ((char)puVar33 == '\0') goto LAB_003a8a65;
LAB_003a9235:
      puStack0000000000000010 = *(uint **)(param_1 + 0x20);
      LOCK();
      uVar19 = *puStack0000000000000010;
      if (uVar19 == 0) {
        *puStack0000000000000010 = 1;
      }
      UNLOCK();
      if (uVar19 == 0) {
        if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_003a9268;
LAB_003a932d:
        bVar16 = FUN_00694c00();
        bVar16 = bVar16 ^ 1;
      }
      else {
        FUN_00694de0(puStack0000000000000010);
        if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_003a932d;
LAB_003a9268:
        bVar16 = 0;
      }
      pcVar29 = (char *)(ulong)bVar16;
      FUN_006e1790(puStack0000000000000010,1,puStack0000000000000010);
    }
LAB_003a9282:
    FUN_0053f290(&uStack0000000000000068,*(undefined8 *)(param_1 + 0x16),0x80000000);
    uStack0000000000000020 = CONCAT44(uStack0000000000000070._4_4_,(uint)uStack0000000000000070);
    puStack0000000000000018 = (uint *)CONCAT44(uStack000000000000007c,uStack0000000000000078);
    in_stack_00000088 = (uint *)CONCAT44(uStack0000000000000084,uStack0000000000000080);
    in_stack_000000b0 = (uint *)pcVar29;
    in_stack_000000a8 = (char *)extraout_RDX;
    in_stack_000000b8 = puVar33;
    lVar26 = 2;
    in_stack_00000090 = (char *)param_5;
    param_6 = (long)uStack0000000000000068;
    in_stack_00000098 = puVar32;
    in_stack_000000c0 = puVar25;
    break;
  case 0xd:
    uVar19 = *(uint *)(&UNK_001593a4 + uVar21);
    *(char *)(ulong)uVar19 = *(char *)(ulong)uVar19 + (char)uVar19;
LAB_003a8a65:
    param_1[0x610] = 0x80000000;
    param_1[0x611] = 0;
    param_1[0x642] = param_1[0x16];
    param_1[0x643] = param_1[0x17];
    param_1[0x644] = param_1[0x18];
    param_1[0x645] = param_1[0x19];
    *(undefined8 *)(param_1 + 0x646) = *(undefined8 *)(param_1 + 0x1a);
    ((byte *)((long)param_1 + 0x1927))[0] = 0;
    ((byte *)((long)param_1 + 0x1927))[1] = 1;
    FUN_003ce890(&uStack0000000000000068,param_1 + 0x2c,unaff_R15);
    puVar14 = in_stack_000000c0;
    puVar33 = in_stack_000000b8;
    puVar13 = in_stack_000000b0;
    puVar12 = (uint *)in_stack_000000a8;
    puVar11 = in_stack_000000a0;
    puVar27 = in_stack_00000098;
    puVar25 = (uint *)in_stack_00000090;
    puVar32 = in_stack_00000088;
    lVar26 = (long)uStack0000000000000068;
    if (uStack0000000000000068 == (uint *)0xffffffffffffffff) {
      unaff_RBP[0] = 0xffffffff;
      unaff_RBP[1] = 0xffffffff;
      uVar21 = 5;
      goto LAB_003a92f3;
    }
    lStack0000000000000028 = CONCAT44(uStack0000000000000070._4_4_,(uint)uStack0000000000000070);
    uStack0000000000000020 = CONCAT44(uStack000000000000007c,uStack0000000000000078);
    puStack0000000000000018 = (uint *)CONCAT44(uStack0000000000000084,uStack0000000000000080);
    puStack0000000000000010 = in_stack_000000a0;
    FUN_0026c910(param_1 + 0x2c);
    if ((int)lVar26 == 2) {
      *(uint **)(param_1 + 0x2c) = puVar27;
      *(byte *)((long)param_1 + 0xa2) = 1;
      *(uint **)(param_1 + 0x2e) = puVar11;
      *(undefined2 *)(param_1 + 0x2a) = 0x101;
      in_stack_00000058 = puVar32;
      in_stack_00000060 = puVar25;
      *(byte *)((long)param_1 + 0xa7) = 1;
      sVar6 = *(size_t *)(puVar27 + 0x86);
      uStack0000000000000040 = lStack0000000000000028;
      _uStack0000000000000048 = uStack0000000000000020;
      in_stack_00000050 = puStack0000000000000018;
      if (sVar6 == 0) {
        pvVar28 = (void *)0x1;
      }
      else {
        pvVar5 = *(void **)(puVar27 + 0x84);
        pvVar28 = malloc(sVar6);
        if (pvVar28 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,sVar6);
        }
        memcpy(pvVar28,pvVar5,sVar6);
      }
      *(size_t *)(param_1 + 0x30) = sVar6;
      *(void **)(param_1 + 0x32) = pvVar28;
      *(size_t *)(param_1 + 0x34) = sVar6;
      *(byte *)((long)param_1 + 0xa1) = 1;
      puVar25 = *(uint **)(param_1 + 0x16);
      LOCK();
      bVar36 = puVar25[0xb8] == 0;
      if (bVar36) {
        puVar25[0xb8] = 1;
      }
      UNLOCK();
      if (!bVar36) {
        FUN_00694de0(puVar25 + 0xb8);
      }
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
        bVar15 = 0;
        bVar16 = (byte)puVar25[0xb9];
      }
      else {
        bVar15 = FUN_00694c00();
        bVar15 = bVar15 ^ 1;
        bVar16 = (byte)puVar25[0xb9];
      }
      if (bVar16 != 0) {
                    /* WARNING: Read-only address (ram,0x00159313) is written */
                    /* WARNING: Read-only address (ram,0x0015938c) is written */
        uStack0000000000000070._1_3_ = (undefined3)((uint)uStack0000000000000070 >> 8);
        uStack0000000000000070._0_4_ = CONCAT31(uStack0000000000000070._1_3_,bVar15);
        uStack0000000000000068 = puVar25 + 0xb8;
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0("acp pool state poisoned",0x17,&uStack0000000000000068,&PTR_FUN_0070a2e8,
                     &PTR_s_src_pool_rs_00708810);
      }
                    /* WARNING: Read-only address (ram,0x00159313) is written */
                    /* WARNING: Read-only address (ram,0x0015938c) is written */
      uVar19 = puVar25[0x142];
      *(byte *)((long)param_1 + 0xa9) = 0;
      uVar23 = *(undefined8 *)(param_1 + 0x2c);
      if ((byte)uVar19 == 1) {
        ((byte *)((long)param_1 + 0xa7))[0] = 0;
        ((byte *)((long)param_1 + 0xa7))[1] = 0;
        uStack0000000000000040._4_4_ = (uint)((ulong)uStack0000000000000040 >> 0x20);
        uStack000000000000004c = (uint)(_uStack0000000000000048 >> 0x20);
        param_1[0x36] = (uint)uStack0000000000000040;
        param_1[0x37] = uStack0000000000000040._4_4_;
        param_1[0x38] = uStack0000000000000048;
        param_1[0x39] = uStack000000000000004c;
        *(uint **)(param_1 + 0x3a) = in_stack_00000050;
        *(uint **)(param_1 + 0x3c) = in_stack_00000058;
        *(uint **)(param_1 + 0x3e) = in_stack_00000060;
        *(undefined8 *)(param_1 + 0x40) = uVar23;
        *(uint **)(param_1 + 0x42) = puVar12;
        *(uint **)(param_1 + 0x44) = puVar13;
        lVar26 = 0x118;
        in_stack_00000038 = unaff_R15;
      }
      else {
        plVar8 = *(long **)(puVar25 + 0x13e);
        if (plVar8 != (long *)0x0) {
          LOCK();
          *plVar8 = *plVar8 + -1;
          UNLOCK();
          if (*plVar8 == 0) {
            FUN_00554ca0(*(undefined8 *)(puVar25 + 0x13e));
          }
        }
        *(undefined8 *)(puVar25 + 0x13e) = uVar23;
        sVar6 = *(size_t *)(**(long **)(param_1 + 0x18) + 0x340);
        if (sVar6 == 0) {
          pvVar28 = (void *)0x1;
        }
        else {
          pvVar5 = *(void **)(**(long **)(param_1 + 0x18) + 0x338);
          pvVar28 = malloc(sVar6);
          if (pvVar28 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,sVar6);
          }
          memcpy(pvVar28,pvVar5,sVar6);
        }
        if (*(long *)(puVar25 + 0xba) != 0) {
          free(*(void **)(puVar25 + 0xbc));
        }
        *(size_t *)(puVar25 + 0xba) = sVar6;
        *(void **)(puVar25 + 0xbc) = pvVar28;
        *(size_t *)(puVar25 + 0xbe) = sVar6;
        *(byte *)((long)param_1 + 0xa2) = 0;
        uVar23 = *(undefined8 *)(param_1 + 0x2e);
        plVar8 = *(long **)(puVar25 + 0x140);
        if (plVar8 != (long *)0x0) {
          LOCK();
          *plVar8 = *plVar8 + -1;
          UNLOCK();
          if (*plVar8 == 0) {
            FUN_00554d00(*(undefined8 *)(puVar25 + 0x140));
          }
        }
        *(undefined8 *)(puVar25 + 0x140) = uVar23;
        *(byte *)((long)param_1 + 0xa7) = 0;
        if (0 < *(long *)(puVar25 + 0xe4)) {
          free(*(void **)(puVar25 + 0xe6));
        }
        *(uint **)(puVar25 + 0xe4) = puVar12;
        *(uint **)(puVar25 + 0xe6) = puVar13;
        *(uint **)(puVar25 + 0xe8) = puVar33;
        *(byte *)((long)param_1 + 0xa1) = 0;
        *(byte *)(param_1 + 0x2a) = 0;
        FUN_004de810(&uStack0000000000000068,puVar25 + 0x132,auStack_7ffffffe + 0x800008c6,
                     &uStack0000000000000040);
        if (uStack0000000000000068 != (uint *)0xffffffffffffffff) {
          FUN_0027b330(&uStack0000000000000068);
        }
        puVar33 = (uint *)0xffffffffffffffff;
        lVar26 = 0xd8;
      }
      puVar32 = puVar25 + 0xb8;
      *(uint **)((long)param_1 + lVar26) = puVar33;
      if (((bVar15 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar17 = FUN_00694c00(), cVar17 == '\0')) {
        *(byte *)(puVar25 + 0xb9) = 1;
      }
      LOCK();
      uVar19 = *puVar32;
      *puVar32 = 0;
      UNLOCK();
      if (uVar19 == 2) {
        syscall(0xca,puVar32,0x81,1);
        lVar26 = *(long *)(param_1 + 0x36);
      }
      else {
        lVar26 = *(long *)(param_1 + 0x36);
      }
      if (lVar26 != -1) {
        *(long *)(param_1 + 0x48) = *(long *)(param_1 + 0x40);
        *(byte *)((long)param_1 + 0xa6) = 1;
        *(undefined8 *)(param_1 + 0x4a) = *(undefined8 *)(param_1 + 0x36);
        *(undefined8 *)(param_1 + 0x4c) = *(undefined8 *)(param_1 + 0x38);
        param_1[0x4e] = param_1[0x3a];
        param_1[0x4f] = param_1[0x3b];
        param_1[0x50] = param_1[0x3c];
        param_1[0x51] = param_1[0x3d];
        *(undefined8 *)(param_1 + 0x52) = *(undefined8 *)(param_1 + 0x3e);
        *(byte *)((long)param_1 + 0xa5) = 1;
        *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_1 + 0x46);
        param_1[0x54] = param_1[0x42];
        param_1[0x55] = param_1[0x43];
        param_1[0x56] = param_1[0x44];
        param_1[0x57] = param_1[0x45];
        *(long *)(param_1 + 0x5a) = *(long *)(param_1 + 0x40) + 0x10;
        *(byte *)(param_1 + 0xc2) = 0;
        cVar17 = FUN_0039e440(param_1 + 0x5a,in_stack_00000038);
        if (cVar17 != '\0') {
          unaff_RBP[0] = 0xffffffff;
          unaff_RBP[1] = 0xffffffff;
          uVar21 = 6;
          goto LAB_003a92f3;
        }
        FUN_00268060(param_1 + 0x5a);
        *(byte *)((long)param_1 + 0xa6) = 0;
        in_stack_00000088 = *(uint **)(param_1 + 0x52);
        uStack0000000000000068 = *(uint **)(param_1 + 0x4a);
        uStack0000000000000070._0_4_ = param_1[0x4c];
        uStack0000000000000070._4_4_ = param_1[0x4d];
        uStack0000000000000078 = param_1[0x4e];
        uStack000000000000007c = param_1[0x4f];
        uStack0000000000000080 = param_1[0x50];
        uStack0000000000000084 = param_1[0x51];
        FUN_0027b330(&uStack0000000000000068);
        *(byte *)((long)param_1 + 0xa5) = 0;
        puVar25 = *(uint **)(param_1 + 0x54);
        pvVar28 = *(void **)(param_1 + 0x56);
        uVar21 = FUN_006ce970(pvVar28,*(undefined8 *)(param_1 + 0x58));
        if (puVar25 != (uint *)0x0) {
          free(pvVar28);
        }
        if (((uVar21 != 0) && (1 < ((uint)uVar21 & 3) - 2)) && ((uVar21 & 3) != 0)) {
          (**(code **)(uVar21 + 0x17))(uVar21 - 1);
        }
        ((byte *)((long)param_1 + 0xa5))[0] = 0;
        ((byte *)((long)param_1 + 0xa5))[1] = 0;
        plVar8 = *(long **)(param_1 + 0x48);
        LOCK();
        *plVar8 = *plVar8 + -1;
        UNLOCK();
        if (*plVar8 == 0) {
          FUN_00554ca0(*(undefined8 *)(param_1 + 0x48));
        }
      }
      if ((*(byte *)((long)param_1 + 0xa1) != 0) && (*(long *)(param_1 + 0x30) != 0)) {
        free(*(void **)(param_1 + 0x32));
      }
      *(byte *)((long)param_1 + 0xa1) = 0;
      ((byte *)((long)param_1 + 0xa7))[0] = 0;
      ((byte *)((long)param_1 + 0xa7))[1] = 0;
      if (*(byte *)((long)param_1 + 0xa2) != 0) {
        plVar8 = *(long **)(param_1 + 0x2e);
        LOCK();
        *plVar8 = *plVar8 + -1;
        UNLOCK();
        if (*plVar8 == 0) {
          FUN_00554d00(*(undefined8 *)(param_1 + 0x2e));
        }
      }
      *(byte *)((long)param_1 + 0xa2) = 0;
      *(byte *)((long)param_1 + 0xa9) = 0;
      goto LAB_003a9235;
    }
    piVar1 = *(int **)(param_1 + 0x20);
    LOCK();
    iVar20 = *piVar1;
    if (iVar20 == 0) {
      *piVar1 = 1;
    }
    UNLOCK();
    if (iVar20 == 0) {
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_003a8c65;
LAB_003a94a9:
      bVar16 = FUN_00694c00();
      bVar16 = bVar16 ^ 1;
    }
    else {
      FUN_00694de0(piVar1);
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_003a94a9;
LAB_003a8c65:
      bVar16 = 0;
    }
    FUN_006e1790(piVar1,1,piVar1,bVar16);
    in_stack_000000b0 = puVar13;
    in_stack_000000a8 = (char *)puVar12;
    in_stack_000000b8 = puVar33;
    in_stack_00000098 = puVar27;
    in_stack_000000c0 = puVar14;
    in_stack_00000090 = (char *)puVar25;
    in_stack_00000088 = puVar32;
LAB_003a8c89:
    param_6 = lStack0000000000000028;
    break;
  case 0xe:
    pcVar29 = (char *)(ulong)param_1[0x2c];
    param_3 = *(uint **)(param_1 + 0x2e);
    pbVar22 = *(byte **)(param_1 + 0x30);
    param_2 = *(int **)(param_1 + 0x32);
    goto LAB_003a8150;
  case 0xf:
    if (0xffffffffffea6c73 < uVar21) {
      in_stack_000000b0 = (uint *)0x25;
      in_stack_000000a8 = "max_concurrency must be within 1..=64";
      goto code_r0x003a7c93;
    }
    *(uint **)(param_2 + 0x10) = param_5;
    if (param_1 == (uint *)0x0) {
code_r0x003a7d20:
      pbVar4 = *(byte **)(param_1 + 0x1c);
      if (pbVar4 + -1 < *(byte **)(*(long *)(param_1 + 0x16) + 0x40)) {
        if (pbVar4 < pbVar22) {
          pbVar22 = pbVar4;
        }
        *(byte **)(*(long *)(param_1 + 0x16) + 0x48) = pbVar4;
        *(byte **)(*(long *)(param_1 + 0x16) + 0x50) = pbVar22;
        lVar26 = *(long *)(param_1 + 0x16);
        param_2 = (int *)(lVar26 + 0x538);
        LOCK();
        bVar36 = *(int *)(lVar26 + 0x538) == 0;
        if (bVar36) {
          *(int *)(lVar26 + 0x538) = 1;
        }
        UNLOCK();
        if (bVar36) {
          if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto code_r0x003a7d9c;
code_r0x003a7ff8:
          bVar16 = FUN_00694c00();
          bVar16 = bVar16 ^ 1;
          cVar17 = *(char *)(lVar26 + 0x53c);
        }
        else {
          FUN_00694de0(param_2);
          if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto code_r0x003a7ff8;
code_r0x003a7d9c:
          bVar16 = 0;
          cVar17 = *(char *)(lVar26 + 0x53c);
        }
        if (cVar17 != '\0') {
                    /* WARNING: Read-only address (ram,0x00159313) is written */
                    /* WARNING: Read-only address (ram,0x0015938c) is written */
          uStack0000000000000070._1_3_ = (undefined3)((uint)uStack0000000000000070 >> 8);
          uStack0000000000000070._0_4_ = CONCAT31(uStack0000000000000070._1_3_,bVar16);
          uStack0000000000000068 = (uint *)param_2;
                    /* WARNING: Subroutine does not return */
          FUN_0065c9e0("account pool poisoned",0x15,&uStack0000000000000068,&PTR_FUN_0070a308,
                       &PTR_s_src_pool_rs_00708798);
        }
                    /* WARNING: Read-only address (ram,0x00159313) is written */
                    /* WARNING: Read-only address (ram,0x0015938c) is written */
        unaff_R15 = (uint *)0x0;
        unaff_R13 = (uint *)&DAT_00000008;
        unaff_R12 = 0;
        param_5 = (uint *)(auStack_7ffffffe + 0x800008c6);
        FUN_005909c0(lVar26 + 0x540,*(undefined8 *)(param_1 + 0x1c),
                     *(undefined8 *)(**(long **)(param_1 + 0x18) + 0x338),
                     *(undefined8 *)(**(long **)(param_1 + 0x18) + 0x340));
        lVar24 = *(long *)(lVar26 + 0x558);
        if (*(ulong *)(param_1 + 0x1c) < (ulong)(*(long *)(lVar26 + 0x5f0) + lVar24)) {
          do {
            if (lVar24 == 0) break;
            *(long *)(lVar26 + 0x558) = lVar24 + -1;
            uVar35 = lVar24 + -1 + *(long *)(lVar26 + 0x550);
            uVar21 = *(ulong *)(lVar26 + 0x540);
            if (uVar35 < uVar21) {
              uVar21 = 0;
            }
            lVar34 = (uVar35 - uVar21) * 0x858;
            lVar24 = *(long *)(*(long *)(lVar26 + 0x548) + lVar34);
            if (lVar24 == 2) break;
            uStack0000000000000068 = (uint *)lVar24;
            memcpy(&uStack0000000000000070,(void *)(*(long *)(lVar26 + 0x548) + lVar34 + 8),0x850);
            if (unaff_R12 == 0) {
              FUN_004ea4e0(auStack_7ffffffe + 0x800008c6);
            }
            memcpy((void *)(unaff_R12 * 0x858 + 8),&uStack0000000000000068,0x858);
            unaff_R12 = unaff_R12 + 1;
            lVar24 = *(long *)(lVar26 + 0x558);
          } while (*(ulong *)(param_1 + 0x1c) < (ulong)(*(long *)(lVar26 + 0x5f0) + lVar24));
        }
        if (((bVar16 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
           (cVar17 = FUN_00694c00(), cVar17 == '\0')) {
          *(undefined1 *)(lVar26 + 0x53c) = 1;
        }
        LOCK();
        iVar20 = *param_2;
        *param_2 = 0;
        UNLOCK();
        if (iVar20 != 2) goto LAB_003a7f73;
        puVar25 = (uint *)0xca;
        param_3 = (uint *)&DAT_00000081;
        goto code_r0x003a8061;
      }
      in_stack_000000b0 = (uint *)&DAT_00000031;
      in_stack_000000a8 = "runnable_slots must be within 1..=max_concurrency";
      in_stack_00000098 = (uint *)0x14;
      in_stack_00000090 = "invalid_scale_targetrunnable_slots must be within 1..=max_concurrency";
    }
    else {
      if (param_3 == (uint *)0x0 || (byte *)((long)param_3 - 10U) < (byte *)0x15177) {
        *(uint **)(*(long *)(param_1 + 0x16) + 0x58) = param_3;
        goto code_r0x003a7d20;
      }
      in_stack_000000b0 = (uint *)0x34;
      in_stack_000000a8 =
           "session_idle_ttl_secs must be 0 or within 10..=86400invalid_scale_targetrunnable_slots must be within 1..=max_concurrency"
      ;
      in_stack_00000098 = (uint *)&DAT_00000010;
      in_stack_00000090 = "invalid_idle_ttl";
    }
    goto code_r0x003a7fbc;
  case 0x10:
                    /* WARNING (jumptable): Read-only address (ram,0x0015938c) is written */
                    /* WARNING: Read-only address (ram,0x0015938c) is written */
    DAT_0015938c = -0x13;
    *pbVar22 = *pbVar22 + bVar16;
    puStack0000000000000010 = unaff_R15;
    goto LAB_003a84e1;
  case 0x11:
    in_stack_000000b0 = (uint *)pcVar29;
    in_stack_000000a8 = (char *)param_3;
code_r0x003a7c93:
    in_stack_00000098 = (uint *)0x13;
    in_stack_00000090 = "invalid_concurrency";
code_r0x003a7fbc:
    in_stack_00000088 = (uint *)0xffffffffffffffff;
    lVar26 = 0;
    uStack0000000000000020 = 0;
    puStack0000000000000010 = (uint *)0xffffffffffffffff;
    in_stack_000000b8 = (uint *)0x0;
    puStack0000000000000018 = in_R11;
    in_stack_000000c0 = unaff_R14;
    break;
  case 0x12:
    UNK_00159313 = 0;
    DAT_0015938c = -0x1b;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x13:
code_r0x003a8061:
    syscall((long)puVar25,param_2,param_3,1);
LAB_003a7f73:
    puVar33 = unaff_R13 + unaff_R12 * 0x216;
    *(uint **)(param_1 + 0x242) = unaff_R13;
    *(uint **)(param_1 + 0x244) = unaff_R13;
    *(uint **)(param_1 + 0x246) = unaff_R15;
    *(uint **)(param_1 + 0x248) = puVar33;
    puVar32 = unaff_R13;
    unaff_R13 = in_stack_00000038;
    goto LAB_003a878e;
  case 0x14:
    *pbVar22 = *pbVar22 << 1 | (char)*pbVar22 < '\0';
    *pbVar22 = *pbVar22 + bVar16;
    puVar32 = param_1;
    goto code_r0x003a8157;
  case 0x15:
    UNK_00159313 = 0;
    DAT_0015938c = -0x1b;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x16:
    UNK_00159313 = 0;
    DAT_0015938c = -0x1b;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x17:
    pbVar22 = (byte *)((long)unaff_RBP + -0x73);
    iVar20 = *(int *)pbVar22;
    *(int *)pbVar22 = *(int *)pbVar22 + -1;
    if (*(int *)pbVar22 == 0 || SBORROW4(iVar20,1) != *(int *)pbVar22 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    goto joined_r0x003a9a90;
  case 0x18:
    (&UNK_00159311)[uVar21] = (&UNK_00159311)[uVar21] + -0x74;
    *param_1 = *param_1 >> 5 | *param_1 << 0x1b;
    *in_RAX = *in_RAX + (int)in_RAX;
                    /* WARNING (jumptable): Read-only address (ram,0x0015938c) is written */
                    /* WARNING: Read-only address (ram,0x0015938c) is written */
    DAT_0015938c = (char)((ulong)param_3 >> 8) + -0x1b;
                    /* WARNING (jumptable): Read-only address (ram,0x00159313) is written */
                    /* WARNING: Read-only address (ram,0x00159313) is written */
    UNK_00159313 = 0;
    if ((int)in_RAX == 2) {
      uStack_28 = (int *)&UNK_003a9b4c;
      syscall(0xca);
    }
    puVar32 = auStack_7ffffffc + 0x1ffffff7;
    *(uint **)(param_1 + 0x42e) = unaff_R15;
    *(byte *)((long)param_1 + 0x2879) = 0;
    uStack_28 = (int *)&UNK_003a99fc;
    memcpy(param_1 + 0x430,unaff_R14,0x858);
    *(uint **)(param_1 + 0x646) = unaff_R13 + 0x58;
    *(byte *)(param_1 + 0x860) = 0;
    uStack_28 = (int *)0x3a9a1c;
    uVar19 = FUN_00378240(param_1 + 0x430);
    unaff_RBP = (uint *)(ulong)uVar19;
    bVar16 = 3;
    if ((char)uVar19 != '\0') goto LAB_003a9aad;
    uStack_28 = (int *)&LAB_003a9a31;
    FUN_00263ed0(param_1 + 0x430);
    unaff_R14 = *(uint **)(param_1 + 0x42e);
    LOCK();
    uVar19 = *unaff_R14;
    if (uVar19 == 0) {
      *unaff_R14 = 1;
    }
    UNLOCK();
    if (uVar19 != 0) {
      uStack_28 = (int *)0x3a9b59;
      FUN_00694de0(unaff_R14);
    }
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
                    /* WARNING: Read-only address (ram,0x00159313) is written */
                    /* WARNING: Read-only address (ram,0x0015938c) is written */
      unaff_R15 = unaff_R14 + 1;
      *(ulong *)(unaff_R14 + 0x40) =
           *(long *)(unaff_R14 + 0x40) + -1 + (ulong)(*(long *)(unaff_R14 + 0x40) == 0);
      puVar32 = auStack_7ffffffc + 0x1ffffff7;
joined_r0x003a9a90:
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) {
                    /* WARNING: Read-only address (ram,0x00159313) is written */
                    /* WARNING: Read-only address (ram,0x0015938c) is written */
        *(undefined8 *)((long)puVar32 + -8) = 0x3a9bb7;
        cVar17 = FUN_00694c00();
        if (cVar17 == '\0') {
          *(byte *)unaff_R15 = 1;
        }
      }
    }
    else {
                    /* WARNING: Read-only address (ram,0x00159313) is written */
                    /* WARNING: Read-only address (ram,0x0015938c) is written */
      uStack_28 = (int *)0x3a9b71;
      cVar17 = FUN_00694c00();
      *(ulong *)(unaff_R14 + 0x40) =
           *(long *)(unaff_R14 + 0x40) + -1 + (ulong)(*(long *)(unaff_R14 + 0x40) == 0);
      if (cVar17 != '\0') {
        unaff_R15 = unaff_R14 + 1;
        puVar32 = auStack_7ffffffc + 0x1ffffff7;
        goto joined_r0x003a9a90;
      }
    }
    LOCK();
    uVar19 = *unaff_R14;
    *unaff_R14 = 0;
    UNLOCK();
    if (uVar19 == 2) {
      *(undefined8 *)((long)puVar32 + -8) = 0x3a9be2;
      syscall(0xca,unaff_R14,0x81,1);
    }
    *(byte *)((long)param_1 + 0x2879) = 0;
    bVar16 = 1;
LAB_003a9aad:
    *(byte *)(param_1 + 0xa1e) = bVar16;
    return (ulong)unaff_RBP & 0xffffffff;
  case 0x19:
    *pbVar22 = *pbVar22 + bVar16;
    FUN_0027a720();
    if (*(byte *)((long)param_1 + 0x2879) != 0) {
      FUN_0027b630(param_1 + 0x218);
    }
    *(undefined2 *)(param_1 + 0xa1e) = 2;
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume();
  case 0x1a:
code_r0x003aa4c0:
    if (bVar36) goto LAB_003aa1ef;
    goto LAB_003aa1a8;
  case 0x1b:
    *(byte *)((long)param_1 + 0x564e9b) = *(byte *)((long)param_1 + 0x564e9b) + 0x8c;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1c:
    *(byte *)param_3 = (byte)*param_3 + bVar16 + (bVar16 < (byte)*param_1);
    *pbVar22 = *pbVar22 + bVar16;
    pvVar28 = malloc((size_t)unaff_R15);
    if (pvVar28 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1);
    }
    memcpy(pvVar28,unaff_R13,(size_t)unaff_R15);
    *(uint **)(param_1 + 0x18) = unaff_R15;
    *(void **)(param_1 + 0x1a) = pvVar28;
    *(uint **)(param_1 + 0x1c) = unaff_R15;
    param_1[0x1e] = 0x1e;
    param_1[0x1f] = 0;
    param_1[0x20] = 0;
    *(uint **)(param_1 + 0x22) = unaff_R14 + 4;
    *(byte *)(param_1 + 0x2a) = 0;
    cVar17 = FUN_00393d70(param_1 + 0x1e);
    if (cVar17 != '\0') {
      *(byte *)((long)param_1 + 0x3a) = 3;
      return 1;
    }
    if ((byte)param_1[0x2a] == 4) {
      FUN_00268060(param_1 + 0x2c);
    }
    else if ((byte)param_1[0x2a] == 3) {
      FUN_00250000(param_1 + 0x30);
    }
    lVar26 = *(long *)(param_1 + 8);
    LOCK();
    bVar36 = *(int *)(lVar26 + 0x2e0) == 0;
    if (bVar36) {
      *(int *)(lVar26 + 0x2e0) = 1;
    }
    UNLOCK();
    if (bVar36) {
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_003a9f8f;
LAB_003aa455:
      bVar16 = FUN_00694c00();
      bVar16 = bVar16 ^ 1;
      cVar17 = *(char *)(lVar26 + 0x2e4);
    }
    else {
      FUN_00694de0(lVar26 + 0x2e0);
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_003aa455;
LAB_003a9f8f:
      bVar16 = 0;
      cVar17 = *(char *)(lVar26 + 0x2e4);
    }
    if (cVar17 != '\0') {
                    /* WARNING: Read-only address (ram,0x00159313) is written */
                    /* WARNING: Read-only address (ram,0x0015938c) is written */
                    /* WARNING: Subroutine does not return */
      FUN_0065c9e0("acp pool state poisoned",0x17,&uStack0000000000000000,&PTR_FUN_0070a2e8,
                   &PTR_s_src_pool_rs_00708888);
    }
                    /* WARNING: Read-only address (ram,0x00159313) is written */
                    /* WARNING: Read-only address (ram,0x0015938c) is written */
    uVar21 = *(ulong *)(lVar26 + 0x310);
    if (uVar21 != 0) {
      lVar24 = *(long *)(lVar26 + 0x308);
      pvVar28 = *(void **)(param_1 + 0x1a);
      sVar6 = *(size_t *)(param_1 + 0x1c);
      lVar34 = 0x20;
      uVar35 = 0;
LAB_003aa000:
      lVar7 = *(long *)(lVar24 + -0x20 + lVar34);
      if ((*(size_t *)(lVar7 + 0x218) != sVar6) ||
         (iVar20 = bcmp(*(void **)(lVar7 + 0x210),pvVar28,sVar6), iVar20 != 0)) goto LAB_003a9ff0;
      uVar30 = uVar35 + 1;
      FUN_00284ed0(lVar24 + lVar34 + -0x20);
      if (uVar30 < uVar21) {
        uVar31 = uVar35 + 2;
        do {
          lVar24 = *(long *)(lVar26 + 0x308);
          puVar2 = (undefined8 *)(lVar24 + lVar34);
          plVar8 = *(long **)(lVar24 + lVar34);
          if ((plVar8[0x43] == sVar6) &&
             (uStack0000000000000040 = lVar24, _uStack0000000000000048 = uVar30,
             iVar20 = bcmp((void *)plVar8[0x42],pvVar28,sVar6), uVar30 = _uStack0000000000000048,
             lVar24 = uStack0000000000000040, iVar20 == 0)) {
            LOCK();
            *plVar8 = *plVar8 + -1;
            UNLOCK();
            if (*plVar8 == 0) {
              FUN_00554ca0(*puVar2);
            }
            uVar30 = _uStack0000000000000048;
            if (0 < *(long *)(uStack0000000000000040 + 8 + lVar34)) {
              free(*(void **)(uStack0000000000000040 + 0x10 + lVar34));
            }
          }
          else {
            uVar23 = *puVar2;
            uVar9 = puVar2[1];
            uVar10 = puVar2[3];
            puVar3 = (undefined8 *)(lVar24 + 0x10 + uVar35 * 0x20);
            *puVar3 = puVar2[2];
            puVar3[1] = uVar10;
            puVar2 = (undefined8 *)(lVar24 + uVar35 * 0x20);
            *puVar2 = uVar23;
            puVar2[1] = uVar9;
            uVar35 = uVar35 + 1;
          }
          bVar36 = uVar31 < uVar21;
          lVar34 = lVar34 + 0x20;
          uVar30 = uVar30 + 1;
          uVar31 = uVar31 + 1;
        } while (bVar36);
      }
      *(ulong *)(lVar26 + 0x310) = uVar35;
    }
LAB_003aa138:
    FUN_0021ee10(&uStack0000000000000000,lVar26 + 0x4c8,*(undefined8 *)(param_1 + 0x1a),
                 *(undefined8 *)(param_1 + 0x1c));
    if (_uStack0000000000000000 != -1) {
      FUN_0027b330(&uStack0000000000000000);
    }
    piVar1 = (int *)(lVar26 + 0x2e0);
    if (((bVar16 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar17 = FUN_00694c00(), cVar17 == '\0')) {
      *(undefined1 *)(lVar26 + 0x2e4) = 1;
    }
    LOCK();
    iVar20 = *piVar1;
    *piVar1 = 0;
    UNLOCK();
    in_stack_00000038 = unaff_RBP;
    if (iVar20 == 2) {
      syscall(0xca,piVar1,0x81,1);
      unaff_R13 = *(uint **)(param_1 + 0x12);
      bVar36 = unaff_R13 == (uint *)0xffffffffffffffff;
      goto code_r0x003aa4c0;
    }
    unaff_R13 = *(uint **)(param_1 + 0x12);
    if (unaff_R13 == (uint *)0xffffffffffffffff) goto LAB_003aa1ef;
LAB_003aa1a8:
    *(byte *)((long)param_1 + 0x39) = 0;
    pvVar28 = *(void **)(param_1 + 0x14);
    uVar21 = FUN_006ce970(pvVar28,*(undefined8 *)(param_1 + 0x16));
    if (unaff_R13 != (uint *)0x0) {
      free(pvVar28);
    }
    if (((uVar21 != 0) && (1 < ((uint)uVar21 & 3) - 2)) && ((uVar21 & 3) != 0)) {
      (**(code **)(uVar21 + 0x17))(uVar21 - 1);
    }
LAB_003aa1ef:
    *(long *)(param_1 + 10) = *(long *)(param_1 + 10) + 1;
    if (*(long *)(param_1 + 0x18) != 0) {
      free(*(void **)(param_1 + 0x1a));
    }
    *(byte *)((long)param_1 + 0x39) = 0;
    plVar8 = *(long **)(param_1 + 0x10);
    LOCK();
    *plVar8 = *plVar8 + -1;
    UNLOCK();
    if (*plVar8 == 0) {
      FUN_00554ca0(*(undefined8 *)(param_1 + 0x10));
    }
    lVar26 = *(long *)(param_1 + 8);
    piVar1 = (int *)(lVar26 + 0x538);
    LOCK();
    bVar36 = *(int *)(lVar26 + 0x538) == 0;
    if (bVar36) {
      *(int *)(lVar26 + 0x538) = 1;
    }
    UNLOCK();
    if (!bVar36) {
      FUN_00694de0(piVar1);
    }
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
      bVar16 = 0;
      cVar17 = *(char *)(lVar26 + 0x53c);
    }
    else {
      bVar16 = FUN_00694c00();
      bVar16 = bVar16 ^ 1;
      cVar17 = *(char *)(lVar26 + 0x53c);
    }
    if (cVar17 != '\0') {
                    /* WARNING: Read-only address (ram,0x00159313) is written */
                    /* WARNING: Read-only address (ram,0x0015938c) is written */
                    /* WARNING: Subroutine does not return */
      FUN_0065c9e0("account pool poisoned",0x15,&uStack0000000000000000,&PTR_FUN_0070a308,
                   &PTR_s_src_pool_rs_007088a0);
    }
                    /* WARNING: Read-only address (ram,0x00159313) is written */
                    /* WARNING: Read-only address (ram,0x0015938c) is written */
    *(undefined8 *)(lVar26 + 0x558) = 0;
    FUN_0032b7d0(param_1 + 0x10,&uStack0000000000000000);
    *(byte *)(param_1 + 0xe) = 1;
    if (((bVar16 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar17 = FUN_00694c00(), cVar17 == '\0')) {
      *(undefined1 *)(lVar26 + 0x53c) = 1;
    }
    LOCK();
    iVar20 = *piVar1;
    *piVar1 = 0;
    UNLOCK();
    if (iVar20 == 2) {
      syscall(0xca,piVar1,0x81,1);
    }
    *(long *)(param_1 + 10) = *(long *)(param_1 + 10) + *(long *)(param_1 + 0x14);
    *(byte *)(param_1 + 0xe) = 0;
    unaff_R15 = *(uint **)(param_1 + 0x12);
    *(uint **)(param_1 + 0x22c) = unaff_R15;
    *(uint **)(param_1 + 0x22e) = unaff_R15;
    *(undefined8 *)(param_1 + 0x230) = *(undefined8 *)(param_1 + 0x10);
    *(uint **)(param_1 + 0x232) = unaff_R15 + *(long *)(param_1 + 0x14) * 0x216;
    if (unaff_R15 != unaff_R15 + *(long *)(param_1 + 0x14) * 0x216) {
      do {
        *(uint **)(param_1 + 0x22e) = unaff_R15 + 0x216;
        memcpy(param_1 + 0x16,unaff_R15,0x858);
        if (*(long *)(param_1 + 0x16) == 2) goto LAB_003aa730;
        uVar23 = *(undefined8 *)(param_1 + 8);
        memmove(param_1 + 0x234,unaff_R15,0x858);
        *(undefined8 *)(param_1 + 0x44a) = uVar23;
        *(byte *)(param_1 + 0xc52) = 0;
        cVar17 = FUN_003a98c0(param_1 + 0x234,in_stack_00000038);
        if (cVar17 != '\0') {
          *(byte *)((long)param_1 + 0x3a) = 4;
          return 1;
                    /* WARNING: Read-only address (ram,0x00159313) is written */
                    /* WARNING: Read-only address (ram,0x0015938c) is written */
        }
        FUN_00269370(param_1 + 0x234);
        unaff_R15 = *(uint **)(param_1 + 0x22e);
code_r0x003aa7a3:
      } while (unaff_R15 != *(uint **)(param_1 + 0x232));
    }
    param_1[0x16] = 2;
    param_1[0x17] = 0;
LAB_003aa730:
    FUN_00251b40(param_1 + 0x22c);
    *(byte *)(param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0x3a) = 1;
                    /* WARNING: Read-only address (ram,0x00159313) is written */
                    /* WARNING: Read-only address (ram,0x0015938c) is written */
    return 0;
  case 0x1d:
    *pbVar22 = *pbVar22 + bVar16;
    in_stack_00000038 = unaff_R13;
    goto code_r0x003aa7a3;
  default:
    uVar18 = in(0xe3);
    out((char)*param_2,(short)param_3);
    in(0x24);
    *(byte *)(param_3 + -7) = (byte)param_3[-7] + (char)((uint)uVar18 >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(long *)unaff_RBP = lVar26;
  *(long *)(unaff_RBP + 2) = param_6;
  *(ulong *)(unaff_RBP + 4) = uStack0000000000000020;
  *(uint **)(unaff_RBP + 6) = puStack0000000000000018;
  *(uint **)(unaff_RBP + 8) = in_stack_00000088;
  *(char **)(unaff_RBP + 10) = in_stack_00000090;
  *(uint **)(unaff_RBP + 0xc) = in_stack_00000098;
  *(uint **)(unaff_RBP + 0xe) = puStack0000000000000010;
  *(char **)(unaff_RBP + 0x10) = in_stack_000000a8;
  *(uint **)(unaff_RBP + 0x12) = in_stack_000000b0;
  *(uint **)(unaff_RBP + 0x14) = in_stack_000000b8;
  *(uint **)(unaff_RBP + 0x16) = in_stack_000000c0;
  uVar21 = 1;
LAB_003a92f3:
  *(byte *)(param_1 + 0x28) = (byte)uVar21;
  return uVar21;
LAB_003a9ff0:
  uVar35 = uVar35 + 1;
  lVar34 = lVar34 + 0x20;
  if (uVar21 == uVar35) goto LAB_003aa138;
  goto LAB_003aa000;
code_r0x003a77fa:
  uVar23 = FUN_0065cd30(&UNK_00708768);
  if (*(long *)param_1 != 0) {
    free(*(void **)(param_1 + 2));
  }
  *(byte *)(param_1 + 0x6e) = 2;
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar23);
}

