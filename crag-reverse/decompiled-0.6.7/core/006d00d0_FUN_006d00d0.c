// FUN_006d00d0

/* WARNING: Type propagation algorithm not settling */

undefined1  [16] FUN_006d00d0(ulong *param_1,undefined ******param_2,char *param_3,ulong param_4)

{
  uint uVar1;
  ulong uVar2;
  char *pcVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined ******ppppppuVar7;
  char cVar8;
  long lVar9;
  ulong uVar10;
  undefined ******ppppppuVar11;
  int iVar12;
  int iVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined ******local_1d8 [48];
  undefined8 *local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined2 local_44;
  int local_40;
  uint local_3c;
  undefined ******local_38;
  
  uVar10 = param_1[2];
  if (uVar10 == 0) {
    if (*param_3 == '/') goto LAB_006d0156;
    uVar2 = *param_1;
    uVar10 = 0;
  }
  else if (*param_3 == '/') {
LAB_006d0156:
    param_1[2] = 0;
    uVar10 = 0;
    uVar2 = *param_1;
  }
  else {
    uVar2 = *param_1;
    uVar6 = param_1[1];
    if (*(char *)((uVar6 - 1) + uVar10) != '/') {
      if (uVar2 == uVar10) {
        FUN_00694c10(param_1,uVar10,1,1);
        uVar10 = param_1[2];
        uVar2 = *param_1;
        uVar6 = param_1[1];
      }
      *(undefined1 *)(uVar6 + uVar10) = 0x2f;
      uVar10 = uVar10 + 1;
      param_1[2] = uVar10;
    }
    uVar2 = uVar2 - uVar10;
  }
  if (uVar2 < param_4) {
    FUN_00694c10(param_1,uVar10,param_4,1);
    uVar10 = param_1[2];
  }
  (*(code *)PTR_memcpy_00713ae8)(param_1[1] + uVar10,param_3,param_4);
  ppppppuVar11 = (undefined ******)(uVar10 + param_4);
  param_1[2] = (ulong)ppppppuVar11;
  param_2[2] = (undefined *****)0x0;
  local_50 = 0x1b600000000;
  local_44 = 0;
  local_48 = 1;
  ppppppuVar7 = (undefined ******)param_1[1];
  uVar10 = param_1[2];
  local_58 = &local_50;
  if (uVar10 < 0x180) {
    ppppppuVar11 = (undefined ******)local_1d8;
    (*(code *)PTR_memcpy_00713ae8)(ppppppuVar11,ppppppuVar7,uVar10);
    *(undefined1 *)((long)local_1d8 + uVar10) = 0;
    uVar2 = uVar10 + 1;
    if (uVar10 < 0xf) {
      uVar6 = 0;
      do {
        if (*(char *)((long)local_1d8 + uVar6) == '\0') goto LAB_006d02da;
        uVar6 = uVar6 + 1;
      } while (uVar2 != uVar6);
    }
    else {
      uVar5 = (long)local_1d8 - (long)ppppppuVar11;
      if (uVar5 == 0) {
        uVar5 = 0;
LAB_006d0221:
        ppppppuVar7 = (undefined ******)0x8080808080808080;
        do {
          uVar6 = *(ulong *)((long)local_1d8 + uVar5 + 8);
          if (((0x101010101010100 - *(ulong *)((long)local_1d8 + uVar5) |
               *(ulong *)((long)local_1d8 + uVar5)) & 0x8080808080808080 &
              (0x101010101010100 - uVar6 | uVar6)) != 0x8080808080808080) break;
          uVar5 = uVar5 + 0x10;
        } while (uVar5 <= uVar10 - 0xf);
      }
      else {
        uVar6 = 0;
        do {
          if (*(char *)((long)local_1d8 + uVar6) == '\0') goto LAB_006d02da;
          uVar6 = uVar6 + 1;
        } while (uVar5 != uVar6);
        if (uVar5 <= uVar10 - 0xf) goto LAB_006d0221;
      }
      if (uVar2 != uVar5) {
        ppppppuVar7 = (undefined ******)((long)local_1d8 + uVar5);
        lVar9 = 0;
LAB_006d02b0:
        if (*(char *)((long)ppppppuVar7 + lVar9) != '\0') goto code_r0x006d02b6;
        uVar6 = lVar9 + uVar5;
LAB_006d02da:
        if (uVar6 != uVar10) goto LAB_006d0309;
        ppppppuVar7 = (undefined ******)local_1d8;
        FUN_00699ef0(&local_40,ppppppuVar7,&local_50);
        goto joined_r0x006d02f7;
      }
    }
LAB_006d0309:
    local_38 = (undefined ******)&PTR_s_file_name_contained_an_unexpecte_00710a00;
    local_40 = 1;
LAB_006d0321:
    local_1d8[1] = local_38;
    iVar12 = 1;
    ppppppuVar11 = local_38;
  }
  else {
    FUN_006b95b0(&local_40,ppppppuVar7,uVar10,&local_58);
joined_r0x006d02f7:
    if (local_40 == 1) goto LAB_006d0321;
    uVar10 = (ulong)local_3c;
    iVar12 = 0;
  }
  local_1d8[0]._0_4_ = iVar12;
                    /* try { // try from 006d0339 to 006d0340 has its CatchHandler @ 006d0537 */
  FUN_006c1de0(param_1);
  iVar13 = (int)uVar10;
  if (iVar12 != 0) {
    iVar13 = -1;
    if ((1 < ((uint)ppppppuVar11 & 3) - 2) && (((ulong)ppppppuVar11 & 3) != 0)) {
      (**(code **)((long)ppppppuVar11 + 0x17))((long)ppppppuVar11 + -1);
    }
  }
  if (iVar13 != -1) {
                    /* try { // try from 006d0376 to 006d03a0 has its CatchHandler @ 006d0523 */
    ppppppuVar7 = param_2;
    local_40 = iVar13;
    auVar14 = FUN_0069a0c0(&local_40,param_2);
    uVar10 = auVar14._8_8_;
    if (auVar14._0_8_ != 1) {
      (*(code *)PTR_close_00713b10)(iVar13);
      ppppppuVar7 = (undefined ******)param_2[2];
      auVar14 = FUN_006d0560(param_2[1],ppppppuVar7);
      uVar10 = auVar14._8_8_;
      pcVar3 = auVar14._0_8_;
      if (uVar10 == 0) {
        uVar4 = 0;
      }
      else {
        if (uVar10 == 1) {
          cVar8 = *pcVar3;
          uVar4 = 0;
          if ((cVar8 == '+') || (cVar8 == '-')) goto LAB_006d03ac;
        }
        else {
          cVar8 = *pcVar3;
        }
        uVar2 = (ulong)(cVar8 == '+');
        if (uVar10 - uVar2 < 0x11) {
          uVar4 = 1;
          if (uVar10 == uVar2) {
            ppppppuVar7 = (undefined ******)0x0;
          }
          else {
            lVar9 = 0;
            ppppppuVar7 = (undefined ******)0x0;
            do {
              if (9 < (byte)pcVar3[lVar9 + uVar2] - 0x30) goto LAB_006d04c2;
              ppppppuVar7 = (undefined ******)
                            ((ulong)((byte)pcVar3[lVar9 + uVar2] - 0x30) + (long)ppppppuVar7 * 10);
              lVar9 = lVar9 + 1;
            } while (lVar9 != uVar10 + -uVar2);
          }
        }
        else {
          lVar9 = 0;
          ppppppuVar7 = (undefined ******)0x0;
          while (lVar9 != uVar10 + -uVar2) {
            auVar14._8_8_ = 0;
            auVar14._0_8_ = ppppppuVar7;
            uVar6 = SUB168(auVar14 * ZEXT816(10),0);
            if (SUB168(auVar14 * ZEXT816(10),8) != 0) goto LAB_006d04c2;
            uVar1 = (byte)pcVar3[lVar9 + uVar2] - 0x30;
            ppppppuVar7 = (undefined ******)(uVar6 + uVar1);
            uVar4 = 0;
            if ((9 < uVar1) || (lVar9 = lVar9 + 1, CARRY8(uVar6,(ulong)uVar1))) goto LAB_006d03ac;
          }
          uVar4 = 1;
        }
      }
      goto LAB_006d03ac;
    }
    if ((1 < (auVar14._8_4_ & 3) - 2) && ((uVar10 & 3) != 0)) {
      (**(code **)(uVar10 + 0x17))(uVar10 - 1);
    }
    (*(code *)PTR_close_00713b10)(iVar13);
  }
  uVar4 = 0;
LAB_006d03ac:
  auVar15._8_8_ = ppppppuVar7;
  auVar15._0_8_ = uVar4;
  return auVar15;
code_r0x006d02b6:
  lVar9 = lVar9 + 1;
  if (uVar2 - uVar5 == lVar9) goto LAB_006d0309;
  goto LAB_006d02b0;
LAB_006d04c2:
  uVar4 = 0;
  goto LAB_006d03ac;
}

