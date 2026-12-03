// FUN_00562250

short * FUN_00562250(char *param_1,short *param_2)

{
  char cVar1;
  short *psVar2;
  short *psVar3;
  ulong uVar4;
  uint uVar5;
  bool bVar6;
  char *local_118;
  short *local_110;
  undefined8 local_108;
  char *local_e0;
  short *local_d8;
  undefined1 local_d0;
  undefined7 uStack_cf;
  undefined4 local_a8;
  undefined1 local_30 [24];
  
  if (param_2 == (short *)0x0) {
    bVar6 = false;
  }
  else {
    bVar6 = *param_1 == '/';
  }
  local_d0 = 0xff;
  local_a8 = CONCAT22(CONCAT11(local_a8._3_1_,bVar6),0x201);
  local_e0 = param_1;
  local_d8 = param_2;
  FUN_0069c450(&local_118,&local_e0);
  if ((char)local_118 == '\t') {
    FUN_0065a6a0(&local_e0,local_110,local_108);
    if ((char)local_e0 == '\0') {
      if (((CONCAT71(uStack_cf,local_d0) < 3) || (CONCAT71(uStack_cf,local_d0) == 3)) ||
         ((char)local_d8[1] != '_' || *local_d8 != 0x7377)) {
        local_d8 = (short *)&LAB_006d3130;
        local_118 = param_1;
        local_110 = param_2;
        local_e0 = (char *)&local_118;
        FUN_00651c70(local_30,&DAT_00168eb9,&local_e0);
        psVar3 = (short *)FUN_006d4f60(0x29,local_30);
      }
      else {
        FUN_006c1660(&local_e0,param_1,param_2);
        psVar2 = local_d8;
        if ((int)local_e0 == 2) {
          uVar4 = (ulong)local_d8 & 3;
          uVar5 = (uint)local_d8 & 3;
          switch(uVar5) {
          case 0:
            cVar1 = (char)local_d8[8];
            break;
          case 1:
            cVar1 = *(char *)((long)local_d8 + 0x1f);
            break;
          case 2:
                    /* try { // try from 00562412 to 00562414 has its CatchHandler @ 00562457 */
            cVar1 = (**(code **)(PTR_PTR_00715df0 + 8))((ulong)local_d8 >> 0x20);
            break;
          case 3:
            cVar1 = (char)((ulong)local_d8 >> 0x20);
          }
          if (cVar1 == '\0') {
            psVar3 = (short *)0x0;
            if ((1 < uVar5 - 2) && (uVar4 != 0)) {
              (**(code **)((long)psVar2 + 0x17))((long)psVar2 + -1);
              psVar3 = (short *)0x0;
            }
          }
          else {
            psVar3 = psVar2;
          }
        }
        else if ((local_a8 & 0xf000) == 0x4000) {
          uVar4 = FUN_006cf280(param_1,param_2,0x1c0);
          if (uVar4 != 0) {
            if ((1 < ((uint)uVar4 & 3) - 2) && ((uVar4 & 3) != 0)) {
              (**(code **)(uVar4 + 0x17))(uVar4 - 1);
            }
          }
          psVar3 = (short *)FUN_006ce970(param_1,param_2);
        }
        else {
          psVar3 = (short *)FUN_006ce760(param_1,param_2);
        }
      }
      return psVar3;
    }
  }
  psVar2 = (short *)FUN_006ba2c0(0x29,"invalid session tmpfs path",0x1a);
  return psVar2;
}

