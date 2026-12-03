// FUN_0057b450

undefined1  [16] FUN_0057b450(long *param_1,long param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  
  if (param_3 != 0) {
    auVar4._8_8_ = 8;
    auVar4._0_8_ = &DAT_001597b0;
    return auVar4;
  }
  cVar2 = FUN_005776f0(param_1,param_2,8);
  if (cVar2 != '\0') {
    auVar5._8_8_ = 7;
    auVar5._0_8_ = "refu";
    return auVar5;
  }
  if (param_2 != 10 || param_1 == (long *)0x0) {
    auVar7._8_8_ = 8;
    auVar7._0_8_ = &DAT_00159900;
    return auVar7;
  }
  bVar1 = (short)param_1[1] == 0x534e;
  pcVar3 = &DAT_00159900;
  if (bVar1 && *param_1 == 0x454b4f545f58414d) {
    pcVar3 = "max_tokens";
  }
  auVar6._8_8_ = (ulong)(bVar1 && *param_1 == 0x454b4f545f58414d) * 2 + 8;
  auVar6._0_8_ = pcVar3;
  return auVar6;
}

