// FUN_00608b50

void FUN_00608b50(long *param_1,byte *param_2,long param_3)

{
  byte *pbVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  byte bVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  long extraout_RDX;
  ulong uVar9;
  byte bVar10;
  byte *pbVar11;
  undefined1 uVar12;
  long local_50;
  long local_48;
  long local_40;
  long *local_38;
  
  uVar12 = param_3 == 0;
  if (param_3 < 0) {
    FUN_006517d0();
    param_3 = extraout_RDX;
  }
  local_38 = param_1;
  if ((bool)uVar12) {
    local_50 = 0;
    local_48 = 1;
    local_40 = 0;
  }
  else {
    local_48 = (*(code *)PTR_malloc_00713ae0)(param_3);
    if (local_48 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,param_3);
    }
    local_40 = 0;
    pbVar11 = param_2 + param_3;
    lVar4 = local_48;
    local_50 = param_3;
    do {
      while( true ) {
        lVar3 = local_40;
        bVar5 = *param_2;
        uVar8 = (uint)bVar5;
        if ((char)bVar5 < '\0') {
          uVar6 = bVar5 & 0x1f;
          pbVar1 = param_2 + 1;
          if (bVar5 < 0xe0) {
            param_2 = param_2 + 2;
            uVar8 = uVar6 << 6 | *pbVar1 & 0x3f;
          }
          else {
            uVar8 = param_2[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
            if (bVar5 < 0xf0) {
              param_2 = param_2 + 3;
              uVar8 = uVar8 | uVar6 << 0xc;
            }
            else {
              pbVar1 = param_2 + 3;
              param_2 = param_2 + 4;
              uVar8 = *pbVar1 & 0x3f | uVar8 << 6 | (bVar5 & 7) << 0x12;
            }
          }
        }
        else {
          param_2 = param_2 + 1;
        }
        if (uVar8 - 0x7f < 0x21 || uVar8 < 0x20) break;
        if (uVar8 < 0x80) goto LAB_00608c98;
        if (uVar8 < 0x800) {
          uVar9 = 2;
        }
        else {
          uVar9 = 4 - (ulong)(uVar8 < 0x10000);
        }
        bVar2 = false;
        if (uVar9 <= (ulong)(local_50 - local_40)) goto LAB_00608cb1;
LAB_00608d3d:
                    /* try { // try from 00608d3d to 00608db3 has its CatchHandler @ 00608e0f */
        FUN_002ca600(&local_50,local_40,uVar9,1,1);
        lVar4 = local_48;
        if (bVar2) {
LAB_00608bb0:
          *(byte *)(lVar4 + lVar3) = (byte)uVar8;
        }
        else {
LAB_00608cba:
          bVar5 = (byte)uVar8 & 0x3f | 0x80;
          bVar7 = (byte)(uVar8 >> 6);
          if (uVar8 < 0x800) {
            *(byte *)(lVar4 + lVar3) = bVar7 | 0xc0;
            *(byte *)(lVar4 + 1 + lVar3) = bVar5;
          }
          else {
            bVar7 = bVar7 & 0x3f | 0x80;
            bVar10 = (byte)(uVar8 >> 0xc);
            if (uVar8 < 0x10000) {
              *(byte *)(lVar4 + lVar3) = bVar10 | 0xe0;
              *(byte *)(lVar4 + 1 + lVar3) = bVar7;
              *(byte *)(lVar4 + 2 + lVar3) = bVar5;
            }
            else {
              *(byte *)(lVar4 + lVar3) = (byte)(uVar8 >> 0x12) | 0xf0;
              *(byte *)(lVar4 + 1 + lVar3) = bVar10 & 0x3f | 0x80;
              *(byte *)(lVar4 + 2 + lVar3) = bVar7;
              *(byte *)(lVar4 + 3 + lVar3) = bVar5;
            }
          }
        }
        local_40 = lVar3 + uVar9;
        if (param_2 == pbVar11) goto LAB_00608dd4;
      }
      if ((uVar8 < 0xe) && ((0x2600U >> (uVar8 & 0x1f) & 1) != 0)) {
LAB_00608c98:
        uVar9 = 1;
        bVar2 = true;
        if (local_50 == local_40) goto LAB_00608d3d;
LAB_00608cb1:
        if (bVar2) goto LAB_00608bb0;
        goto LAB_00608cba;
      }
      if (local_50 == local_40) {
        FUN_002ca600(&local_50,local_40,1,1,1);
      }
      *(undefined1 *)(local_48 + lVar3) = 0x20;
      local_40 = lVar3 + 1;
      lVar4 = local_48;
    } while (param_2 != pbVar11);
  }
LAB_00608dd4:
  local_38[2] = local_40;
  *local_38 = local_50;
  local_38[1] = local_48;
  return;
}

