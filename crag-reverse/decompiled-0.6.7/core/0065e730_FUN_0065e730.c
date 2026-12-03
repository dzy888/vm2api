// FUN_0065e730

void FUN_0065e730(long *param_1,long *param_2)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  char *pcVar9;
  
  uVar4 = param_2[1];
  if (uVar4 == 0) {
    *param_1 = 0;
    return;
  }
  lVar5 = *param_2;
  uVar6 = 0;
  do {
    bVar1 = *(byte *)(lVar5 + uVar6);
    uVar8 = (ulong)bVar1;
    uVar7 = uVar6 + 1;
    if ((char)bVar1 < '\0') {
      cVar2 = (&DAT_001795cb)[uVar8];
      if (cVar2 == '\x04') {
        pcVar9 = (char *)(lVar5 + uVar7);
        if (uVar4 <= uVar7) {
          pcVar9 = "";
        }
        cVar2 = *pcVar9;
        if (uVar8 == 0xf0) {
          if (0x2f < (byte)(cVar2 + 0x70U)) break;
        }
        else if (bVar1 == 0xf4) {
          if (-0x71 < cVar2) break;
        }
        else if ((2 < (byte)(bVar1 + 0xf)) || (-0x41 < cVar2)) break;
        uVar7 = uVar6 + 2;
        pcVar9 = (char *)(lVar5 + 2 + uVar6);
        if (uVar4 <= uVar7) {
          pcVar9 = "";
        }
        if (-0x41 < *pcVar9) break;
        uVar7 = uVar6 + 3;
        pcVar9 = (char *)(lVar5 + 3 + uVar6);
        if (uVar4 <= uVar7) {
          pcVar9 = "";
        }
        if (-0x41 < *pcVar9) break;
        uVar7 = uVar6 + 4;
      }
      else if (cVar2 == '\x03') {
        pcVar9 = (char *)(lVar5 + uVar7);
        if (uVar4 <= uVar7) {
          pcVar9 = "";
        }
        bVar3 = *pcVar9;
        if (uVar8 == 0xe0) {
          if ((bVar3 & 0xe0) != 0xa0) break;
        }
        else if (bVar1 == 0xed) {
          if (-0x61 < (char)bVar3) break;
        }
        else if (((0xb < (byte)(bVar1 + 0x1f)) && ((bVar1 & 0xfe) != 0xee)) || (-0x41 < (char)bVar3)
                ) break;
        uVar7 = uVar6 + 2;
        pcVar9 = (char *)(lVar5 + 2 + uVar6);
        if (uVar4 <= uVar7) {
          pcVar9 = "";
        }
        if (-0x41 < *pcVar9) break;
        uVar7 = uVar6 + 3;
      }
      else {
        if (cVar2 != '\x02') break;
        pcVar9 = (char *)(lVar5 + uVar7);
        if (uVar4 <= uVar7) {
          pcVar9 = "";
        }
        if (-0x41 < *pcVar9) break;
        uVar7 = uVar6 + 2;
      }
    }
    uVar6 = uVar7;
    uVar7 = uVar6;
  } while (uVar6 < uVar4);
  *param_2 = lVar5 + uVar7;
  param_2[1] = uVar4 - uVar7;
  *param_1 = lVar5;
  param_1[1] = uVar6;
  param_1[2] = lVar5 + uVar6;
  param_1[3] = uVar7 - uVar6;
  return;
}

