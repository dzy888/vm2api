
void case_2ceaf7(undefined1 *param_1,long param_2)

{
  ushort *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  bool bVar12;
  undefined1 uStack0000000000000008;
  undefined8 uStack0000000000000010;
  undefined4 uStack0000000000000018;
  undefined4 uStack000000000000001c;
  undefined1 uStack0000000000000020;
  undefined4 uStack0000000000000024;
  undefined4 uStack0000000000000028;
  undefined4 uStack000000000000002c;
  undefined4 uStack0000000000000030;
  undefined4 uStack0000000000000034;
  long in_stack_00000038;
  long in_stack_00000040;
  long in_stack_00000048;
  undefined4 in_stack_00000050;
  undefined4 uStack0000000000000054;
  undefined4 in_stack_00000058;
  undefined4 uStack000000000000005c;
  undefined4 in_stack_00000060;
  undefined4 uStack0000000000000064;
  undefined4 in_stack_00000068;
  undefined4 uStack000000000000006c;
  long in_stack_00000078;
  ulong in_stack_00000080;
  undefined8 in_stack_00000088;
  undefined1 in_stack_00000090;
  undefined7 uStack0000000000000091;
  undefined1 in_stack_00000098;
  undefined7 uStack0000000000000099;
  undefined8 in_stack_000000a0;
  
  _uStack0000000000000008 = -1;
  _uStack0000000000000020 = 0;
  _uStack0000000000000030 = 0;
  uVar8 = *(ulong *)(param_2 + 8);
  bVar12 = uVar8 != 0;
  lVar11 = 0;
  if (bVar12) {
    lVar11 = *(long *)(param_2 + 0x18);
  }
  uVar7 = 0;
  uVar10 = *(ulong *)(param_2 + 0x10);
  do {
    if (lVar11 == 0) {
      in_stack_00000040 = _uStack0000000000000008;
      in_stack_00000048 = uStack0000000000000010;
      in_stack_00000060 = uStack0000000000000028;
      uStack0000000000000064 = uStack000000000000002c;
      in_stack_00000068 = uStack0000000000000030;
      uStack000000000000006c = uStack0000000000000034;
      in_stack_00000050 = uStack0000000000000018;
      uStack0000000000000054 = uStack000000000000001c;
      in_stack_00000058 = _uStack0000000000000020;
      uStack000000000000005c = uStack0000000000000024;
      if (_uStack0000000000000008 == -2) {
                    /* try { // try from 002cefac to 002cefc3 has its CatchHandler @ 002cf01d */
                    /* WARNING: Subroutine does not return */
        FUN_0065a970(&DAT_0018dbc2,0x28,&PTR_s__work_vendor_serde_json_1_0_154__00710350);
      }
      in_stack_000000a0 = _uStack0000000000000030;
      in_stack_00000090 = (undefined1)_uStack0000000000000020;
      uStack0000000000000091 = (undefined7)((ulong)_uStack0000000000000020 >> 8);
      in_stack_00000098 = (undefined1)uStack0000000000000028;
      uStack0000000000000099 =
           (undefined7)(CONCAT44(uStack000000000000002c,uStack0000000000000028) >> 8);
      *param_1 = 5;
      *(ulong *)(param_1 + 1) = CONCAT17(in_stack_00000090,in_stack_00000088._1_7_);
      *(ulong *)(param_1 + 9) = CONCAT17(in_stack_00000098,uStack0000000000000091);
      *(ulong *)(param_1 + 0x10) = CONCAT71(uStack0000000000000099,in_stack_00000098);
      *(undefined8 *)(param_1 + 0x18) = _uStack0000000000000030;
      if (_uStack0000000000000008 < 1) {
        return;
      }
      (*(code *)PTR_free_00713af8)(uStack0000000000000010);
      return;
    }
    if (!bVar12) {
                    /* try { // try from 002cefd4 to 002cefee has its CatchHandler @ 002cf031 */
                    /* WARNING: Subroutine does not return */
      FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_007104a0);
    }
    if (uVar7 == 0) {
      if (uVar10 == 0) {
        uVar7 = uVar8;
      }
      else {
        uVar3 = uVar10;
        if ((uVar10 & 7) != 0) {
          uVar7 = 0;
          do {
            uVar8 = *(ulong *)(uVar8 + 0x278);
            uVar7 = uVar7 + 1;
          } while ((uVar10 & 7) != uVar7);
          uVar3 = uVar10 - uVar7;
        }
        uVar7 = uVar8;
        if (7 < uVar10) {
          do {
            uVar8 = *(ulong *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)
                                                  (uVar8 + 0x278) + 0x278) + 0x278) + 0x278) + 0x278
                                                  ) + 0x278) + 0x278) + 0x278);
            uVar3 = uVar3 - 8;
            uVar7 = uVar8;
          } while (uVar3 != 0);
        }
      }
      uVar10 = 0;
      uVar8 = 0;
      if (*(short *)(uVar7 + 0x272) == 0) goto LAB_002cec20;
