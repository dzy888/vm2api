// FUN_005f6d40

void FUN_005f6d40(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  undefined *puVar8;
  char *pcVar9;
  ushort uVar10;
  uint uVar11;
  byte *pbVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  bool bVar16;
  undefined1 uVar17;
  undefined1 auVar18 [16];
  byte *local_b0;
  long local_a8;
  char *local_a0;
  undefined1 local_98 [16];
  undefined8 local_88;
  long local_80;
  undefined8 local_78;
  undefined1 local_70;
  
  auVar18 = FUN_00212ad0(param_2,param_3);
  lVar14 = auVar18._8_8_;
  pbVar12 = auVar18._0_8_;
  if ((lVar14 == 0) || (*pbVar12 != 0x5b)) {
    local_88 = 0;
    local_70 = 1;
    local_78 = 0x3a0000003a;
    local_80 = lVar14;
    local_98 = auVar18;
    FUN_00627610(&local_b0,local_98);
    if (((char)local_b0 == '\0') || (pbVar12 == (byte *)0x0)) {
      *param_1 = 0;
      param_1[2] = 0;
      param_1[4] = 0xffffffffffffffff;
      param_1[5] = &DAT_00175b73;
      param_1[6] = 0x1a;
      param_1[7] = 0xffffffffffffffff;
      param_1[8] = &DAT_00175b8d;
      param_1[9] = 0x12;
    }
    else {
      lVar14 = lVar14 - (long)local_a0;
      pcVar9 = local_a0 + (long)pbVar12;
      pbVar7 = pbVar12;
      do {
        if (pbVar7 == pbVar12 + local_a8) {
          uVar17 = local_a8 == 0;
          lVar13 = local_a8;
          if (local_a8 < 0) goto LAB_005f70a0;
          goto LAB_005f70a5;
        }
        bVar3 = *pbVar7;
        uVar5 = (uint)bVar3;
        if ((char)bVar3 < '\0') {
          pbVar1 = pbVar7 + 1;
          if (bVar3 < 0xe0) {
            pbVar7 = pbVar7 + 2;
            uVar5 = (uVar5 & 0x1f) << 6 | *pbVar1 & 0x3f;
          }
          else {
            uVar11 = pbVar7[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
            if (bVar3 < 0xf0) {
              pbVar7 = pbVar7 + 3;
              uVar5 = uVar11 | (uVar5 & 0x1f) << 0xc;
            }
            else {
              pbVar1 = pbVar7 + 3;
              pbVar7 = pbVar7 + 4;
              uVar5 = *pbVar1 & 0x3f | uVar11 << 6 | (uVar5 & 7) << 0x12;
            }
          }
        }
        else {
          pbVar7 = pbVar7 + 1;
        }
      } while ((0x23 < uVar5 - 0x3a) || ((0xa00000001U >> ((ulong)(uVar5 - 0x3a) & 0x3f) & 1) == 0))
      ;
      *param_1 = 0;
      param_1[2] = 0;
      param_1[4] = 0xffffffffffffffff;
      param_1[5] = &DAT_00175b73;
      param_1[6] = 0x1a;
      param_1[7] = 0xffffffffffffffff;
      param_1[8] = &DAT_00175b9f;
      param_1[9] = 0x26;
    }
    goto LAB_005f7076;
  }
  lVar14 = lVar14 + -1;
  pbVar12 = pbVar12 + 1;
  FUN_0065bc80(local_98,pbVar12,lVar14,&DAT_00175bc5,2);
  FUN_0064cee0(&local_b0,local_98);
  lVar13 = local_a8;
  if ((char)local_b0 == '\0') {
    *param_1 = 0;
    param_1[2] = 0;
    param_1[4] = 0xffffffffffffffff;
    param_1[5] = &DAT_00175b73;
    param_1[6] = 0x1a;
    param_1[7] = 0xffffffffffffffff;
    puVar8 = &DAT_00175bc7;
  }
  else {
    local_b0 = pbVar12;
    FUN_0065afe0(local_98,&local_b0);
    if ((local_a8 == 0) && (((ulong)(byte)local_98[0] & 1) != 0)) {
      uVar17 = lVar13 == 0;
      pcVar9 = local_a0;
      if (lVar13 < 0) {
LAB_005f70a0:
        FUN_006517d0();
        local_a8 = lVar13;
LAB_005f70a5:
        lVar13 = local_a8;
        if ((bool)uVar17) goto LAB_005f70ab;
LAB_005f6e09:
        pbVar7 = (byte *)FUN_0064f820(lVar13,1);
        if (pbVar7 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar13);
        }
        (*(code *)PTR_memcpy_00713ae8)(pbVar7,pbVar12,lVar13);
      }
      else {
        lVar14 = lVar14 - (long)local_a0;
        pcVar9 = local_a0 + (long)pbVar12;
        if (lVar13 != 0) goto LAB_005f6e09;
LAB_005f70ab:
        pbVar7 = (byte *)0x1;
        lVar13 = 0;
      }
      if (lVar14 != 0) {
        if (lVar14 == 1) {
          cVar2 = *pcVar9;
          if ((cVar2 == '+') || (cVar2 == '-')) goto LAB_005f71a5;
        }
        else {
          cVar2 = *pcVar9;
        }
        uVar15 = lVar14 - (ulong)(cVar2 == '+');
        pbVar12 = (byte *)(pcVar9 + (cVar2 == '+'));
        if (uVar15 < 5) {
          if (uVar15 == 0) {
            uVar5 = 0;
          }
          else {
            uVar5 = *pbVar12 - 0x30;
            if (9 < uVar5) goto LAB_005f71a5;
            if (uVar15 != 1) {
              if (9 < pbVar12[1] - 0x30) goto LAB_005f71a5;
              uVar5 = (short)uVar5 * 10 + (pbVar12[1] - 0x30);
              if (uVar15 != 2) {
                if (9 < pbVar12[2] - 0x30) goto LAB_005f71a5;
                uVar5 = uVar5 * 10 + (pbVar12[2] - 0x30);
                if (uVar15 != 3) {
                  if (9 < pbVar12[3] - 0x30) goto LAB_005f71a5;
                  uVar5 = uVar5 * 10 + (pbVar12[3] - 0x30);
                }
              }
            }
          }
LAB_005f718f:
          iVar6 = uVar5 << 0x10;
          bVar16 = false;
LAB_005f7192:
          if (iVar6 != 0 && !bVar16) {
            if (0xffffffffffffff02 < lVar13 - 0xfeU) {
              pbVar12 = pbVar7;
              do {
                if (pbVar12 == pbVar7 + lVar13) {
                  param_1[1] = lVar13;
                  param_1[2] = pbVar7;
                  param_1[3] = lVar13;
                  *(short *)(param_1 + 4) = (short)((uint)iVar6 >> 0x10);
                  *param_1 = 2;
                  return;
                }
                bVar3 = *pbVar12;
                uVar5 = (uint)bVar3;
                if ((char)bVar3 < '\0') {
                  uVar11 = bVar3 & 0x1f;
                  pbVar1 = pbVar12 + 1;
                  if (bVar3 < 0xe0) {
                    pbVar12 = pbVar12 + 2;
                    uVar5 = uVar11 << 6 | *pbVar1 & 0x3f;
                  }
                  else {
                    uVar5 = pbVar12[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
                    if (bVar3 < 0xf0) {
                      pbVar12 = pbVar12 + 3;
                      uVar5 = uVar5 | uVar11 << 0xc;
                    }
                    else {
                      pbVar1 = pbVar12 + 3;
                      pbVar12 = pbVar12 + 4;
                      uVar5 = *pbVar1 & 0x3f | uVar5 << 6 | (bVar3 & 7) << 0x12;
                    }
                  }
                }
                else {
                  pbVar12 = pbVar12 + 1;
                }
              } while ((0x2f < uVar5) || ((0x800100002600U >> ((ulong)uVar5 & 0x3f) & 1) == 0));
            }
            *param_1 = 0;
            puVar8 = &DAT_00175be4;
            goto LAB_005f71c0;
          }
        }
        else {
          uVar5 = 0;
          do {
            bVar16 = uVar15 == 0;
            uVar15 = uVar15 - 1;
            if (bVar16) goto LAB_005f718f;
            uVar4 = (ushort)(uVar5 * 10);
            if ((short)(uVar5 * 10 >> 0x10) != 0) {
              iVar6 = 0;
              bVar16 = true;
              goto LAB_005f7192;
            }
            uVar10 = (ushort)(*pbVar12 - 0x30);
            uVar5 = (uint)(ushort)(uVar4 + uVar10);
          } while ((*pbVar12 - 0x30 < 10) && (pbVar12 = pbVar12 + 1, !CARRY2(uVar4,uVar10)));
        }
      }
LAB_005f71a5:
      *param_1 = 0;
      *(undefined2 *)((long)param_1 + 0xe) = 0;
      *(undefined4 *)((long)param_1 + 10) = 0;
      puVar8 = &DAT_00175bd8;
LAB_005f71c0:
      param_1[2] = 0;
      param_1[4] = 0xffffffffffffffff;
      param_1[5] = &DAT_00175b73;
      param_1[6] = 0x1a;
      param_1[7] = 0xffffffffffffffff;
      param_1[8] = puVar8;
      param_1[9] = 0xc;
      param_1[10] = 0;
      *(undefined4 *)(param_1 + 0xb) = 0x2020190;
      *(undefined1 *)((long)param_1 + 0x5c) = 6;
      if (lVar13 == 0) {
        return;
      }
      (*(code *)PTR_free_00713af8)(pbVar7);
      return;
    }
    *param_1 = 0;
    param_1[2] = 0;
    param_1[4] = 0xffffffffffffffff;
    param_1[5] = &DAT_00175b73;
    param_1[6] = 0x1a;
    param_1[7] = 0xffffffffffffffff;
    puVar8 = &DAT_00175bf0;
  }
  param_1[8] = puVar8;
  param_1[9] = 0x11;
LAB_005f7076:
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0x2020190;
  *(undefined1 *)((long)param_1 + 0x5c) = 6;
  return;
}

