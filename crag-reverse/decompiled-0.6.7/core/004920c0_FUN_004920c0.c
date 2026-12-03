// FUN_004920c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_004920c0(int *param_1)

{
  char *pcVar1;
  char *pcVar2;
  long lVar3;
  long lVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long extraout_RDX;
  undefined8 uVar9;
  undefined *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  long local_e0;
  undefined4 *local_d8;
  undefined8 local_d0;
  uint local_a8;
  int local_a4;
  
  lVar7 = *(long *)(param_1 + 0x54);
  if ((lVar7 == 0) || (pcVar2 = *(char **)(param_1 + 0x52), *pcVar2 != '/')) {
    local_d8 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(0x3a);
    uVar9 = _UNK_0016fecc;
    if (local_d8 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0x3a);
    }
    *(ulong *)((long)local_d8 + 0x2a) = CONCAT26(_UNK_0016feca,_DAT_0016fec4);
    *(undefined8 *)((long)local_d8 + 0x32) = uVar9;
    uVar9 = CONCAT62(_DAT_0016fec4,_UNK_0016fec2);
    *(undefined8 *)(local_d8 + 8) = _DAT_0016feba;
    *(undefined8 *)(local_d8 + 10) = uVar9;
    uVar9 = _UNK_0016feb2;
    *(undefined8 *)(local_d8 + 4) = _DAT_0016feaa;
    *(undefined8 *)(local_d8 + 6) = uVar9;
    uVar13 = _UNK_0016fea6;
    uVar12 = _UNK_0016fea2;
    uVar11 = _UNK_0016fe9e;
    *local_d8 = _DAT_0016fe9a;
    local_d8[1] = uVar11;
    local_d8[2] = uVar12;
    local_d8[3] = uVar13;
    local_e0 = 0x3a;
    local_d0 = 0x3a;
  }
  else {
    if ((((*(long *)(param_1 + 0x78) == 0) || (**(char **)(param_1 + 0x76) != '/')) ||
        (*(long *)(param_1 + 0x7e) == 0)) || (**(char **)(param_1 + 0x7c) != '/')) {
      local_d8 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(0x46);
      uVar9 = _UNK_0016ff0c;
      if (local_d8 == (undefined4 *)0x0) {
LAB_004926a9:
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,0x46);
      }
      *(undefined8 *)(local_d8 + 0xc) = _DAT_0016ff04;
      *(undefined8 *)(local_d8 + 0xe) = uVar9;
      uVar9 = _UNK_0016fefc;
      *(undefined8 *)(local_d8 + 8) = _DAT_0016fef4;
      *(undefined8 *)(local_d8 + 10) = uVar9;
      uVar9 = _UNK_0016feec;
      *(undefined8 *)(local_d8 + 4) = _DAT_0016fee4;
      *(undefined8 *)(local_d8 + 6) = uVar9;
      uVar11 = _DAT_0016fed4;
      uVar12 = _UNK_0016fed8;
      uVar13 = _UNK_0016fedc;
      uVar14 = _UNK_0016fee0;
    }
    else {
      if (((((*(long *)(param_1 + 0x92) == -1) ||
            ((*(long *)(param_1 + 0x96) != 0 && (**(char **)(param_1 + 0x94) == '/')))) &&
           ((*(long *)(param_1 + 0x98) == -1 ||
            ((*(long *)(param_1 + 0x9c) != 0 && (**(char **)(param_1 + 0x9a) == '/')))))) &&
          ((*(long *)(param_1 + 0xa4) == -1 ||
           ((*(long *)(param_1 + 0xa8) != 0 && (**(char **)(param_1 + 0xa6) == '/')))))) &&
         ((*(long *)(param_1 + 0xaa) == -1 ||
          ((*(long *)(param_1 + 0xae) != 0 && (**(char **)(param_1 + 0xac) == '/')))))) {
        if ((param_1[0x24] == 1) && (*(long *)(param_1 + 0x26) - 0x41U < 0xffffffffffffffc0)) {
          puVar10 = &DAT_0017056d;
          uVar9 = 0x3e;
          goto LAB_00492440;
        }
        if (((char)param_1[0x28] == '\0') ||
           (0xfffffffffffeae88 < *(long *)(param_1 + 0x2a) - 0x15181U)) {
          if (((char)param_1[0x2c] != '\0') &&
             (*(long *)(param_1 + 0x2e) - 0x101U < 0xffffffffffffff00)) {
            puVar10 = &DAT_001704e5;
            uVar9 = 0x3b;
            goto LAB_00492440;
          }
          if ((param_1[0x30] == 1) && (0x93a80 < *(ulong *)(param_1 + 0x32))) {
            puVar10 = &DAT_001704a2;
            uVar9 = 0x43;
            goto LAB_00492440;
          }
          if ((param_1[0x34] == 1) && (0x14 < *(ulong *)(param_1 + 0x36))) {
            puVar10 = &DAT_00170459;
            uVar9 = 0x49;
            goto LAB_00492440;
          }
          if (((char)param_1[0x38] != '\0') &&
             (*(long *)(param_1 + 0x3a) - 0x927c1U < 0xfffffffffff6d8a3)) {
            puVar10 = &DAT_00170410;
            uVar9 = 0x49;
            goto LAB_00492440;
          }
          if ((param_1[0x3c] == 1) && (*(ulong *)(param_1 + 0x3e) < 0x8000000)) {
            puVar10 = &DAT_001703c9;
            uVar9 = 0x47;
            goto LAB_00492440;
          }
          if ((param_1[0x40] == 1) && (0x400000000 < *(ulong *)(param_1 + 0x42))) {
            puVar10 = &DAT_00170384;
            uVar9 = 0x45;
            goto LAB_00492440;
          }
          if (((char)param_1[0x44] != '\0') &&
             (*(long *)(param_1 + 0x46) - 0x200000001U < 0xfffffffe01ffffff)) {
            puVar10 = &DAT_0017032e;
            uVar9 = 0x56;
            goto LAB_00492440;
          }
          if ((param_1[0x48] != 1) || (0x3ffffff < *(ulong *)(param_1 + 0x4a))) {
            if (((char)param_1[0x4c] == '\0') ||
               (0xfffffffffffffbff < *(long *)(param_1 + 0x4e) - 0x401U)) {
              if (((char)param_1[0x1c] == '\0') ||
                 (0xfffffffffffffeff < *(long *)(param_1 + 0x1e) - 0x101U)) {
                if (((char)param_1[0x20] == '\0') ||
                   (0xfffffffffffffeff < *(long *)(param_1 + 0x22) - 0x101U)) {
                  if ((*(long *)(param_1 + 0x9e) == -1) ||
                     (cVar5 = FUN_0035b610(*(undefined8 *)(param_1 + 0xa0),
                                           *(undefined8 *)(param_1 + 0xa2)), cVar5 == '\0')) {
                    cVar5 = FUN_005fa570(*(undefined8 *)(param_1 + 0x70),
                                         *(undefined8 *)(param_1 + 0x72));
                    if (cVar5 == '\0') {
                      puVar10 = &DAT_0016ff1a;
                      uVar9 = 0x2f;
                    }
                    else {
                      lVar3 = *(long *)(param_1 + 0x5a);
                      if (lVar3 - 0x18U < 0xfe9) {
                        lVar4 = *(long *)(param_1 + 0x58);
                        lVar8 = 0;
                        do {
                          if (lVar3 == lVar8) {
                            cVar5 = FUN_00615c20(*(undefined8 *)(param_1 + 0x5e),
                                                 *(undefined8 *)(param_1 + 0x60));
                            if (cVar5 == '\0') {
                              puVar10 = &DAT_0016ff9f;
                              uVar9 = 0x34;
                              goto LAB_00492440;
                            }
                            FUN_00212ad0(*(undefined8 *)(param_1 + 100),
                                         *(undefined8 *)(param_1 + 0x66));
                            if (extraout_RDX == 0) {
                              puVar10 = &DAT_0016ffd3;
                              uVar9 = 0x39;
                              goto LAB_00492440;
                            }
                            if (*(long *)(param_1 + 0x6c) == 0) goto LAB_004926c9;
                            if (*(long *)(param_1 + 0x6c) != 0x40) goto LAB_00492678;
                            lVar8 = 0;
                            goto LAB_0049262f;
                          }
                          pcVar1 = (char *)(lVar4 + lVar8);
                          lVar8 = lVar8 + 1;
                        } while (0xa1 < (byte)(*pcVar1 + 0x81U));
                      }
                      puVar10 = &DAT_0016ff49;
                      uVar9 = 0x56;
                    }
                  }
                  else {
                    puVar10 = &DAT_001701b5;
                    uVar9 = 0x40;
                  }
                }
                else {
                  puVar10 = &DAT_001701f5;
                  uVar9 = 0x56;
                }
              }
              else {
                puVar10 = &DAT_0017024b;
                uVar9 = 0x50;
              }
            }
            else {
              puVar10 = &DAT_0017029b;
              uVar9 = 0x46;
            }
            goto LAB_00492440;
          }
          puVar10 = &DAT_001702e1;
        }
        else {
          puVar10 = &DAT_00170520;
        }
        uVar9 = 0x4d;
        goto LAB_00492440;
      }
      local_d8 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(0x46);
      uVar9 = _UNK_001705e3;
      if (local_d8 == (undefined4 *)0x0) goto LAB_004926a9;
      *(undefined8 *)(local_d8 + 0xc) = _DAT_001705db;
      *(undefined8 *)(local_d8 + 0xe) = uVar9;
      uVar9 = _UNK_001705d3;
      *(undefined8 *)(local_d8 + 8) = _DAT_001705cb;
      *(undefined8 *)(local_d8 + 10) = uVar9;
      uVar9 = _UNK_001705c3;
      *(undefined8 *)(local_d8 + 4) = _DAT_001705bb;
      *(undefined8 *)(local_d8 + 6) = uVar9;
      uVar11 = _DAT_001705ab;
      uVar12 = _UNK_001705af;
      uVar13 = _UNK_001705b3;
      uVar14 = _UNK_001705b7;
    }
    *local_d8 = uVar11;
    local_d8[1] = uVar12;
    local_d8[2] = uVar13;
    local_d8[3] = uVar14;
    *(undefined8 *)((long)local_d8 + 0x3e) = 0x6574756c6f736261;
    local_e0 = 0x46;
    local_d0 = 0x46;
  }
  lVar7 = FUN_006d4f60(0x15,&local_e0);
  return lVar7;
