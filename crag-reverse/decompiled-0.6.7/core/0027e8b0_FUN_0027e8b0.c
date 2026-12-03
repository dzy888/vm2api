// FUN_0027e8b0

void FUN_0027e8b0(long *param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong local_d0;
  ulong *local_c8;
  code *local_c0;
  long local_a8;
  long local_a0;
  uint local_90;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
                    /* try { // try from 0027e8c7 to 0027e939 has its CatchHandler @ 0027e9cd */
  FUN_006c1660(&local_c8,lVar1,lVar2);
  if ((int)local_c8 == 2) {
    if ((1 < ((uint)local_c0 & 3) - 2) && (((ulong)local_c0 & 3) != 0)) {
      (**(code **)(local_c0 + 0x17))(local_c0 + -1);
    }
  }
  else if ((((local_90 & 0xf000) == 0xc000) && (local_a8 == param_1[3])) && (local_a0 == param_1[4])
          ) {
    uVar3 = FUN_006ce760(lVar1,lVar2);
    if (uVar3 != 0) {
      local_c8 = &local_d0;
      local_c0 = FUN_0065fef0;
                    /* try { // try from 0027e95a to 0027e96a has its CatchHandler @ 0027e9a5 */
      local_d0 = uVar3;
      FUN_006ce4f0(&DAT_00168b92,&local_c8);
      if ((1 < ((uint)local_d0 & 3) - 2) && ((local_d0 & 3) != 0)) {
                    /* try { // try from 0027e986 to 0027e988 has its CatchHandler @ 0027e9cd */
        (**(code **)(local_d0 + 0x17))(local_d0 - 1);
      }
    }
  }
  if (*param_1 != 0) {
    (*(code *)PTR_free_00713af8)(lVar1);
  }
  return;
}

