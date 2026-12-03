
undefined8 * case_2d0161(ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  ulong unaff_RBX;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined1 *puVar7;
  bool in_SF;
  long *in_stack_00000008;
  undefined8 uStack0000000000000018;
  undefined1 uStack0000000000000020;
  undefined8 uStack0000000000000048;
  ulong in_stack_00000050;
  undefined *in_stack_00000068;
  undefined8 in_stack_00000078;
  undefined **in_stack_00000080;
  undefined8 in_stack_00000088;
  undefined8 in_stack_00000090;
  undefined8 in_stack_00000098;
  undefined8 in_stack_000000a0;
  
  if (in_SF) {
    param_1 = unaff_RBX;
  }
  uVar1 = FUN_00679580(param_1 & 0xffffffff,&uStack0000000000000020);
  if ((long)unaff_RBX < 0) {
    uVar2 = uVar1 - 1;
    if (0x13 < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(0xffffffffffffffff,0x14,&PTR_s__work_vendor_itoa_1_0_18_src_lib_00710488);
    }
    *(undefined1 *)((long)&uStack0000000000000018 + uVar1 + 7) = 0x2d;
  }
  else {
    uVar2 = uVar1;
    if ((int)uVar1 == 0x14) {
      return (undefined8 *)0x0;
    }
  }
  uVar1 = 0x14 - uVar2;
  puVar7 = &uStack0000000000000020 + uVar2;
  uStack0000000000000018 = in_stack_00000008[2];
  lVar5 = in_stack_00000008[1];
  do {
    uVar2 = 0x7fffffffffffffffU - lVar5;
    if (uVar1 < 0x7fffffffffffffffU - lVar5) {
      uVar2 = uVar1;
    }
    uVar4 = uStack0000000000000018 - lVar5;
    lVar6 = lVar5;
    if (uVar4 < uVar2) {
      FUN_00656d50(in_stack_00000008,uVar2);
      lVar6 = in_stack_00000008[1];
      uStack0000000000000018 = in_stack_00000008[2];
      uVar4 = uStack0000000000000018 - lVar6;
    }
    (*(code *)PTR_memcpy_00713ae8)(*in_stack_00000008 + lVar6,puVar7,uVar2);
    if (uVar4 < uVar2) {
      uStack0000000000000048 = uVar2;
      in_stack_00000050 = uVar4;
                    /* WARNING: Subroutine does not return */
      FUN_006568e0(&uStack0000000000000048);
    }
    in_stack_00000008[1] = lVar6 + uVar2;
    if (lVar5 == 0x7fffffffffffffff) {
      in_stack_000000a0 = in_stack_00000078;
      in_stack_00000078 = 1;
      in_stack_00000080 = &PTR_s_failed_to_write_whole_buffer_00713220;
      in_stack_00000090 = 0;
      in_stack_00000098 = 0;
      in_stack_00000068 = (undefined *)0x6839f6;
      puVar3 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x28);
      if (puVar3 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        in_stack_00000068 = &UNK_00683a2a;
        FUN_006517b2(8,0x28);
      }
      puVar3[4] = in_stack_00000098;
      puVar3[2] = in_stack_00000088;
      puVar3[3] = in_stack_00000090;
      *puVar3 = in_stack_00000078;
      puVar3[1] = in_stack_00000080;
      return puVar3;
    }
    puVar7 = puVar7 + uVar2;
    uVar1 = uVar1 - uVar2;
    lVar5 = lVar6 + uVar2;
  } while (uVar1 != 0);
  return (undefined8 *)0x0;
}

