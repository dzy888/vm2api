// FUN_00680030

ulong FUN_00680030(undefined8 *param_1,ulong param_2)

{
  long lVar1;
  char cVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 unaff_R14;
  ulong local_40;
  int local_34;
  
  lVar1 = param_1[4];
  if (lVar1 != 0) {
    cVar2 = FUN_00658b40(lVar1,"\'",1);
    uVar4 = CONCAT71((int7)((ulong)unaff_R14 >> 8),1);
    if (cVar2 != '\0') goto LAB_006800a0;
    if (param_2 == 0) {
      uVar4 = FUN_00658b40(lVar1,"_",1);
      return uVar4;
    }
    uVar5 = *(uint *)(param_1 + 5) - param_2;
    if (param_2 <= *(uint *)(param_1 + 5)) {
      if (uVar5 < 0x1a) {
        local_34 = (int)uVar5 + 0x61;
        uVar3 = FUN_00660c50(&local_34,lVar1);
      }
      else {
        cVar2 = FUN_00658b40(lVar1,"_",1);
        if (cVar2 != '\0') goto LAB_006800a0;
        local_40 = uVar5;
        uVar3 = FUN_00660b60(&local_40,lVar1);
      }
      uVar4 = (ulong)uVar3;
      goto LAB_006800a0;
    }
    cVar2 = FUN_00658b40(lVar1,&DAT_00153c80,0x10);
    if (cVar2 != '\0') goto LAB_006800a0;
    *param_1 = 0;
    *(undefined1 *)(param_1 + 1) = 0;
  }
  uVar4 = 0;
LAB_006800a0:
  return uVar4 & 0xffffffff;
}

