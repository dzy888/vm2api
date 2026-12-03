// FUN_00659530

bool FUN_00659530(undefined8 *param_1,int param_2,char *param_3,long param_4,undefined8 param_5,
                 long param_6)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  char cVar4;
  undefined1 uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  ushort uVar11;
  uint uVar12;
  ushort uVar13;
  ushort uVar14;
  uint uVar15;
  
  uVar15 = *(uint *)(param_1 + 2);
  uVar8 = 0x2d;
  if (param_2 != 0) {
    uVar8 = -(uint)((uVar15 & 0x200000) == 0) | 0x2b;
  }
  uVar9 = 1;
  if (param_2 != 0) {
    uVar9 = (ulong)((uVar15 & 0x200000) >> 0x15);
  }
  uVar9 = uVar9 + param_6;
  if ((uVar15 & 0x800000) == 0) {
    param_3 = (char *)0x0;
    uVar13 = *(ushort *)((long)param_1 + 0x14);
    if (uVar9 < uVar13) {
LAB_00659607:
      if ((uVar15 & 0x1000000) == 0) {
        uVar10 = (uint)uVar13 - (int)uVar9;
        switch(uVar15 >> 0x1d & 3) {
        case 0:
          uVar6 = 0;
          break;
        default:
          uVar6 = uVar10;
          break;
        case 2:
          uVar6 = (uVar10 & 0xffff) >> 1;
        }
        uVar1 = *param_1;
        lVar2 = param_1[1];
        uVar12 = uVar6 + 1;
        do {
          uVar11 = (short)uVar12 - 1;
          uVar12 = (uint)uVar11;
          if (uVar11 == 0) {
            cVar4 = FUN_00659a80(uVar1,lVar2,uVar8,param_3,param_4);
            if (cVar4 != '\0') {
              return true;
            }
            cVar4 = (**(code **)(lVar2 + 0x18))(uVar1,param_5,param_6);
            if (cVar4 != '\0') {
              return true;
            }
            uVar11 = (short)uVar10 - (short)uVar6;
            uVar14 = 0xffff;
            goto LAB_00659760;
          }
          cVar4 = (**(code **)(lVar2 + 0x20))(uVar1,uVar15 & 0x1fffff);
        } while (cVar4 == '\0');
      }
      else {
        uVar1 = param_1[2];
        *(uint *)(param_1 + 2) = (uint)uVar1 & 0x9fe00000 | 0x20000030;
        uVar3 = *param_1;
        lVar2 = param_1[1];
        cVar4 = FUN_00659a80(uVar3,lVar2,uVar8,param_3,param_4);
        if (cVar4 != '\0') {
          return true;
        }
        uVar15 = ((uint)uVar13 - (int)uVar9) + 1;
        do {
          uVar13 = (short)uVar15 - 1;
          uVar15 = (uint)uVar13;
          if (uVar13 == 0) {
            cVar4 = (**(code **)(lVar2 + 0x18))(uVar3,param_5,param_6);
            if (cVar4 == '\0') {
              param_1[2] = uVar1;
              return false;
            }
            return true;
          }
          cVar4 = (**(code **)(lVar2 + 0x20))(uVar3,0x30);
        } while (cVar4 == '\0');
      }
      return true;
    }
  }
  else {
    uVar7 = 0;
    if ((param_4 != 0) && (uVar7 = (ulong)(-0x41 < *param_3), param_4 != 1)) {
      uVar7 = uVar7 + (-0x41 < param_3[1]);
    }
    uVar9 = uVar9 + uVar7;
    uVar13 = *(ushort *)((long)param_1 + 0x14);
    if (uVar9 < uVar13) goto LAB_00659607;
  }
  uVar1 = *param_1;
  lVar2 = param_1[1];
  cVar4 = FUN_00659a80(uVar1,lVar2,uVar8,param_3,param_4);
  if (cVar4 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x006595d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(lVar2 + 0x18))(uVar1,param_5,param_6);
    return (bool)uVar5;
  }
  return true;
  while( true ) {
    cVar4 = (**(code **)(lVar2 + 0x20))(uVar1,uVar15 & 0x1fffff);
    uVar14 = uVar14 + 1;
    if (cVar4 != '\0') break;
LAB_00659760:
    if ((ushort)(uVar14 + (((short)uVar6 + (short)uVar9) - uVar13)) == -1) {
      uVar14 = uVar11;
      break;
    }
  }
  return uVar14 < uVar11;
}

