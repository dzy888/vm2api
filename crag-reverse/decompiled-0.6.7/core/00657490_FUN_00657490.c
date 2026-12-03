// FUN_00657490

uint FUN_00657490(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_3 < 0x20 && param_2 < 0xd) {
    uVar1 = param_3 << 4 | param_2 << 9 | (uint)(byte)(&DAT_00178252)[param_1 % 400];
    if (""[uVar1 >> 3] != 0) {
      uVar2 = uVar1 + ""[uVar1 >> 3] * -8 | param_1 << 0xd;
    }
  }
  return uVar2;
}

