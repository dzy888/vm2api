
void case_2cfa0b(void)

{
  ulong uVar1;
  ulong uVar2;
  long *unaff_RBX;
  long unaff_R14;
  long lVar3;
  undefined1 uStack000000000000001f;
  undefined1 uStack0000000000000020;
  
  uVar1 = FUN_00679580();
  uVar2 = uVar1;
  if (unaff_R14 < 0) {
    uVar2 = uVar1 - 1;
    if (0x13 < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(0xffffffffffffffff,0x14,&PTR_s__work_vendor_itoa_1_0_18_src_lib_00710488);
    }
    (&uStack000000000000001f)[uVar1] = 0x2d;
  }
  uVar1 = 0x14 - uVar2;
  lVar3 = unaff_RBX[2];
  if ((ulong)(*unaff_RBX - lVar3) < uVar1) {
    FUN_002ca600();
    lVar3 = unaff_RBX[2];
  }
  else if ((int)uVar2 == 0x14) goto LAB_002cfe85;
  (*(code *)PTR_memcpy_00713ae8)(unaff_RBX[1] + lVar3,&uStack0000000000000020 + uVar2,uVar1);
LAB_002cfe85:
  unaff_RBX[2] = lVar3 + uVar1;
  return;
}

