// FUN_00605d70

undefined8 FUN_00605d70(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  long extraout_RDX;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  bool bVar12;
  
  FUN_00212ad0();
  if ((param_2 < (byte *)0x4000001) && (extraout_RDX != 0)) {
    pbVar1 = param_1 + (long)param_2;
    if (param_2 != (byte *)0x0) {
      pbVar4 = param_1;
      do {
        bVar2 = *pbVar4;
        uVar11 = (uint)bVar2;
        if ((char)bVar2 < '\0') {
          uVar6 = bVar2 & 0x1f;
          pbVar8 = pbVar4 + 1;
          if (bVar2 < 0xe0) {
            pbVar4 = pbVar4 + 2;
            uVar11 = uVar6 << 6 | *pbVar8 & 0x3f;
          }
          else {
            uVar11 = pbVar4[2] & 0x3f | (*pbVar8 & 0x3f) << 6;
            if (bVar2 < 0xf0) {
              pbVar4 = pbVar4 + 3;
              uVar11 = uVar11 | uVar6 << 0xc;
            }
            else {
              pbVar8 = pbVar4 + 3;
              pbVar4 = pbVar4 + 4;
              uVar11 = *pbVar8 & 0x3f | uVar11 << 6 | (bVar2 & 7) << 0x12;
            }
          }
        }
        else {
          pbVar4 = pbVar4 + 1;
        }
        if (uVar11 - 0x7f < 0x21 || uVar11 < 0x20) {
          if (0xd < uVar11) {
            return 0;
          }
          if ((0x2600U >> (uVar11 & 0x1f) & 1) == 0) {
            return 0;
          }
        }
      } while (pbVar4 != pbVar1);
    }
    pbVar8 = (byte *)0x0;
    bVar12 = false;
    pbVar4 = param_1;
    pbVar10 = (byte *)0x0;
    do {
      pbVar5 = pbVar4;
      if (bVar12) {
        return 1;
      }
      do {
        pbVar9 = pbVar8;
        bVar12 = pbVar5 == pbVar1;
        if (bVar12) {
          pbVar8 = pbVar9;
          pbVar7 = pbVar10;
          pbVar9 = param_2;
          pbVar4 = pbVar1;
          break;
        }
        bVar2 = *pbVar5;
        uVar11 = (uint)bVar2;
        if ((char)bVar2 < '\0') {
          uVar6 = bVar2 & 0x1f;
          if (bVar2 < 0xe0) {
            pbVar4 = pbVar5 + 2;
            uVar11 = uVar6 << 6 | pbVar5[1] & 0x3f;
          }
          else {
            uVar11 = pbVar5[2] & 0x3f | (pbVar5[1] & 0x3f) << 6;
            if (bVar2 < 0xf0) {
              pbVar4 = pbVar5 + 3;
              uVar11 = uVar11 | uVar6 << 0xc;
            }
            else {
              pbVar4 = pbVar5 + 4;
              uVar11 = pbVar5[3] & 0x3f | uVar11 << 6 | (bVar2 & 7) << 0x12;
            }
          }
        }
        else {
          pbVar4 = pbVar5 + 1;
        }
        pbVar8 = pbVar4 + ((long)pbVar9 - (long)pbVar5);
        pbVar7 = pbVar8;
        if (uVar11 == 0xd) {
          break;
        }
        pbVar5 = pbVar4;
      } while (uVar11 != 10);
      cVar3 = FUN_006101c0(param_1 + (long)pbVar10,(long)pbVar9 - (long)pbVar10);
      pbVar10 = pbVar7;
    } while (cVar3 == '\0');
  }
  return 0;
}

