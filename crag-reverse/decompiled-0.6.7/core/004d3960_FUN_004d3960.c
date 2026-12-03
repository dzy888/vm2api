// FUN_004d3960

long FUN_004d3960(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,long param_5
                 )

{
  undefined8 uVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long extraout_RDX;
  ulong uVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long local_88;
  uint local_60;
  uint uStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined8 local_48;
  undefined1 local_3c [12];
  
  local_48 = param_2;
  lVar4 = FUN_004dbc20(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40));
  if (lVar4 == 0) {
    lVar16 = -1;
    lVar17 = 0;
    lVar4 = 0;
  }
  else {
    if (param_5 != 0) {
      uVar6 = *(ulong *)(lVar4 + 0xf0);
      if (uVar6 != 0) {
        uVar5 = *(ulong *)(lVar4 + 0xe8);
        uVar10 = *(ulong *)(lVar4 + 0xd8);
        uVar12 = uVar10;
        if (uVar5 < uVar10) {
          uVar12 = 0;
        }
        uVar14 = uVar5 - uVar12;
        uVar8 = uVar10 - uVar14;
        lVar16 = (uVar6 - uVar8) * 0x18;
        if (uVar6 <= uVar8) {
          lVar16 = 0;
        }
        lVar17 = *(long *)(lVar4 + 0xe0);
        uVar13 = uVar14 + uVar6;
        if (uVar8 < uVar6) {
          uVar13 = uVar10;
        }
        if (uVar14 != uVar13) {
          lVar9 = uVar5 * 0x18 + uVar12 * -0x18 + lVar17;
          if (uVar6 < uVar8) {
            uVar8 = uVar6;
          }
          lVar15 = 0;
          do {
            if ((*(long *)(lVar9 + 0x10 + lVar15) == param_5) &&
               (iVar3 = (*(code *)PTR_bcmp_00713b08)(*(undefined8 *)(lVar9 + 8 + lVar15),param_4),
               iVar3 == 0)) goto LAB_004d3c0c;
            lVar15 = lVar15 + 0x18;
          } while (uVar8 * 0x18 != lVar15);
        }
        puVar2 = PTR_bcmp_00713b08;
        if (lVar16 != 0) {
          lVar9 = 0;
          do {
            if ((*(long *)(lVar17 + 0x10 + lVar9) == param_5) &&
               (iVar3 = (*(code *)puVar2)(*(undefined8 *)(lVar17 + 8 + lVar9),param_4), iVar3 == 0))
            goto LAB_004d3c0c;
            lVar9 = lVar9 + 0x18;
          } while (lVar16 != lVar9);
        }
      }
      lVar16 = param_5;
      if (param_5 < 0) {
        FUN_006517d0();
        lVar16 = extraout_RDX;
      }
      lVar17 = (*(code *)PTR_malloc_00713ae0)(lVar16);
      if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar16);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar17,param_4,lVar16);
      uVar6 = *(ulong *)(lVar4 + 0xd8);
      uVar5 = *(ulong *)(lVar4 + 0xf0);
      if (uVar5 == uVar6) {
                    /* try { // try from 004d3ac6 to 004d3ad1 has its CatchHandler @ 004d3e10 */
        FUN_004e3dd0(lVar4 + 0xd8);
        uVar6 = *(ulong *)(lVar4 + 0xd8);
        uVar5 = *(ulong *)(lVar4 + 0xf0);
      }
      *(ulong *)(lVar4 + 0xf0) = uVar5 + 1;
      uVar5 = uVar5 + *(long *)(lVar4 + 0xe8);
      uVar10 = 0;
      if (uVar6 <= uVar5) {
        uVar10 = uVar6;
      }
      lVar9 = uVar5 - uVar10;
      lVar16 = *(long *)(lVar4 + 0xe0);
      *(long *)(lVar16 + lVar9 * 0x18) = param_5;
      *(long *)(lVar16 + 8 + lVar9 * 0x18) = lVar17;
      *(long *)(lVar16 + 0x10 + lVar9 * 0x18) = param_5;
      puVar2 = PTR_free_00713af8;
      uVar6 = *(ulong *)(lVar4 + 0xf0);
      while (0x20 < uVar6) {
        lVar16 = *(long *)(lVar4 + 0xe8);
        uVar5 = *(ulong *)(lVar4 + 0xd8);
        if (lVar16 + 1U < uVar5) {
          uVar5 = 0;
        }
        *(ulong *)(lVar4 + 0xe8) = (lVar16 - uVar5) + 1;
        uVar6 = uVar6 - 1;
        *(ulong *)(lVar4 + 0xf0) = uVar6;
        if (*(long *)(*(long *)(lVar4 + 0xe0) + lVar16 * 0x18) - 1U < 0xfffffffffffffffe) {
          (*(code *)puVar2)(*(undefined8 *)(*(long *)(lVar4 + 0xe0) + lVar16 * 0x18 + 8));
          uVar6 = *(ulong *)(lVar4 + 0xf0);
        }
      }
    }
