// FUN_00213040

undefined4 FUN_00213040(byte *param_1,long param_2,uint *param_3)

{
  byte bVar1;
  uint unaff_EBX;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  
  pbVar4 = param_1;
  while (pbVar3 = pbVar4, pbVar3 != param_1 + param_2) {
    bVar1 = *pbVar3;
    uVar6 = (uint)bVar1;
    if ((char)bVar1 < '\0') {
      uVar5 = bVar1 & 0x1f;
      unaff_EBX = pbVar3[1] & 0x3f;
      if (bVar1 < 0xe0) {
        pbVar4 = pbVar3 + 2;
        uVar6 = uVar5 << 6 | unaff_EBX;
      }
      else {
        unaff_EBX = unaff_EBX << 6;
        uVar6 = pbVar3[2] & 0x3f | unaff_EBX;
        if (bVar1 < 0xf0) {
          pbVar4 = pbVar3 + 3;
          uVar6 = uVar6 | uVar5 << 0xc;
        }
        else {
          pbVar4 = pbVar3 + 4;
          uVar6 = pbVar3[3] & 0x3f | uVar6 << 6 | (bVar1 & 7) << 0x12;
        }
      }
    }
    else {
      pbVar4 = pbVar3 + 1;
    }
    auVar7._0_4_ = -(uint)(uVar6 == *param_3);
    auVar7._4_4_ = -(uint)(uVar6 == param_3[1]);
    auVar7._8_4_ = -(uint)(uVar6 == param_3[2]);
    auVar7._12_4_ = -(uint)(uVar6 == param_3[3]);
    iVar2 = movmskps(unaff_EBX,auVar7);
    if ((((iVar2 != 0) || (param_3[4] == uVar6)) || (param_3[5] == uVar6)) ||
       (unaff_EBX = 0, param_3[6] == uVar6)) break;
  }
  return CONCAT31((int3)(param_3[4] >> 8),pbVar3 != param_1 + param_2);
}

