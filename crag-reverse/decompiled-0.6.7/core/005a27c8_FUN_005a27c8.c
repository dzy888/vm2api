// FUN_005a27c8

void FUN_005a27c8(void)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  undefined8 unaff_RBP;
  long unaff_R12;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 uStack0000000000000020;
  undefined8 uStack0000000000000028;
  long in_stack_00000038;
  long in_stack_00000040;
  undefined8 *in_stack_00000048;
  undefined8 in_stack_00000058;
  undefined8 uStack00000000000000a8;
  undefined8 in_stack_000000b0;
  undefined8 in_stack_000000b8;
  undefined8 in_stack_000000c0;
  undefined8 in_stack_000000c8;
  undefined8 in_stack_000000d0;
  
                    /* try { // try from 005a27c8 to 005a29c4 has its CatchHandler @ 005a3dcc */
  FUN_0059b310(&uStack00000000000000a8);
  uVar8 = in_stack_000000d0;
  uVar7 = in_stack_000000c8;
  uVar6 = in_stack_000000c0;
  uVar5 = in_stack_000000b8;
  uVar4 = in_stack_000000b0;
  lVar3 = CONCAT44(uStack00000000000000a8._4_4_,(int)uStack00000000000000a8);
  if (lVar3 == -2) {
    *in_stack_00000048 = in_stack_000000b0;
    in_stack_00000048[1] = in_stack_000000b8;
    in_stack_00000048[2] = in_stack_000000c0;
    (*(code *)PTR_free_00713af8)(in_stack_00000008);
  }
  else {
    pcVar9 = (char *)FUN_0022fbb0(in_stack_00000010,in_stack_00000018,&DAT_00173845,7);
    uStack0000000000000028 = 0xffffffffffffffff;
    if ((pcVar9 == (char *)0x0) || (*pcVar9 != '\x03')) {
      uStack0000000000000020 = 0xffffffffffffffff;
    }
    else {
      unaff_RBP = *(undefined8 *)(pcVar9 + 0x10);
      in_stack_00000040 = *(long *)(pcVar9 + 0x18);
      FUN_004f3fa0(&uStack00000000000000a8,in_stack_00000040,1,1);
      uStack0000000000000020 = in_stack_000000b0;
      if ((int)uStack00000000000000a8 == 1) {
                    /* try { // try from 005a3bcc to 005a3bd5 has its CatchHandler @ 005a3d76 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(in_stack_000000b0,in_stack_000000b8);
      }
      in_stack_00000058 = in_stack_000000b8;
      if (in_stack_00000040 == 0) {
        in_stack_00000040 = 0;
      }
      else {
        (*(code *)PTR_memcpy_00713ae8)(in_stack_000000b8,unaff_RBP,in_stack_00000040);
      }
    }
    pcVar9 = (char *)FUN_0022fbb0(in_stack_00000010,in_stack_00000018,&DAT_0016e997,0xd);
    if ((pcVar9 == (char *)0x0) || (*pcVar9 != '\x03')) {
      lVar2 = *(long *)(in_stack_00000038 + 0xe0);
    }
    else {
      uVar1 = *(undefined8 *)(pcVar9 + 0x10);
      unaff_R12 = *(long *)(pcVar9 + 0x18);
      FUN_004f3fa0(&uStack00000000000000a8,unaff_R12,1,1);
      unaff_RBP = in_stack_000000b8;
      uStack0000000000000028 = in_stack_000000b0;
      if ((int)uStack00000000000000a8 == 1) {
                    /* try { // try from 005a3be0 to 005a3be9 has its CatchHandler @ 005a3d5e */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(in_stack_000000b0,in_stack_000000b8);
      }
      if (unaff_R12 == 0) {
        unaff_R12 = 0;
        lVar2 = *(long *)(in_stack_00000038 + 0xe0);
      }
      else {
        (*(code *)PTR_memcpy_00713ae8)(in_stack_000000b8,uVar1,unaff_R12);
        lVar2 = *(long *)(in_stack_00000038 + 0xe0);
      }
    }
    if (lVar2 != -1) {
      FUN_0027d040(in_stack_00000038 + 0xe0);
    }
    *(undefined8 *)(in_stack_00000038 + 0xe0) = 0;
    *(undefined8 *)(in_stack_00000038 + 0xe8) = 8;
    *(undefined8 *)(in_stack_00000038 + 0xf0) = 0;
    *(long *)(in_stack_00000038 + 0xf8) = lVar3;
    *(undefined8 *)(in_stack_00000038 + 0x100) = uVar4;
    *(undefined8 *)(in_stack_00000038 + 0x108) = uVar5;
    *(undefined8 *)(in_stack_00000038 + 0x110) = uVar6;
    *(undefined8 *)(in_stack_00000038 + 0x118) = uVar7;
    *(undefined8 *)(in_stack_00000038 + 0x120) = uVar8;
    *(undefined8 *)(in_stack_00000038 + 0x128) = uStack0000000000000020;
    *(undefined8 *)(in_stack_00000038 + 0x130) = in_stack_00000058;
    *(long *)(in_stack_00000038 + 0x138) = in_stack_00000040;
    *(undefined8 *)(in_stack_00000038 + 0x140) = uStack0000000000000028;
    *(undefined8 *)(in_stack_00000038 + 0x148) = unaff_RBP;
    *(long *)(in_stack_00000038 + 0x150) = unaff_R12;
    *(undefined4 *)(in_stack_00000038 + 0x158) = 1;
    *(undefined1 *)(in_stack_00000038 + 0x15c) = 0;
    *in_stack_00000048 = 0xffffffffffffffff;
    (*(code *)PTR_free_00713af8)(in_stack_00000008);
  }
  return;
}

