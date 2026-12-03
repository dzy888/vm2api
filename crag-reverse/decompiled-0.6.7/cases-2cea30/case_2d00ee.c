
undefined8 * case_2d00ee(void)

{
  long *plVar1;
  long lVar2;
  undefined8 *puVar3;
  long unaff_RBX;
  ulong uVar4;
  long unaff_RBP;
  ulong unaff_R12;
  long lVar5;
  long lVar6;
  long *unaff_R14;
  long lVar7;
  long in_stack_00000008;
  long *in_stack_00000010;
  undefined8 uStack0000000000000020;
  undefined8 in_stack_00000028;
  undefined *in_stack_00000068;
  undefined8 in_stack_00000078;
  undefined **in_stack_00000080;
  undefined8 in_stack_00000088;
  undefined8 in_stack_00000090;
  undefined8 in_stack_00000098;
  undefined8 in_stack_000000a0;
  
  FUN_00656d50();
  lVar5 = unaff_R14[1];
  lVar7 = unaff_R14[2];
  (*(code *)PTR_memset_00713b30)(*unaff_R14 + lVar5,0x5b);
  if ((ulong)(lVar7 - lVar5) < unaff_R12) {
LAB_002d011e:
    in_stack_00000028 = 0;
    uStack0000000000000020 = unaff_R12;
                    /* WARNING: Subroutine does not return */
    FUN_006568e0(&uStack0000000000000020);
  }
  lVar5 = lVar5 + unaff_R12;
  unaff_R14[1] = lVar5;
  if (unaff_RBP == 0x7fffffffffffffff) {
LAB_002d0e21:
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
  if (unaff_RBX == 0) {
    uVar4 = (ulong)(lVar5 != 0x7fffffffffffffff);
    if ((ulong)(unaff_R14[2] - lVar5) < uVar4) {
      FUN_00656d50();
      lVar7 = unaff_R14[1];
      lVar6 = unaff_R14[2];
      (*(code *)PTR_memset_00713b30)(*unaff_R14 + lVar7,0x5d,uVar4);
      if ((ulong)(lVar6 - lVar7) < uVar4) {
        in_stack_00000028 = 0;
        uStack0000000000000020 = uVar4;
                    /* WARNING: Subroutine does not return */
        FUN_006568e0(&uStack0000000000000020);
      }
    }
    else {
      (*(code *)PTR_memset_00713b30)(*unaff_R14 + lVar5,0x5d,uVar4);
      lVar7 = lVar5;
    }
    unaff_R14[1] = lVar7 + uVar4;
    if (lVar5 == 0x7fffffffffffffff) goto LAB_002d0e21;
LAB_002d0e68:
    puVar3 = (undefined8 *)0x0;
  }
  else {
    puVar3 = (undefined8 *)FUN_002cffd0(in_stack_00000008,in_stack_00000010);
    if (puVar3 == (undefined8 *)0x0) {
      lVar5 = unaff_RBX * 0x20;
      do {
        in_stack_00000008 = in_stack_00000008 + 0x20;
        lVar5 = lVar5 + -0x20;
        plVar1 = (long *)*in_stack_00000010;
        lVar7 = plVar1[1];
        unaff_R12 = (ulong)(lVar7 != 0x7fffffffffffffff);
        if (lVar5 == 0) {
          func_0x00657330(plVar1,"]",unaff_R12);
          if (lVar7 != 0x7fffffffffffffff) goto LAB_002d0e68;
          goto LAB_002d0e21;
        }
        if ((ulong)(plVar1[2] - lVar7) < unaff_R12) {
          FUN_00656d50(plVar1,unaff_R12);
          lVar6 = plVar1[1];
          lVar2 = plVar1[2];
          (*(code *)PTR_memset_00713b30)(*plVar1 + lVar6,0x2c,unaff_R12);
          if ((ulong)(lVar2 - lVar6) < unaff_R12) goto LAB_002d011e;
        }
        else {
          (*(code *)PTR_memset_00713b30)(*plVar1 + lVar7,0x2c,unaff_R12);
          lVar6 = lVar7;
        }
        plVar1[1] = lVar6 + unaff_R12;
        if (lVar7 == 0x7fffffffffffffff) goto LAB_002d0e21;
        puVar3 = (undefined8 *)FUN_002cffd0(in_stack_00000008,in_stack_00000010);
      } while (puVar3 == (undefined8 *)0x0);
    }
  }
  return puVar3;
}

