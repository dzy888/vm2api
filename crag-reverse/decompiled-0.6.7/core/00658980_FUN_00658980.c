// FUN_00658980

undefined8 FUN_00658980(undefined8 param_1,long param_2,ushort *param_3,ulong param_4)

{
  byte bVar1;
  ushort uVar2;
  code *pcVar3;
  char cVar4;
  undefined8 uVar5;
  ushort *puVar6;
  ulong local_38;
  
  if ((param_4 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00658b29. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(param_2 + 0x18))(param_1,param_3,param_4 >> 1);
    return uVar5;
  }
  bVar1 = (byte)*param_3;
  if (bVar1 != 0) {
    pcVar3 = *(code **)(param_2 + 0x18);
    local_38 = 0;
    do {
      puVar6 = (ushort *)((long)param_3 + 1);
      if ((char)bVar1 < '\0') {
        if (bVar1 == 0x80) {
          uVar2 = *(ushort *)((long)param_3 + 1);
          cVar4 = (*pcVar3)(param_1,(byte *)((long)param_3 + 3),(ulong)uVar2);
          if (cVar4 != '\0') {
            return 1;
          }
          puVar6 = (ushort *)((long)param_3 + (ulong)uVar2 + 3);
        }
        else {
          if (bVar1 != 0xc0) {
            if ((bVar1 & 1) != 0) {
              puVar6 = (ushort *)((long)param_3 + 5);
            }
            if ((bVar1 & 2) != 0) {
              puVar6 = puVar6 + 1;
            }
            if ((bVar1 & 4) != 0) {
              puVar6 = puVar6 + 1;
            }
            if ((bVar1 & 8) != 0) {
              local_38 = (ulong)*puVar6;
              puVar6 = puVar6 + 1;
            }
            if ((bVar1 & 0x10) != 0) {
            }
          }
          cVar4 = (**(code **)(param_4 + 8 + local_38 * 0x10))
                            (*(undefined8 *)(param_4 + local_38 * 0x10));
          if (cVar4 != '\0') {
            return 1;
          }
          local_38 = local_38 + 1;
        }
      }
      else {
        cVar4 = (*pcVar3)(param_1,puVar6,(ulong)bVar1);
        if (cVar4 != '\0') {
          return 1;
        }
        puVar6 = (ushort *)((long)puVar6 + (ulong)bVar1);
      }
      bVar1 = (byte)*puVar6;
      param_3 = puVar6;
    } while (bVar1 != 0);
  }
  return 0;
}

