
/* WARNING: Instruction at (ram,0x002cf9b9) overlaps instruction at (ram,0x002cf9b8)
    */
/* WARNING: Removing unreachable block (ram,0x002cf8b5) */
/* WARNING: Removing unreachable block (ram,0x002cf99e) */

void case_2cf9b8(undefined1 *param_1,undefined8 param_2,undefined2 param_3)

{
  undefined1 uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined *puVar5;
  code *unaff_RBX;
  long unaff_RBP;
  long *unaff_R12;
  long lVar6;
  long unaff_R13;
  long lVar7;
  long unaff_retaddr;
  long *in_stack_00000008;
  long in_stack_00000010;
  undefined8 *in_stack_00000018;
  
  *(int *)(unaff_RBP + -0x75) = *(int *)(unaff_RBP + -0x75) + -1;
  uVar1 = in(param_3);
  *param_1 = uVar1;
  *(undefined1 *)(unaff_R12[1] + unaff_R13) = 10;
  lVar6 = unaff_R13 + 1;
  unaff_R12[2] = lVar6;
  lVar7 = *(long *)(unaff_RBP + 0x18);
  while( true ) {
    if ((lVar7 != 0) && (uVar2 = in_stack_00000008[2], uVar2 != 0)) {
      lVar3 = in_stack_00000008[1];
      do {
        if ((ulong)(*unaff_R12 - lVar6) < uVar2) {
          FUN_002ca600(unaff_R12,lVar6,uVar2,1,1);
          lVar6 = unaff_R12[2];
        }
        (*unaff_RBX)(unaff_R12[1] + lVar6,lVar3,uVar2);
        lVar6 = lVar6 + uVar2;
        unaff_R12[2] = lVar6;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    FUN_002cf7d0(unaff_retaddr,in_stack_00000008);
    *(undefined1 *)(in_stack_00000008 + 4) = 1;
    if (unaff_retaddr + 0x20 == in_stack_00000010) break;
    unaff_R12 = (long *)*in_stack_00000008;
    lVar6 = unaff_R12[2];
    if ((ulong)(*unaff_R12 - lVar6) < 2) {
      FUN_002ca600(unaff_R12,lVar6,2,1,1);
      lVar6 = unaff_R12[2];
    }
    *(undefined2 *)(unaff_R12[1] + lVar6) = 0xa2c;
    lVar6 = lVar6 + 2;
    unaff_R12[2] = lVar6;
    lVar7 = in_stack_00000008[3];
    unaff_retaddr = unaff_retaddr + 0x20;
  }
  in_stack_00000008 = (long *)*in_stack_00000008;
  lVar7 = in_stack_00000018[2] + -1;
  in_stack_00000018[2] = lVar7;
  if (*(char *)(in_stack_00000018 + 3) == '\0') {
    lVar6 = in_stack_00000008[2];
  }
  else {
    lVar6 = in_stack_00000008[2];
    if (*in_stack_00000008 == lVar6) {
      FUN_002ca600(in_stack_00000008,lVar6,1,1,1);
      lVar6 = in_stack_00000008[2];
    }
    *(undefined1 *)(in_stack_00000008[1] + lVar6) = 10;
    lVar6 = lVar6 + 1;
    in_stack_00000008[2] = lVar6;
    puVar5 = PTR_memcpy_00713ae8;
    if ((lVar7 != 0) && (uVar2 = in_stack_00000018[1], uVar2 != 0)) {
      uVar4 = *in_stack_00000018;
      do {
        if ((ulong)(*in_stack_00000008 - lVar6) < uVar2) {
          FUN_002ca600(in_stack_00000008,lVar6,uVar2,1,1);
          lVar6 = in_stack_00000008[2];
        }
        (*(code *)puVar5)(in_stack_00000008[1] + lVar6,uVar4,uVar2);
        lVar6 = lVar6 + uVar2;
        in_stack_00000008[2] = lVar6;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
  }
  if (*in_stack_00000008 == lVar6) {
    FUN_002ca600(in_stack_00000008,lVar6,1,1,1);
    lVar6 = in_stack_00000008[2];
  }
  *(undefined1 *)(in_stack_00000008[1] + lVar6) = 0x5d;
  in_stack_00000008[2] = lVar6 + 1;
  return;
}