LAB_004926c9:
  local_e0 = *(long *)(param_1 + 0x82);
  local_d8 = (undefined4 *)(local_e0 + *(long *)(param_1 + 0x84) * 0x18);
  cVar5 = FUN_002f4020(&local_e0);
  if (cVar5 == '\0') {
    if (*(long *)(param_1 + 0xb0) - 100U < 0x9275d) {
      if ((((((*param_1 != 1) || (0xfffffffffff6d8a2 < *(long *)(param_1 + 2) - 0x927c1U)) &&
            ((param_1[4] != 1 || (0xfffffffffff6d8a2 < *(long *)(param_1 + 6) - 0x927c1U)))) &&
           ((*(long *)(param_1 + 8) == 0 ||
            (0xfffffffffff6d8a2 < *(long *)(param_1 + 10) - 0x927c1U)))) &&
          ((*(long *)(param_1 + 0x14) == 0 ||
           (0xfffffffffff6d8a2 < *(long *)(param_1 + 0x16) - 0x927c1U)))) &&
         ((*(long *)(param_1 + 0x18) == 0 ||
          (0xfffffffffff6d8a2 < *(long *)(param_1 + 0x1a) - 0x927c1U)))) {
        if (*(ulong *)(param_1 + 0xb2) < 0x41) {
          if ((*(long *)(param_1 + 0x8c) == -1) ||
             (cVar5 = FUN_0035b690(lVar4,lVar3,*(undefined8 *)(param_1 + 0x8e),
                                   *(undefined8 *)(param_1 + 0x90)), cVar5 == '\0')) {
            FUN_006c1660(&local_e0,pcVar2,lVar7);
            if ((int)local_e0 == 2) {
              return (long)local_d8;
            }
            if ((((local_a8 & 0xf000) == 0x4000) &&
                (iVar6 = (*(code *)PTR_geteuid_00713be8)(), (local_a8 & 0xfff) == 0x1c0)) &&
               (local_a4 == iVar6)) {
              return 0;
            }
            lVar7 = FUN_00212080(&DAT_00170057,0x27);
            return lVar7;
          }
          puVar10 = &DAT_0017007e;
          uVar9 = 0x57;
        }
        else {
          puVar10 = &DAT_001700d5;
          uVar9 = 0x39;
        }
        goto LAB_00492440;
      }
    }
    puVar10 = &DAT_0017010e;
    uVar9 = 0x4b;
  }
  else {
    puVar10 = &DAT_00170159;
    uVar9 = 0x5c;
  }
  goto LAB_00492440;
  while ((cVar5 = *(char *)(*(long *)(param_1 + 0x6a) + lVar8),
         0xf5 < (byte)(cVar5 - 0x3aU) || 0xf9 < (byte)(cVar5 + 0x99U) &&
         (cVar5 = *(char *)(*(long *)(param_1 + 0x6a) + 1 + lVar8), lVar8 = lVar8 + 2,
         0xf5 < (byte)(cVar5 - 0x3aU) || 0xf9 < (byte)(cVar5 + 0x99U)))) {
LAB_0049262f:
    if (lVar8 == 0x40) goto LAB_004926c9;
  }
LAB_00492678:
  puVar10 = &DAT_0017000c;
  uVar9 = 0x4b;
LAB_00492440:
  lVar7 = FUN_00212080(puVar10,uVar9);
  return lVar7;
}

