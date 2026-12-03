// FUN_002f43b0

undefined8 FUN_002f43b0(long *param_1,long *param_2)

{
  byte *pbVar1;
  byte bVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  char cVar11;
  ulong uVar12;
  long *plVar13;
  long *plVar14;
  
  plVar3 = (long *)param_1[1];
  if ((long *)*param_1 != plVar3) {
    lVar4 = *(long *)(param_2[2] + 8);
    uVar5 = *(ulong *)(param_2[2] + 0x10);
    lVar6 = *param_2;
    lVar7 = param_2[1];
    plVar13 = (long *)*param_1;
    do {
      plVar14 = plVar13 + 2;
      *param_1 = (long)plVar14;
      lVar8 = *plVar13;
      uVar9 = plVar13[1];
      if (uVar9 == uVar5) {
        if (uVar5 < 0x10) {
          uVar12 = 0;
          do {
            if (uVar5 == uVar12) {
              return 1;
            }
            pbVar1 = (byte *)(lVar8 + uVar12);
            bVar2 = *(byte *)(lVar4 + uVar12);
            uVar12 = uVar12 + 1;
          } while ((byte)(((byte)(*pbVar1 + 0xbf) < 0x1a) << 5 | *pbVar1) ==
                   (byte)(((byte)(bVar2 + 0xbf) < 0x1a) << 5 | bVar2));
        }
        else {
          cVar11 = FUN_0021aa80(lVar8,uVar5,lVar4,uVar5);
          if (cVar11 != '\0') {
            return 1;
          }
        }
      }
      if (uVar9 == *(ulong *)(lVar7 + 0x10)) {
        lVar10 = *(long *)(lVar7 + 8);
        if (uVar9 < 0x10) {
          uVar12 = 0;
          do {
            if (uVar9 == uVar12) {
              return 1;
            }
            pbVar1 = (byte *)(lVar8 + uVar12);
            bVar2 = *(byte *)(lVar10 + uVar12);
            uVar12 = uVar12 + 1;
          } while ((byte)(((byte)(*pbVar1 + 0xbf) < 0x1a) << 5 | *pbVar1) ==
                   (byte)(((byte)(bVar2 + 0xbf) < 0x1a) << 5 | bVar2));
        }
        else {
          cVar11 = FUN_0021aa80(lVar8,uVar9,lVar10,uVar9);
          if (cVar11 != '\0') {
            return 1;
          }
        }
      }
      if (uVar9 == *(ulong *)(lVar6 + 0x10)) {
        lVar10 = *(long *)(lVar6 + 8);
        if (uVar9 < 0x10) {
          uVar12 = 0;
          do {
            if (uVar9 == uVar12) {
              return 1;
            }
            pbVar1 = (byte *)(lVar8 + uVar12);
            bVar2 = *(byte *)(lVar10 + uVar12);
            uVar12 = uVar12 + 1;
          } while ((byte)(((byte)(*pbVar1 + 0xbf) < 0x1a) << 5 | *pbVar1) ==
                   (byte)(((byte)(bVar2 + 0xbf) < 0x1a) << 5 | bVar2));
        }
        else {
          cVar11 = FUN_0021aa80(lVar8,uVar9,lVar10,uVar9);
          if (cVar11 != '\0') {
            return 1;
          }
        }
      }
      plVar13 = plVar14;
    } while (plVar14 != plVar3);
  }
  return 0;
}

