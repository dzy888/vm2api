
void case_2cea5c(undefined1 *param_1,long param_2)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined1 *puStack0000000000000038;
  undefined8 uStack0000000000000048;
  long in_stack_00000050;
  long in_stack_00000058;
  undefined1 *in_stack_00000060;
  undefined8 in_stack_00000068;
  undefined8 in_stack_00000070;
  undefined1 uStack0000000000000078;
  undefined8 in_stack_00000080;
  undefined8 uStack0000000000000088;
  undefined4 uStack0000000000000090;
  undefined4 uStack0000000000000094;
  undefined8 in_stack_00000098;
  undefined8 in_stack_000000a0;
  undefined8 in_stack_000000a8;
  undefined8 in_stack_000000b0;
  undefined8 in_stack_000000b8;
  undefined8 in_stack_000000c0;
  undefined8 in_stack_000000c8;
  undefined8 in_stack_000000d0;
  
  lVar6 = param_2 + 8;
  uVar7 = *(ulong *)(param_2 + 0x18);
  uVar8 = uVar7 * 0x20;
  if (uVar7 >> 0x3b != 0 || 0x7ffffffffffffff8 < uVar8) {
    puStack0000000000000038 = (undefined1 *)0x32c3ac;
    FUN_006517d0();
  }
  lVar6 = *(long *)(lVar6 + 8);
  in_stack_00000060 = param_1;
  if (uVar8 == 0) {
    lVar4 = 8;
    uStack0000000000000048 = 0;
  }
  else {
    puStack0000000000000038 = (undefined1 *)0x32c3c3;
    lVar4 = (*(code *)PTR_malloc_00713ae0)(uVar8);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      puStack0000000000000038 = &LAB_0032c543;
      FUN_006516ab(8,uVar8);
    }
    uStack0000000000000048 = uVar7;
  }
  in_stack_00000058 = 0;
  in_stack_00000050 = lVar4;
  if (uVar7 != 0) {
    uVar7 = 0;
    lVar3 = 1;
    do {
      lVar5 = lVar3;
      puStack0000000000000038 = (undefined1 *)0x32c442;
      FUN_002cea30(&uStack0000000000000088,uVar7 + lVar6);
      if ((char)uStack0000000000000088 == -1) {
        *(ulong *)(in_stack_00000060 + 8) = CONCAT44(uStack0000000000000094,uStack0000000000000090);
        *in_stack_00000060 = 0xff;
        lVar6 = lVar4;
        for (; lVar5 != 1; lVar5 = lVar5 + -1) {
          puStack0000000000000038 = (undefined1 *)0x32c512;
          FUN_00281130(lVar6);
          lVar6 = lVar6 + 0x20;
        }
        if (uStack0000000000000048 == 0) {
          return;
        }
        (*(code *)PTR_free_00713af8)(lVar4);
        return;
      }
      if (lVar5 - 1U == uStack0000000000000048) {
        puStack0000000000000038 = (undefined1 *)0x32c462;
        FUN_00685770(&uStack0000000000000048);
        lVar4 = in_stack_00000050;
      }
      puVar2 = (undefined8 *)(lVar4 + 0x10 + uVar7);
      *puVar2 = in_stack_00000098;
      puVar2[1] = in_stack_000000a0;
      puVar1 = (undefined4 *)(lVar4 + uVar7);
      *puVar1 = (undefined4)uStack0000000000000088;
      puVar1[1] = uStack0000000000000088._4_4_;
      puVar1[2] = uStack0000000000000090;
      puVar1[3] = uStack0000000000000094;
      uVar7 = uVar7 + 0x20;
      lVar3 = lVar5 + 1;
      in_stack_00000058 = lVar5;
    } while (uVar8 != uVar7);
  }
  *in_stack_00000060 = 4;
  uStack0000000000000078 = (undefined1)in_stack_00000050;
  *(undefined4 *)(in_stack_00000060 + 1) = in_stack_00000068._1_4_;
  *(undefined2 *)(in_stack_00000060 + 5) = in_stack_00000068._5_2_;
  in_stack_00000060[7] = in_stack_00000068._7_1_;
  *(ulong *)(in_stack_00000060 + 8) = uStack0000000000000048;
  in_stack_00000060[0x10] = uStack0000000000000078;
  *(long *)(in_stack_00000060 + 0x10) = in_stack_00000050;
  *(long *)(in_stack_00000060 + 0x18) = in_stack_00000058;
  return;
}

