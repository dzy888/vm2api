// FUN_005bdba0

undefined1  [16] FUN_005bdba0(undefined8 param_1,undefined8 param_2,int *param_3,undefined8 param_4)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  char *pcVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  
  cVar1 = FUN_0064c760(&DAT_001597c0,8,param_1,param_2);
  uVar2 = 0;
  if (cVar1 != '\0') {
    uVar2 = FUN_0064c760(&DAT_001747ab,5,param_1,param_2);
  }
  cVar1 = FUN_0064c760(&DAT_001596b8,8,param_1,param_2);
  uVar3 = 1;
  if (cVar1 == '\0') {
    uVar3 = FUN_0064c760("neon",4,param_1,param_2);
  }
  switch(param_4) {
  case 3:
    uVar6 = (uint)(*(char *)((long)param_3 + 2) == 'w' && (short)*param_3 == 0x6f6c) * 3 - 1;
    break;
  case 4:
    if (*param_3 == 0x656e6f6e) {
      uVar6 = 0;
    }
    else {
      uVar6 = (uint)(*param_3 == 0x68676968) * 5 - 1;
    }
    break;
  case 5:
    uVar6 = -(uint)((char)param_3[1] != 'h' || *param_3 != 0x67696878) | 5;
    break;
  case 6:
    uVar6 = (uint)((short)param_3[1] == 0x6d75 && *param_3 == 0x6964656d) * 4 - 1;
    break;
  case 7:
    uVar6 = (uint)(*(int *)((long)param_3 + 3) == 0x6c616d69 && *param_3 == 0x696e696d) * 2 - 1;
    break;
  default:
    uVar6 = 0xffffffff;
  }
  cVar1 = (*(code *)PTR_FUN_00713d38)(uVar2,uVar3,uVar6);
  bVar4 = cVar1 - 1;
  if (bVar4 < 5) {
    uVar7 = *(undefined8 *)(&DAT_00193110 + (ulong)bVar4 * 8);
    pcVar5 = &DAT_00193138 + *(int *)(&DAT_00193138 + (ulong)bVar4 * 4);
  }
  else {
    pcVar5 = "medi";
    uVar7 = 6;
  }
  auVar8._8_8_ = uVar7;
  auVar8._0_8_ = pcVar5;
  return auVar8;
}

