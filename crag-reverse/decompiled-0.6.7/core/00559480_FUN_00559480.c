// FUN_00559480

void FUN_00559480(long *param_1,byte *param_2,long param_3)

{
  byte *pbVar1;
  long lVar2;
  byte bVar3;
  byte bVar4;
  long extraout_RDX;
  byte *pbVar5;
  ulong uVar6;
  byte bVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  undefined1 uVar11;
  long local_48;
  long lStack_40;
  long local_38;
  
  uVar11 = param_3 == 0;
  if (param_3 < 0) {
    FUN_006517d0();
    param_3 = extraout_RDX;
  }
  if ((bool)uVar11) {
    lVar2 = 1;
  }
  else {
    lVar2 = (*(code *)PTR_malloc_00713ae0)(param_3);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,param_3);
    }
  }
  local_38 = 0;
  pbVar5 = param_2 + param_3;
  lVar9 = 0;
  local_48 = param_3;
  lStack_40 = lVar2;
LAB_005594e0:
  do {
    uVar10 = 0xfffffffe;
LAB_005594e6:
    do {
      do {
        if (uVar10 == 0xfffffffe) {
          if (param_2 == pbVar5) {
LAB_005597d7:
            param_1[2] = local_38;
            *param_1 = local_48;
            param_1[1] = lStack_40;
            return;
          }
          bVar3 = *param_2;
          uVar10 = (uint)bVar3;
          if ((char)bVar3 < '\0') {
            pbVar1 = param_2 + 1;
            if (bVar3 < 0xe0) {
              param_2 = param_2 + 2;
              uVar10 = (uVar10 & 0x1f) << 6 | *pbVar1 & 0x3f;
            }
            else {
              uVar8 = param_2[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
              if (bVar3 < 0xf0) {
                param_2 = param_2 + 3;
                uVar10 = uVar8 | (uVar10 & 0x1f) << 0xc;
              }
              else {
                pbVar1 = param_2 + 3;
                param_2 = param_2 + 4;
                uVar10 = *pbVar1 & 0x3f | uVar8 << 6 | (uVar10 & 7) << 0x12;
              }
            }
          }
          else {
            param_2 = param_2 + 1;
          }
        }
        else if (uVar10 == 0xffffffff) goto LAB_005597d7;
        if (uVar10 != 0x1b) {
          uVar6 = 1;
          if ((0x7f < uVar10) && (uVar6 = 2, 0x7ff < uVar10)) {
            uVar6 = 4 - (ulong)(uVar10 < 0x10000);
          }
          if ((ulong)(local_48 - lVar9) < uVar6) {
                    /* try { // try from 0055972d to 00559742 has its CatchHandler @ 005597f7 */
            FUN_002ca600(&local_48,lVar9,uVar6,1,1);
            lVar2 = lStack_40;
            if (0x7f < uVar10) goto LAB_00559758;
LAB_005596a4:
            *(byte *)(lVar2 + lVar9) = (byte)uVar10;
          }
          else {
            if (uVar10 < 0x80) goto LAB_005596a4;
LAB_00559758:
            bVar3 = (byte)uVar10 & 0x3f | 0x80;
            bVar4 = (byte)(uVar10 >> 6);
            if (uVar10 < 0x800) {
              *(byte *)(lVar2 + lVar9) = bVar4 | 0xc0;
              *(byte *)(lVar2 + 1 + lVar9) = bVar3;
            }
            else {
              bVar4 = bVar4 & 0x3f | 0x80;
              bVar7 = (byte)(uVar10 >> 0xc);
              if (uVar10 < 0x10000) {
                *(byte *)(lVar2 + lVar9) = bVar7 | 0xe0;
                *(byte *)(lVar2 + 1 + lVar9) = bVar4;
                *(byte *)(lVar2 + 2 + lVar9) = bVar3;
              }
              else {
                *(byte *)(lVar2 + lVar9) = (byte)(uVar10 >> 0x12) | 0xf0;
                *(byte *)(lVar2 + 1 + lVar9) = bVar7 & 0x3f | 0x80;
                *(byte *)(lVar2 + 2 + lVar9) = bVar4;
                *(byte *)(lVar2 + 3 + lVar9) = bVar3;
              }
            }
          }
          lVar9 = lVar9 + uVar6;
          local_38 = lVar9;
          goto LAB_005594e0;
        }
        uVar10 = 0xffffffff;
      } while (param_2 == pbVar5);
      bVar3 = *param_2;
      uVar10 = (uint)bVar3;
      if (-1 < (char)bVar3) {
        param_2 = param_2 + 1;
joined_r0x00559622:
        if (uVar10 == 0x5b) break;
        goto LAB_005594e6;
      }
      pbVar1 = param_2 + 1;
      if (bVar3 < 0xe0) {
        param_2 = param_2 + 2;
        uVar10 = (uVar10 & 0x1f) << 6 | *pbVar1 & 0x3f;
        goto joined_r0x00559622;
      }
      uVar8 = param_2[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
      if (0xef < bVar3) {
        pbVar1 = param_2 + 3;
        param_2 = param_2 + 4;
        uVar10 = *pbVar1 & 0x3f | uVar8 << 6 | (uVar10 & 7) << 0x12;
        goto joined_r0x00559622;
      }
      param_2 = param_2 + 3;
      uVar10 = uVar8 | (uVar10 & 0x1f) << 0xc;
    } while (uVar10 != 0x5b);
    do {
      if (param_2 == pbVar5) break;
      bVar3 = *param_2;
      uVar10 = (uint)bVar3;
      if ((char)bVar3 < '\0') {
        pbVar1 = param_2 + 1;
        if (bVar3 < 0xe0) {
          param_2 = param_2 + 2;
          uVar10 = (uVar10 & 0x1f) << 6 | *pbVar1 & 0x3f;
        }
        else {
          uVar8 = param_2[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
          if (bVar3 < 0xf0) {
            param_2 = param_2 + 3;
            uVar10 = uVar8 | (uVar10 & 0x1f) << 0xc;
          }
          else {
            pbVar1 = param_2 + 3;
            param_2 = param_2 + 4;
            uVar10 = *pbVar1 & 0x3f | uVar8 << 6 | (uVar10 & 7) << 0x12;
          }
        }
      }
      else {
        param_2 = param_2 + 1;
      }
    } while (0x3e < uVar10 - 0x40);
  } while( true );
}

