// FUN_005dd970

void FUN_005dd970(undefined8 *param_1,long param_2,ulong param_3,undefined8 param_4,ulong param_5)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  byte *pbVar4;
  ulong uVar5;
  byte *pbVar6;
  char local_68 [8];
  ulong local_60;
  long local_58;
  byte *local_50;
  ulong local_48;
  undefined8 local_40;
  ulong local_38;
  undefined8 local_30;
  undefined1 local_28;
  
  if (param_5 <= param_3) {
    iVar2 = (*(code *)PTR_bcmp_00713b08)(param_4,param_2,param_5);
    if ((iVar2 == 0) && (param_3 = param_3 - param_5, param_3 != 0)) {
      pbVar6 = (byte *)(param_2 + param_5);
      local_40 = 0;
      local_28 = 1;
      local_30 = 0x2f0000002f;
      local_50 = pbVar6;
      local_48 = param_3;
      local_38 = param_3;
      FUN_006367b0(local_68,&local_50);
      if (local_68[0] == '\0') {
        pbVar4 = (byte *)0x1;
        lVar3 = 0;
        local_60 = param_3;
      }
      else {
        lVar3 = param_3 - local_58;
        pbVar4 = pbVar6 + local_58;
      }
      if ((0xffffffffffffff7f < local_60 - 0x81) &&
         (((byte)(*pbVar6 - 0x30) < 10 || ((byte)((*pbVar6 & 0xdf) + 0xbf) < 0x1a)))) {
        uVar5 = 0;
        do {
          bVar1 = pbVar6[uVar5];
          if (((9 < (byte)(bVar1 - 0x30)) && (0x19 < (byte)((bVar1 & 0xdf) + 0xbf))) &&
             ((0x32 < bVar1 - 0x2d ||
              ((0x4000000000003U >> ((ulong)(bVar1 - 0x2d) & 0x3f) & 1) == 0)))) goto LAB_005dd99c;
          uVar5 = uVar5 + 1;
        } while (local_60 != uVar5);
        if (local_60 < 0x41) {
          *param_1 = pbVar6;
          param_1[1] = local_60;
          param_1[2] = pbVar4;
          param_1[3] = lVar3;
          return;
        }
      }
    }
  }
LAB_005dd99c:
  *param_1 = 0;
  return;
}

