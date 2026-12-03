// FUN_00321b00

void FUN_00321b00(long *param_1,undefined8 *param_2)

{
  byte *pbVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  byte bVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  byte *pbVar9;
  byte bVar10;
  ulong uVar11;
  long local_58;
  long local_50;
  long local_48;
  long *local_40;
  byte *local_38;
  
  local_58 = 0;
  local_50 = 1;
  local_48 = 0;
  uVar11 = param_2[2];
  local_40 = param_1;
  if (uVar11 != 0) {
    pbVar9 = (byte *)*param_2;
    local_38 = (byte *)param_2[1];
    uVar4 = (long)local_38 - (long)pbVar9;
    if (uVar4 != 0) {
      uVar4 = ((uVar4 >> 2) + 1) - (ulong)((uVar4 & 3) == 0);
      if (uVar11 < uVar4) {
        uVar4 = uVar11;
      }
                    /* try { // try from 00321b64 to 00321b78 has its CatchHandler @ 00321d6b */
      FUN_002ca600(&local_58,0,uVar4,1,1);
    }
    do {
      lVar3 = local_48;
      if (pbVar9 == local_38) break;
      bVar5 = *pbVar9;
      uVar8 = (uint)bVar5;
      if ((char)bVar5 < '\0') {
        pbVar1 = pbVar9 + 1;
        if (bVar5 < 0xe0) {
          pbVar9 = pbVar9 + 2;
          uVar8 = (uVar8 & 0x1f) << 6 | *pbVar1 & 0x3f;
        }
        else {
          uVar6 = pbVar9[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
          if (bVar5 < 0xf0) {
            pbVar9 = pbVar9 + 3;
            uVar8 = uVar6 | (uVar8 & 0x1f) << 0xc;
          }
          else {
            pbVar1 = pbVar9 + 3;
            pbVar9 = pbVar9 + 4;
            uVar8 = *pbVar1 & 0x3f | uVar6 << 6 | (uVar8 & 7) << 0x12;
          }
        }
        if (uVar8 < 0x80) {
          uVar4 = 1;
          bVar2 = true;
        }
        else {
          if (uVar8 < 0x800) {
            uVar4 = 2;
          }
          else {
            uVar4 = 4 - (ulong)(uVar8 < 0x10000);
          }
          bVar2 = false;
        }
      }
      else {
        pbVar9 = pbVar9 + 1;
        uVar4 = 1;
        bVar2 = true;
      }
      if ((ulong)(local_58 - local_48) < uVar4) {
                    /* try { // try from 00321d20 to 00321d38 has its CatchHandler @ 00321d6d */
        FUN_002ca600(&local_58,local_48,uVar4,1,1);
      }
      if (bVar2) {
        *(byte *)(local_50 + lVar3) = (byte)uVar8;
      }
      else {
        bVar5 = (byte)uVar8 & 0x3f | 0x80;
        bVar7 = (byte)(uVar8 >> 6);
        if (uVar8 < 0x800) {
          *(byte *)(local_50 + lVar3) = bVar7 | 0xc0;
          *(byte *)(local_50 + 1 + lVar3) = bVar5;
        }
        else {
          bVar7 = bVar7 & 0x3f | 0x80;
          bVar10 = (byte)(uVar8 >> 0xc);
          if (uVar8 < 0x10000) {
            *(byte *)(local_50 + lVar3) = bVar10 | 0xe0;
            *(byte *)(local_50 + 1 + lVar3) = bVar7;
            *(byte *)(local_50 + 2 + lVar3) = bVar5;
          }
          else {
            *(byte *)(local_50 + lVar3) = (byte)(uVar8 >> 0x12) | 0xf0;
            *(byte *)(local_50 + 1 + lVar3) = bVar10 & 0x3f | 0x80;
            *(byte *)(local_50 + 2 + lVar3) = bVar7;
            *(byte *)(local_50 + 3 + lVar3) = bVar5;
          }
        }
      }
      uVar11 = uVar11 - 1;
      local_48 = uVar4 + lVar3;
    } while (uVar11 != 0);
  }
  local_40[2] = local_48;
  *local_40 = local_58;
  local_40[1] = local_50;
  return;
}

