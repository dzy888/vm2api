// FUN_006bde40

ulong FUN_006bde40(long param_1,undefined8 *param_2,undefined8 param_3,ulong param_4)

{
  undefined8 uVar1;
  long lVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  ulong uVar6;
  byte bVar7;
  long lVar8;
  long lVar9;
  bool bVar10;
  undefined8 local_68;
  long lStack_60;
  undefined1 *local_58;
  undefined8 *local_50;
  undefined *local_48;
  undefined8 local_40;
  undefined1 local_31;
  
  lVar8 = *(long *)(param_1 + 8);
  lVar9 = *(long *)(param_1 + 0x10);
  bVar3 = (**(code **)(param_2[1] + 0x18))(*param_2,"[",1);
  if (lVar9 != 0) {
    bVar7 = 1;
    bVar10 = bVar3 == 0;
    bVar3 = bVar7;
    if (bVar10) {
      if ((*(byte *)((long)param_2 + 0x12) & 0x80) == 0) {
        bVar3 = FUN_006bc530(lVar8,param_2);
      }
      else {
        uVar1 = *param_2;
        lVar2 = param_2[1];
        cVar4 = (**(code **)(lVar2 + 0x18))(uVar1,&DAT_0018d314,1);
        if (cVar4 == '\0') {
          local_31 = 1;
          local_58 = &local_31;
          local_40 = param_2[2];
          local_50 = &local_68;
          local_48 = &DAT_0070ea08;
          local_68 = uVar1;
          lStack_60 = lVar2;
          cVar4 = FUN_006bc530(lVar8,&local_50);
          if (cVar4 == '\0') {
            bVar3 = (**(code **)(local_48 + 0x18))(local_50,",\n",2);
          }
        }
      }
    }
    if (lVar9 != 1) {
      lVar9 = lVar9 + -1;
      do {
        lVar8 = lVar8 + 1;
        bVar7 = bVar3 & 1;
        bVar3 = 1;
        if (bVar7 == 0) {
          if ((*(byte *)((long)param_2 + 0x12) & 0x80) == 0) {
            uVar5 = (**(code **)(param_2[1] + 0x18))(*param_2,", ",2);
            param_4 = (ulong)uVar5;
            bVar3 = 1;
            if ((char)uVar5 == '\0') {
              bVar3 = FUN_006bc530(lVar8,param_2);
            }
          }
          else {
            local_31 = 1;
            local_68 = *param_2;
            lStack_60 = param_2[1];
            local_58 = &local_31;
            local_40 = param_2[2];
            local_50 = &local_68;
            local_48 = &DAT_0070ea08;
            cVar4 = FUN_006bc530(lVar8,&local_50);
            if (cVar4 == '\0') {
              bVar3 = (**(code **)(local_48 + 0x18))(local_50,",\n",2);
            }
            else {
              bVar3 = 1;
            }
          }
        }
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
    }
  }
  uVar6 = CONCAT71((int7)(param_4 >> 8),1);
  if (bVar3 == 0) {
    uVar5 = (**(code **)(param_2[1] + 0x18))(*param_2,"]",1);
    uVar6 = (ulong)uVar5;
  }
  return uVar6 & 0xffffffff;
}

