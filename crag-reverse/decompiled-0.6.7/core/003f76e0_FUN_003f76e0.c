// FUN_003f76e0

void FUN_003f76e0(long *param_1,ulong param_2,byte *param_3,long param_4)

{
  byte *pbVar1;
  long lVar2;
  long lVar3;
  byte bVar4;
  uint uVar5;
  ulong uVar6;
  byte bVar7;
  uint uVar8;
  byte *pbVar9;
  undefined1 uVar10;
  byte bVar11;
  long local_48;
  long local_40;
  long local_38;
  
  if ((param_2 & 1) == 0) {
    uVar10 = param_4 == 0;
    if (param_4 < 0) goto LAB_003f7736;
  }
  else {
    if (-1 < param_4) {
      if (param_4 == 0) {
        lVar3 = 1;
LAB_003f7a35:
        *param_1 = param_4;
        param_1[1] = lVar3;
        param_1[2] = param_4;
        return;
      }
      lVar3 = (*(code *)PTR_malloc_00713ae0)(param_4);
      if (lVar3 != 0) {
        (*(code *)PTR_memcpy_00713ae8)(lVar3,param_3,param_4);
        goto LAB_003f7a35;
      }
      goto LAB_003f7a84;
    }
LAB_003f7736:
    uVar10 = param_4 == 0;
    FUN_006517d0();
  }
  if ((bool)uVar10) {
    local_48 = 0;
    local_40 = 1;
    local_38 = 0;
  }
  else {
    lVar3 = (*(code *)PTR_malloc_00713ae0)(param_4);
    if (lVar3 == 0) {
LAB_003f7a84:
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,param_4);
    }
    local_38 = 0;
    pbVar9 = param_3 + param_4;
    bVar11 = 1;
    local_48 = param_4;
    local_40 = lVar3;
    do {
      lVar2 = local_38;
      bVar4 = *param_3;
      uVar8 = (uint)bVar4;
      if ((char)bVar4 < '\0') {
        pbVar1 = param_3 + 1;
        if (bVar4 < 0xe0) {
          param_3 = param_3 + 2;
          uVar8 = (uVar8 & 0x1f) << 6 | *pbVar1 & 0x3f;
          goto joined_r0x003f77ff;
        }
        uVar5 = param_3[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
        if (0xef < bVar4) {
          pbVar1 = param_3 + 3;
          param_3 = param_3 + 4;
          uVar8 = *pbVar1 & 0x3f | uVar5 << 6 | (uVar8 & 7) << 0x12;
          goto joined_r0x003f77ff;
        }
        param_3 = param_3 + 3;
        uVar8 = uVar5 | (uVar8 & 0x1f) << 0xc;
        if ((bVar11 & uVar8 == 0x2f) == 0) goto LAB_003f7870;
LAB_003f7820:
        if ((ulong)(local_48 - local_38) < 2) {
                    /* try { // try from 003f78ba to 003f78f7 has its CatchHandler @ 003f7a91 */
          FUN_002ca600(&local_48,local_38,2,1,1);
        }
        *(undefined2 *)(local_40 + local_38) = 0x2f2e;
        local_38 = local_38 + 2;
        bVar11 = 0;
        lVar3 = local_40;
      }
      else {
        param_3 = param_3 + 1;
joined_r0x003f77ff:
        if ((bVar11 & uVar8 == 0x2f) != 0) goto LAB_003f7820;
LAB_003f7870:
        uVar6 = 1;
        if ((0x7f < uVar8) && (uVar6 = 2, 0x7ff < uVar8)) {
          uVar6 = 4 - (ulong)(uVar8 < 0x10000);
        }
        if ((ulong)(local_48 - local_38) < uVar6) {
          FUN_002ca600(&local_48,local_38,uVar6,1,1);
          lVar3 = local_40;
          if (uVar8 < 0x80) goto LAB_003f78b1;
LAB_003f7910:
          bVar11 = (byte)uVar8 & 0x3f | 0x80;
          bVar4 = (byte)(uVar8 >> 6);
          if (uVar8 < 0x800) {
            *(byte *)(lVar3 + lVar2) = bVar4 | 0xc0;
            *(byte *)(lVar3 + 1 + lVar2) = bVar11;
          }
          else {
            bVar4 = bVar4 & 0x3f | 0x80;
            bVar7 = (byte)(uVar8 >> 0xc);
            if (uVar8 < 0x10000) {
              *(byte *)(lVar3 + lVar2) = bVar7 | 0xe0;
              *(byte *)(lVar3 + 1 + lVar2) = bVar4;
              *(byte *)(lVar3 + 2 + lVar2) = bVar11;
            }
            else {
              *(byte *)(lVar3 + lVar2) = (byte)(uVar8 >> 0x12) | 0xf0;
              *(byte *)(lVar3 + 1 + lVar2) = bVar7 & 0x3f | 0x80;
              *(byte *)(lVar3 + 2 + lVar2) = bVar4;
              *(byte *)(lVar3 + 3 + lVar2) = bVar11;
            }
          }
        }
        else {
          if (0x7f < uVar8) goto LAB_003f7910;
LAB_003f78b1:
          *(byte *)(lVar3 + lVar2) = (byte)uVar8;
        }
        local_38 = uVar6 + lVar2;
        bVar11 = 1;
        if ((4 < uVar8 - 9) && (uVar8 != 0x20)) {
          if (uVar8 < 0x85) {
            bVar11 = 0;
          }
          else {
            uVar5 = uVar8 >> 8;
            bVar11 = 0;
            if (uVar5 < 0x20) {
              if (uVar5 == 0) {
                bVar11 = (&DAT_0018d693)[uVar8 & 0xff];
              }
              else if (uVar5 == 0x16) {
                bVar11 = uVar8 == 0x1680;
              }
            }
            else if (uVar5 == 0x20) {
              bVar11 = (byte)(&DAT_0018d693)[uVar8 & 0xff] >> 1;
            }
            else if (uVar5 == 0x30) {
              bVar11 = uVar8 == 0x3000;
            }
          }
        }
      }
    } while (param_3 != pbVar9);
  }
  param_1[2] = local_38;
  *param_1 = local_48;
  param_1[1] = local_40;
  return;
}

