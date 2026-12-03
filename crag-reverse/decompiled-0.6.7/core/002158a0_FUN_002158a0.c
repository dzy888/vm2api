// FUN_002158a0

long FUN_002158a0(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long local_88;
  long local_78;
  long local_70;
  undefined8 local_68;
  long local_60;
  undefined8 local_58;
  undefined1 local_50;
  byte local_48;
  char cStack_47;
  int local_40 [2];
  long local_38;
  long local_30;
  
  if (param_1 != 0) {
    local_88 = 0;
    local_68 = 0;
    local_58 = 0x2600000026;
    local_50 = 1;
    local_48 = 1;
    cStack_47 = '\0';
    local_78 = param_1;
    local_70 = param_2;
    local_60 = param_2;
    do {
      lVar2 = local_78;
      FUN_006367b0(local_40,&local_78);
      if (local_40[0] == 1) {
        uVar3 = local_38 - local_88;
        lVar1 = local_30;
      }
      else {
        if (cStack_47 != '\0') {
          return 0;
        }
        cStack_47 = '\x01';
        uVar3 = param_2 - local_88;
        lVar1 = local_88;
        lVar2 = local_78;
        if ((param_2 != local_88 | local_48) != 1) {
          return 0;
        }
      }
      if ((9 < uVar3) &&
         (plVar4 = (long *)(lVar2 + local_88),
         (short)plVar4[1] == 0x3d6b && *plVar4 == 0x63615f7265666564)) {
        return (long)plVar4 + 10;
      }
      local_88 = lVar1;
    } while (cStack_47 == '\0');
  }
  return 0;
}

