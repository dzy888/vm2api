
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002cf1d8) */

void case_2cf1c9(int *param_1,undefined8 param_2,ulong param_3,ulong param_4,undefined8 param_5,
                undefined8 param_6,long *param_7)

{
  ushort *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  byte in_AL;
  char cVar4;
  long lVar5;
  ulong *puVar6;
  ulong unaff_RBX;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  long unaff_R12;
  ulong unaff_R13;
  undefined8 unaff_R15;
  long *plVar11;
  bool bVar12;
  
  if (in_AL != 0xd0) {
    *param_1 = *param_1 + (int)param_4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  cVar4 = '\0';
  plVar11 = (long *)CONCAT71((int7)((ulong)unaff_R15 >> 8),(byte)unaff_R15 | in_AL);
  do {
    if ((param_3 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_007104a0);
    }
    if (unaff_R13 == 0) {
      if (unaff_RBX == 0) {
        unaff_R13 = param_4;
      }
      else {
        uVar8 = unaff_RBX;
        if ((unaff_RBX & 7) != 0) {
          uVar8 = 0;
          do {
            param_4 = *(ulong *)(param_4 + 0x278);
            uVar8 = uVar8 + 1;
          } while ((unaff_RBX & 7) != uVar8);
          uVar8 = unaff_RBX - uVar8;
        }
        unaff_R13 = param_4;
        if (7 < unaff_RBX) {
          do {
            param_4 = *(ulong *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long 
                                                  *)(param_4 + 0x278) + 0x278) + 0x278) + 0x278) +
                                                  0x278) + 0x278) + 0x278) + 0x278);
            uVar8 = uVar8 - 8;
            unaff_R13 = param_4;
          } while (uVar8 != 0);
        }
      }
      unaff_RBX = 0;
      param_4 = 0;
      if (*(short *)(unaff_R13 + 0x272) != 0) goto LAB_002cf26f;
LAB_002cf330:
      do {
        uVar8 = *(ulong *)(unaff_R13 + 0x160);
        if (uVar8 == 0) {
                    /* try { // try from 002cf6c1 to 002cf6cc has its CatchHandler @ 002cf7c7 */
                    /* WARNING: Subroutine does not return */
          FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00710b88);
        }
        param_4 = param_4 + 1;
        puVar1 = (ushort *)(unaff_R13 + 0x270);
        uVar7 = (ulong)*puVar1;
        unaff_R13 = uVar8;
      } while (*(ushort *)(uVar8 + 0x272) <= *puVar1);
    }
    else {
      if (*(ushort *)(unaff_R13 + 0x272) <= unaff_RBX) goto LAB_002cf330;
LAB_002cf26f:
      uVar7 = unaff_RBX;
      uVar8 = unaff_R13;
    }
    unaff_R13 = uVar8;
    if (param_4 == 0) {
      unaff_RBX = uVar7 + 1;
    }
    else {
      puVar6 = (ulong *)(uVar8 + uVar7 * 8 + 0x280);
      uVar9 = param_4;
      if ((param_4 & 7) != 0) {
        uVar9 = 0;
        do {
          unaff_R13 = *puVar6;
          puVar6 = (ulong *)(unaff_R13 + 0x278);
          uVar9 = uVar9 + 1;
        } while ((param_4 & 7) != uVar9);
        uVar9 = param_4 - uVar9;
      }
      if (7 < param_4) {
        do {
          unaff_R13 = *(ulong *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*puVar6
                                                                                            + 0x278)
                                                                                  + 0x278) + 0x278)
                                                              + 0x278) + 0x278) + 0x278) + 0x278);
          puVar6 = (ulong *)(unaff_R13 + 0x278);
          uVar9 = uVar9 - 8;
        } while (uVar9 != 0);
      }
      unaff_RBX = 0;
    }
    uVar2 = *(undefined8 *)(uVar8 + 0x170 + uVar7 * 0x18);
    uVar3 = *(undefined8 *)(uVar8 + 0x178 + uVar7 * 0x18);
    plVar10 = (long *)*plVar11;
    if (cVar4 != '\x01') {
      lVar5 = plVar10[2];
      if (*plVar10 == lVar5) {
        FUN_002ca600(plVar10,lVar5,1,1,1);
        lVar5 = plVar10[2];
        plVar11 = param_7;
      }
      *(undefined1 *)(plVar10[1] + lVar5) = 0x2c;
      plVar10[2] = lVar5 + 1;
      plVar10 = (long *)*plVar11;
    }
    FUN_00628a80(plVar10,uVar2,uVar3);
    plVar11 = (long *)*plVar11;
    lVar5 = plVar11[2];
    if (*plVar11 == lVar5) {
      FUN_002ca600(plVar11,lVar5,1,1,1);
      lVar5 = plVar11[2];
    }
    *(undefined1 *)(plVar11[1] + lVar5) = 0x3a;
    plVar11[2] = lVar5 + 1;
    func_0x002cf050();
    cVar4 = '\x02';
    param_3 = 1;
    param_4 = 0;
    bVar12 = unaff_R12 == 0;
    unaff_R12 = unaff_R12 + -1;
    plVar11 = param_7;
    if (bVar12) {
      param_7 = (long *)*param_7;
      lVar5 = param_7[2];
      if (*param_7 == lVar5) {
        FUN_002ca600(param_7,lVar5,1,1,1);
        lVar5 = param_7[2];
      }
      *(undefined1 *)(param_7[1] + lVar5) = 0x7d;
      param_7[2] = lVar5 + 1;
      return;
    }
  } while( true );
}