LAB_002ceb59:
      uVar3 = uVar7;
    }
    else {
      if (uVar10 < *(ushort *)(uVar7 + 0x272)) goto LAB_002ceb59;
LAB_002cec20:
      do {
        uVar3 = *(ulong *)(uVar7 + 0x160);
        if (uVar3 == 0) {
                    /* try { // try from 002cefc6 to 002cefd1 has its CatchHandler @ 002cf01b */
                    /* WARNING: Subroutine does not return */
          FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00710b88);
        }
        uVar8 = uVar8 + 1;
        puVar1 = (ushort *)(uVar7 + 0x270);
        uVar10 = (ulong)*puVar1;
        uVar7 = uVar3;
      } while (*(ushort *)(uVar3 + 0x272) <= *puVar1);
    }
    uVar7 = uVar3;
    if (uVar8 == 0) {
      uVar8 = uVar10 + 1;
    }
    else {
      puVar4 = (ulong *)(uVar3 + uVar10 * 8 + 0x280);
      uVar9 = uVar8;
      if ((uVar8 & 7) != 0) {
        uVar9 = 0;
        do {
          uVar7 = *puVar4;
          puVar4 = (ulong *)(uVar7 + 0x278);
          uVar9 = uVar9 + 1;
        } while ((uVar8 & 7) != uVar9);
        uVar9 = uVar8 - uVar9;
      }
      if (7 < uVar8) {
        do {
          uVar7 = *(ulong *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*puVar4 +
                                                                                        0x278) +
                                                                              0x278) + 0x278) +
                                                          0x278) + 0x278) + 0x278) + 0x278);
          puVar4 = (ulong *)(uVar7 + 0x278);
          uVar9 = uVar9 - 8;
        } while (uVar9 != 0);
      }
      uVar8 = 0;
    }
    if (_uStack0000000000000008 == -2) {
                    /* try { // try from 002cef92 to 002cefa9 has its CatchHandler @ 002cf031 */
                    /* WARNING: Subroutine does not return */
      FUN_0065a970(&DAT_0018dbc2,0x28,&PTR_s__work_vendor_serde_json_1_0_154__007054b0);
    }
    lVar6 = *(long *)(uVar3 + 0x178 + uVar10 * 0x18);
    in_stack_00000038 = _uStack0000000000000008;
    in_stack_00000080 = uVar8;
    if (lVar6 == 0) {
      lVar5 = 1;
      lVar11 = lVar11 + -1;
    }
    else {
      uVar2 = *(undefined8 *)(uVar3 + 0x170 + uVar10 * 0x18);
      in_stack_00000078 = lVar11 + -1;
      lVar5 = (*(code *)PTR_malloc_00713ae0)(lVar6);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar6);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar5,uVar2,lVar6);
      lVar11 = in_stack_00000078;
      if (lVar6 == -1) {
        *(long *)(param_1 + 8) = lVar5;
        *param_1 = 0xff;
        lVar11 = in_stack_00000038;
        goto LAB_002cef4a;
      }
    }
    if (0 < in_stack_00000038) {
      (*(code *)PTR_free_00713af8)(uStack0000000000000010);
    }
                    /* try { // try from 002ced92 to 002ced9e has its CatchHandler @ 002cf019 */
    _uStack0000000000000008 = lVar6;
    uStack0000000000000010 = lVar5;
    _uStack0000000000000018 = lVar6;
    lVar6 = FUN_00313610(&uStack0000000000000008);
    bVar12 = true;
    uVar8 = 0;
    uVar10 = in_stack_00000080;
    if (lVar6 != 0) {
      *(long *)(param_1 + 8) = lVar6;
      *param_1 = 0xff;
      lVar11 = _uStack0000000000000008;
      if (_uStack0000000000000008 == -2) {
        if ((char)uStack0000000000000010 != -1) {
          FUN_00281130(&uStack0000000000000010);
        }
      }
      else {
LAB_002cef4a:
                    /* try { // try from 002cef4a to 002cef53 has its CatchHandler @ 002ceffe */
        FUN_00259310(&uStack0000000000000020);
        if (0 < lVar11) {
          (*(code *)PTR_free_00713af8)(uStack0000000000000010);
        }
      }
      return;
    }
  } while( true );
}

