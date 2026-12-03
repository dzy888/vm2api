
/* WARNING: Instruction at (ram,0x002cfa7f) overlaps instruction at (ram,0x002cfa7c)
    */
/* WARNING: Control flow encountered bad instruction data */

void case_2cfa64(byte *param_1,long param_2,byte *param_3,uint param_4,undefined8 *param_5,
                undefined8 param_6,long *param_7,undefined8 param_8,undefined8 *param_9)

{
  ushort *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined *puVar5;
  char cVar6;
  uint uVar7;
  int *in_RAX;
  undefined1 *puVar8;
  uint uVar9;
  byte *pbVar10;
  ulong uVar11;
  ulong *puVar12;
  long unaff_RBX;
  long *plVar13;
  ulong uVar14;
  ulong uVar15;
  long unaff_R13;
  long lVar16;
  long lVar17;
  ulong unaff_R15;
  byte *pbVar18;
  
  uVar7 = (int)in_RAX + *in_RAX;
  uVar14 = (ulong)uVar7;
  *(char *)(uVar14 - 0x75) = *(char *)(uVar14 - 0x75) + (char)param_4;
  uVar9 = param_4 + *(uint *)(uVar14 - 0x75);
  uVar11 = (ulong)uVar9;
  if (CARRY4(param_4,*(uint *)(uVar14 - 0x75))) {
    if (uVar14 - param_2 < 4) {
      FUN_002ca600();
      param_2 = *(long *)(unaff_RBX + 0x10);
    }
    *(undefined4 *)(*(long *)(unaff_RBX + 8) + param_2) = 0x65757274;
    *(long *)(unaff_RBX + 0x10) = param_2 + 4;
    return;
  }
  cVar6 = (byte)uVar7 + 0x30;
  puVar8 = (undefined1 *)(ulong)CONCAT31((int3)(uVar7 >> 8),cVar6);
  if (cVar6 != '\0') {
    *param_1 = *param_1 | (byte)uVar9;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  plVar13 = (long *)CONCAT62((int6)((ulong)unaff_RBX >> 0x10),CONCAT11(0x97,(char)unaff_RBX));
  if ((byte)uVar7 < 0xd0) {
    *puVar8 = *puVar8;
  }
code_r0x002cfafd:
  if (param_3 <= param_1) goto code_r0x002cfbd0;
  do {
    uVar14 = unaff_R15;
    while( true ) {
      unaff_R15 = uVar14;
      if (uVar11 == 0) {
        pbVar18 = param_1 + 1;
      }
      else {
        puVar12 = (ulong *)(uVar14 + (long)param_1 * 8 + 0x280);
        uVar15 = uVar11;
        if ((uVar11 & 7) != 0) {
          uVar15 = 0;
          do {
            unaff_R15 = *puVar12;
            puVar12 = (ulong *)(unaff_R15 + 0x278);
            uVar15 = uVar15 + 1;
          } while ((uVar11 & 7) != uVar15);
          uVar15 = uVar11 - uVar15;
        }
        if (7 < uVar11) {
          do {
            unaff_R15 = *(ulong *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*
                                                  puVar12 + 0x278) + 0x278) + 0x278) + 0x278) +
                                                  0x278) + 0x278) + 0x278);
            puVar12 = (ulong *)(unaff_R15 + 0x278);
            uVar15 = uVar15 - 8;
          } while (uVar15 != 0);
        }
        pbVar18 = (byte *)0x0;
      }
      uVar2 = *(undefined8 *)(uVar14 + 0x170 + (long)param_1 * 0x18);
      uVar3 = *(undefined8 *)(uVar14 + 0x178 + (long)param_1 * 0x18);
      FUN_003279b0(param_5,*plVar13,(uint)puVar8 & 1);
      FUN_00628a80(*plVar13,uVar2,uVar3);
      plVar4 = (long *)*plVar13;
      lVar16 = plVar4[2];
      if ((ulong)(*plVar4 - lVar16) < 2) {
        FUN_002ca600(plVar4,lVar16,2,1,1);
        lVar16 = plVar4[2];
      }
      unaff_R13 = unaff_R13 + -1;
      *(undefined2 *)(plVar4[1] + lVar16) = 0x203a;
      plVar4[2] = lVar16 + 2;
      func_0x002cf7d0(uVar14 + (long)param_1 * 0x20);
      *(undefined1 *)(param_7 + 4) = 1;
      puVar8 = (undefined1 *)0x0;
      uVar11 = 0;
      if (unaff_R13 == 0) {
        param_7 = (long *)*param_7;
        lVar16 = param_9[2] + -1;
        param_9[2] = lVar16;
        if (*(char *)(param_9 + 3) == '\0') {
          lVar17 = param_7[2];
        }
        else {
          lVar17 = param_7[2];
          if (*param_7 == lVar17) {
            FUN_002ca600(param_7,lVar17,1,1,1);
            lVar17 = param_7[2];
          }
          *(undefined1 *)(param_7[1] + lVar17) = 10;
          lVar17 = lVar17 + 1;
          param_7[2] = lVar17;
          puVar5 = PTR_memcpy_00713ae8;
          if ((lVar16 != 0) && (uVar11 = param_9[1], uVar11 != 0)) {
            uVar2 = *param_9;
            do {
              if ((ulong)(*param_7 - lVar17) < uVar11) {
                FUN_002ca600(param_7,lVar17,uVar11,1,1);
                lVar17 = param_7[2];
              }
              (*(code *)puVar5)(param_7[1] + lVar17,uVar2,uVar11);
              lVar17 = lVar17 + uVar11;
              param_7[2] = lVar17;
              lVar16 = lVar16 + -1;
            } while (lVar16 != 0);
          }
        }
        if (*param_7 == lVar17) {
          FUN_002ca600(param_7,lVar17,1,1,1);
          lVar17 = param_7[2];
        }
        *(undefined1 *)(param_7[1] + lVar17) = 0x7d;
        param_7[2] = lVar17 + 1;
        return;
      }
      param_5 = param_9;
      if (unaff_R15 != 0) {
        param_3 = (byte *)(ulong)*(ushort *)(unaff_R15 + 0x272);
        param_1 = pbVar18;
        goto code_r0x002cfafd;
      }
      if (pbVar18 == (byte *)0x0) {
        unaff_R15 = uVar11;
      }
      else {
        pbVar10 = pbVar18;
        if (((ulong)pbVar18 & 7) != 0) {
          uVar14 = 0;
          do {
            uVar11 = *(ulong *)(uVar11 + 0x278);
            uVar14 = uVar14 + 1;
          } while (((ulong)pbVar18 & 7) != uVar14);
          pbVar10 = pbVar18 + -uVar14;
        }
        unaff_R15 = uVar11;
        if (&DAT_00000007 < pbVar18) {
          do {
            uVar11 = *(ulong *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *
                                                  )(uVar11 + 0x278) + 0x278) + 0x278) + 0x278) +
                                                  0x278) + 0x278) + 0x278) + 0x278);
            pbVar10 = pbVar10 + -8;
            unaff_R15 = uVar11;
          } while (pbVar10 != (byte *)0x0);
        }
      }
      param_1 = (byte *)0x0;
      uVar11 = 0;
      if (*(short *)(unaff_R15 + 0x272) != 0) break;
code_r0x002cfbd0:
      do {
        uVar14 = *(ulong *)(unaff_R15 + 0x160);
        if (uVar14 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00710b88);
        }
        uVar11 = uVar11 + 1;
        puVar1 = (ushort *)(unaff_R15 + 0x270);
        param_1 = (byte *)(ulong)*puVar1;
        unaff_R15 = uVar14;
      } while (*(ushort *)(uVar14 + 0x272) <= *puVar1);
    }
  } while( true );
}

