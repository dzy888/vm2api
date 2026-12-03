// FUN_00574270

/* WARNING: Type propagation algorithm not settling */

void FUN_00574270(ulong *param_1,char *param_2)

{
  undefined8 uVar1;
  undefined8 *****pppppuVar2;
  undefined *puVar3;
  ulong *puVar4;
  undefined8 ******ppppppuVar5;
  char cVar6;
  int iVar7;
  long lVar8;
  undefined2 *puVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong unaff_R14;
  long lVar13;
  undefined1 local_89;
  ulong *local_88;
  long *******local_80;
  undefined8 ******local_78;
  ulong local_70;
  char *local_68;
  long local_60;
  undefined8 *******local_58;
  ulong uStack_50;
  ulong local_48;
  long local_40;
  ulong local_38;
  
  puVar3 = PTR_memcmp_00713af0;
  if (*param_2 == '\x03') {
    uVar11 = *(ulong *)(param_2 + 0x18);
    if ((long)uVar11 < 0) goto LAB_0057438d;
    if (uVar11 == 0) {
      uVar10 = 1;
    }
    else {
      uVar1 = *(undefined8 *)(param_2 + 0x10);
      uVar10 = (*(code *)PTR_malloc_00713ae0)(uVar11);
      if (uVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar11);
      }
      (*(code *)PTR_memcpy_00713ae8)(uVar10,uVar1,uVar11);
    }
    *param_1 = uVar11;
    param_1[1] = uVar10;
    param_1[2] = uVar11;
    return;
  }
  local_88 = param_1;
  if ((*param_2 == '\x05') && (lVar12 = *(long *)(param_2 + 8), lVar12 != 0)) {
    local_68 = param_2;
    local_40 = *(long *)(param_2 + 0x10);
    do {
      local_38 = (ulong)*(ushort *)(lVar12 + 0x272);
      lVar13 = (ulong)((uint)*(ushort *)(lVar12 + 0x272) * 8) * 3;
      unaff_R14 = 0xffffffffffffffff;
      lVar8 = lVar12 + 0x168;
      local_60 = lVar12;
      do {
        if (lVar13 == 0) {
          unaff_R14 = local_38;
          goto LAB_00574355;
        }
        uVar11 = *(ulong *)(lVar8 + 0x10);
        lVar12 = uVar11 - 5;
        if (4 < uVar11) {
          uVar11 = 5;
        }
        iVar7 = (*(code *)puVar3)("input",*(undefined8 *)(lVar8 + 8),uVar11);
        lVar12 = -lVar12;
        if (iVar7 != 0) {
          lVar12 = (long)iVar7;
        }
        unaff_R14 = unaff_R14 + 1;
        lVar13 = lVar13 + -0x18;
        lVar8 = lVar8 + 0x18;
      } while ((char)((0 < lVar12) - (lVar12 < 0)) == '\x01');
      if (0 < lVar12 == lVar12 < 0) goto LAB_00574392;
LAB_00574355:
      param_2 = local_68;
      if (local_40 == 0) break;
      lVar12 = *(long *)(local_60 + 0x278 + unaff_R14 * 8);
      local_40 = local_40 + -1;
    } while( true );
  }
LAB_005743f6:
  local_78 = (undefined8 ******)(*(code *)PTR_malloc_00713ae0)(0x80);
  if (local_78 == (undefined8 ******)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x80);
  }
  local_80 = (long *******)0x80;
  local_70 = 0;
  local_58 = &local_80;
                    /* try { // try from 0057442b to 00574437 has its CatchHandler @ 00574626 */
  FUN_002cf050(param_2,&local_58);
  ppppppuVar5 = local_78;
  puVar4 = local_88;
  if (local_80 == (long *******)0xffffffffffffffff) {
    local_80 = (long *******)local_78;
    puVar9 = (undefined2 *)(*(code *)PTR_malloc_00713ae0)(2);
    if (puVar9 == (undefined2 *)0x0) {
                    /* try { // try from 005745e2 to 005745f0 has its CatchHandler @ 00574612 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,2);
    }
    *puVar9 = 0x7d7b;
    *puVar4 = 2;
    puVar4[1] = (ulong)puVar9;
    puVar4[2] = 2;
    if (*ppppppuVar5 == (undefined8 *****)0x1) {
      pppppuVar2 = ppppppuVar5[1];
      if ((1 < ((uint)pppppuVar2 & 3) - 2) && (((ulong)pppppuVar2 & 3) != 0)) {
                    /* try { // try from 00574507 to 00574509 has its CatchHandler @ 0057460d */
        (**(code **)((long)pppppuVar2 + 0x17))((long)pppppuVar2 - 1);
      }
    }
    else if ((*ppppppuVar5 == (undefined8 *****)0x0) && (ppppppuVar5[2] != (undefined8 *****)0x0)) {
      (*(code *)PTR_free_00713af8)(ppppppuVar5[1]);
    }
    (*(code *)PTR_free_00713af8)(ppppppuVar5);
  }
  else {
    *local_88 = (ulong)local_80;
    local_88[1] = (ulong)local_78;
    local_88[2] = local_70;
  }
  return;
LAB_00574392:
  while( true ) {
    cVar6 = *(char *)(local_60 + unaff_R14 * 0x20);
    param_2 = local_68;
    if (cVar6 == '\0') break;
    lVar12 = local_60 + unaff_R14 * 0x20;
    if (cVar6 != '\x03') {
      local_58 = (undefined8 *******)0x0;
      uStack_50 = 1;
      local_48 = 0;
      local_70 = 0x60000020;
      local_80 = (long *******)&local_58;
      local_78 = (undefined8 ******)&PTR_LAB_0070d540;
                    /* try { // try from 0057454f to 005745d0 has its CatchHandler @ 00574638 */
      cVar6 = FUN_006883f0(lVar12,&local_80);
      if (cVar6 != '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0(&DAT_0018c456,0x37,&local_89,&DAT_0070a508,
                     &PTR_s__rustc_48a229ceaefd4985c50990b14_007103e0);
      }
      local_88[2] = local_48;
      *local_88 = (ulong)local_58;
      local_88[1] = uStack_50;
      return;
    }
    unaff_R14 = *(ulong *)(lVar12 + 0x18);
    if (-1 < (long)unaff_R14) {
      if (unaff_R14 == 0) {
        uVar11 = 1;
      }
      else {
        uVar1 = *(undefined8 *)(lVar12 + 0x10);
        uVar11 = (*(code *)PTR_malloc_00713ae0)(unaff_R14);
        puVar4 = local_88;
        if (uVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,unaff_R14);
        }
        (*(code *)PTR_memcpy_00713ae8)(uVar11,uVar1,unaff_R14);
        local_88 = puVar4;
      }
      *local_88 = unaff_R14;
      local_88[1] = uVar11;
      local_88[2] = unaff_R14;
      return;
    }
LAB_0057438d:
    FUN_006517d0();
  }
  goto LAB_005743f6;
}

