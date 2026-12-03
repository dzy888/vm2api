
undefined8 * case_2d0142(long param_1)

{
  int in_EAX;
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long *unaff_RBP;
  long lVar6;
  long lVar7;
  undefined *puVar8;
  bool in_ZF;
  undefined8 uStack0000000000000018;
  undefined8 uStack0000000000000020;
  ulong in_stack_00000028;
  undefined8 uStack0000000000000048;
  ulong in_stack_00000050;
  undefined *in_stack_00000068;
  undefined8 in_stack_00000078;
  undefined **in_stack_00000080;
  undefined8 in_stack_00000088;
  undefined8 in_stack_00000090;
  undefined8 in_stack_00000098;
  undefined8 in_stack_000000a0;
  
  if (in_ZF) {
    if ((*(ulong *)(param_1 + 0x10) & 0x7fffffffffffffff) < 0x7ff0000000000000) {
      puVar4 = &uStack0000000000000020;
      lVar2 = FUN_006fd050(puVar4);
      uVar1 = lVar2 - (long)puVar4;
      if (uVar1 != 0) {
        uStack0000000000000018 = unaff_RBP[2];
        lVar2 = unaff_RBP[1];
        do {
          uVar3 = 0x7fffffffffffffffU - lVar2;
          if (uVar1 < 0x7fffffffffffffffU - lVar2) {
            uVar3 = uVar1;
          }
          uVar5 = uStack0000000000000018 - lVar2;
          lVar7 = lVar2;
          if (uVar5 < uVar3) {
            FUN_00656d50(unaff_RBP,uVar3);
            lVar7 = unaff_RBP[1];
            uStack0000000000000018 = unaff_RBP[2];
            uVar5 = uStack0000000000000018 - lVar7;
          }
          (*(code *)PTR_memcpy_00713ae8)(*unaff_RBP + lVar7,puVar4,uVar3);
          if (uVar5 < uVar3) {
            uStack0000000000000048 = uVar3;
            in_stack_00000050 = uVar5;
                    /* WARNING: Subroutine does not return */
            FUN_006568e0(&uStack0000000000000048);
          }
          unaff_RBP[1] = lVar7 + uVar3;
          if (lVar2 == 0x7fffffffffffffff) {
            puVar4 = (undefined8 *)FUN_006839d0(&PTR_s_failed_to_write_whole_buffer_00713220);
            return puVar4;
          }
          puVar4 = (undefined8 *)((long)puVar4 + uVar3);
          uVar1 = uVar1 - uVar3;
          lVar2 = lVar7 + uVar3;
        } while (uVar1 != 0);
      }
    }
    else {
      uStack0000000000000018 = unaff_RBP[2];
      uVar1 = 4;
      puVar8 = &DAT_00158a68;
      lVar2 = unaff_RBP[1];
      do {
        uVar3 = 0x7fffffffffffffffU - lVar2;
        if (uVar1 < 0x7fffffffffffffffU - lVar2) {
          uVar3 = uVar1;
        }
        uVar5 = uStack0000000000000018 - lVar2;
        lVar7 = lVar2;
        if (uVar5 < uVar3) {
          FUN_00656d50(unaff_RBP,uVar3);
          lVar7 = unaff_RBP[1];
          uStack0000000000000018 = unaff_RBP[2];
          uVar5 = uStack0000000000000018 - lVar7;
        }
        (*(code *)PTR_memcpy_00713ae8)(*unaff_RBP + lVar7,puVar8,uVar3);
        if (uVar5 < uVar3) {
          uStack0000000000000020 = uVar3;
          in_stack_00000028 = uVar5;
                    /* WARNING: Subroutine does not return */
          FUN_006568e0(&uStack0000000000000020);
        }
        unaff_RBP[1] = lVar7 + uVar3;
        if (lVar2 == 0x7fffffffffffffff) goto LAB_002d0e21;
        puVar8 = puVar8 + uVar3;
        uVar1 = uVar1 - uVar3;
        lVar2 = lVar7 + uVar3;
      } while (uVar1 != 0);
    }
  }
  else if (in_EAX == 1) {
    lVar2 = *(long *)(param_1 + 0x10);
    lVar7 = -lVar2;
    if (-lVar2 < 0) {
      lVar7 = lVar2;
    }
    uVar1 = FUN_00679580(lVar7,&uStack0000000000000020);
    if (lVar2 < 0) {
      uVar3 = uVar1 - 1;
      if (0x13 < uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_006599f3(0xffffffffffffffff,0x14,&PTR_s__work_vendor_itoa_1_0_18_src_lib_00710488);
      }
      *(undefined1 *)((long)&uStack0000000000000018 + uVar1 + 7) = 0x2d;
    }
    else {
      uVar3 = uVar1;
      if ((int)uVar1 == 0x14) {
        return (undefined8 *)0x0;
      }
    }
    uVar1 = 0x14 - uVar3;
    lVar7 = (long)&uStack0000000000000020 + uVar3;
    uStack0000000000000018 = unaff_RBP[2];
    lVar2 = unaff_RBP[1];
    do {
      uVar3 = 0x7fffffffffffffffU - lVar2;
      if (uVar1 < 0x7fffffffffffffffU - lVar2) {
        uVar3 = uVar1;
      }
      uVar5 = uStack0000000000000018 - lVar2;
      lVar6 = lVar2;
      if (uVar5 < uVar3) {
        FUN_00656d50(unaff_RBP,uVar3);
        lVar6 = unaff_RBP[1];
        uStack0000000000000018 = unaff_RBP[2];
        uVar5 = uStack0000000000000018 - lVar6;
      }
      (*(code *)PTR_memcpy_00713ae8)(*unaff_RBP + lVar6,lVar7,uVar3);
      if (uVar5 < uVar3) {
LAB_002d0e9b:
        uStack0000000000000048 = uVar3;
        in_stack_00000050 = uVar5;
                    /* WARNING: Subroutine does not return */
        FUN_006568e0(&uStack0000000000000048);
      }
      unaff_RBP[1] = lVar6 + uVar3;
      if (lVar2 == 0x7fffffffffffffff) {
LAB_002d0e21:
        in_stack_000000a0 = in_stack_00000078;
        in_stack_00000078 = 1;
        in_stack_00000080 = &PTR_s_failed_to_write_whole_buffer_00713220;
        in_stack_00000090 = 0;
        in_stack_00000098 = 0;
        in_stack_00000068 = (undefined *)0x6839f6;
        puVar4 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x28);
        if (puVar4 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
          in_stack_00000068 = &UNK_00683a2a;
          FUN_006517b2(8,0x28);
        }
        puVar4[4] = in_stack_00000098;
        puVar4[2] = in_stack_00000088;
        puVar4[3] = in_stack_00000090;
        *puVar4 = in_stack_00000078;
        puVar4[1] = in_stack_00000080;
        return puVar4;
      }
      lVar7 = lVar7 + uVar3;
      uVar1 = uVar1 - uVar3;
      lVar2 = lVar6 + uVar3;
    } while (uVar1 != 0);
  }
  else {
    lVar2 = FUN_00679580(*(undefined8 *)(param_1 + 0x10),&uStack0000000000000020);
    if (lVar2 != 0x14) {
      uVar1 = 0x14 - lVar2;
      lVar2 = (long)&uStack0000000000000020 + lVar2;
      uStack0000000000000018 = unaff_RBP[2];
      lVar7 = unaff_RBP[1];
      do {
        uVar3 = 0x7fffffffffffffffU - lVar7;
        if (uVar1 < 0x7fffffffffffffffU - lVar7) {
          uVar3 = uVar1;
        }
        uVar5 = uStack0000000000000018 - lVar7;
        lVar6 = lVar7;
        if (uVar5 < uVar3) {
          FUN_00656d50(unaff_RBP,uVar3);
          lVar6 = unaff_RBP[1];
          uStack0000000000000018 = unaff_RBP[2];
          uVar5 = uStack0000000000000018 - lVar6;
        }
        (*(code *)PTR_memcpy_00713ae8)(*unaff_RBP + lVar6,lVar2,uVar3);
        if (uVar5 < uVar3) goto LAB_002d0e9b;
        unaff_RBP[1] = lVar6 + uVar3;
        if (lVar7 == 0x7fffffffffffffff) goto LAB_002d0e21;
        lVar2 = lVar2 + uVar3;
        uVar1 = uVar1 - uVar3;
        lVar7 = lVar6 + uVar3;
      } while (uVar1 != 0);
    }
  }
  return (undefined8 *)0x0;
}