LAB_004d3c0c:
    if (*(long *)(lVar4 + 0x128) == -1) {
      lVar16 = -1;
    }
    else {
      lVar16 = *(long *)(lVar4 + 0x138);
      if (lVar16 == 0) {
        local_88 = 1;
        lVar16 = 0;
      }
      else {
        uVar1 = *(undefined8 *)(lVar4 + 0x130);
        local_88 = (*(code *)PTR_malloc_00713ae0)(lVar16);
        if (local_88 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar16);
        }
        (*(code *)PTR_memcpy_00713ae8)(local_88,uVar1,lVar16);
      }
    }
    lVar17 = *(long *)(lVar4 + 0x268) + 1;
    if (lVar17 == 0) {
      lVar17 = -1;
    }
                    /* try { // try from 004d3c8b to 004d3dcf has its CatchHandler @ 004d3e1a */
    FUN_00657e90(local_3c);
    FUN_004956f0(&local_60,local_3c);
    if (*(long *)(lVar4 + 0x60) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar4 + 0x68));
    }
    *(undefined8 *)(lVar4 + 0x70) = local_50;
    *(uint *)(lVar4 + 0x60) = local_60;
    *(uint *)(lVar4 + 100) = uStack_5c;
    *(uint *)(lVar4 + 0x68) = uStack_58;
    *(undefined4 *)(lVar4 + 0x6c) = uStack_54;
    FUN_00657e90(&local_60);
    iVar11 = (int)local_60 >> 0xd;
    iVar3 = iVar11 + -1;
    iVar7 = 0;
    if (iVar11 < 1) {
      iVar7 = (1U - iVar11) / 400 + 1;
      iVar3 = iVar3 + iVar7 * 400;
      iVar7 = iVar7 * -0x23ab1;
    }
    lVar9 = (ulong)uStack_58 / 1000000 +
            ((long)(int)((((local_60 >> 4 & 0x1ff) + iVar7) - iVar3 / 100) + (iVar3 * 0x5b5 >> 2) +
                         (iVar3 / 100 >> 2) + -0xaf93b) * 0x15180 + (ulong)uStack_5c) * 1000;
    if (lVar9 < 1) {
      lVar9 = 0;
    }
    *(long *)(lVar4 + 0x260) = lVar9;
    lVar4 = 0;
    if (lVar16 != -1) {
      lVar4 = local_88;
    }
  }
  FUN_004da650(param_1,param_4,param_5,local_48,param_3,lVar4,lVar16);
  uVar6 = FUN_004db9e0(param_1);
  if (((uVar6 != 0) && (1 < ((uint)uVar6 & 3) - 2)) && ((uVar6 & 3) != 0)) {
    (**(code **)(uVar6 + 0x17))(uVar6 - 1);
  }
  if (lVar16 - 1U < 0xfffffffffffffffe) {
    (*(code *)PTR_free_00713af8)(local_88);
  }
  return lVar17;
}

