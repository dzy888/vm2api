// FUN_006e2a20

void FUN_006e2a20(ulong *param_1,ulong param_2,undefined4 param_3,undefined8 param_4)

{
  ulong uVar1;
  long lVar2;
  ulong extraout_RDX;
  
  uVar1 = FUN_006dcf10(param_4);
  lVar2 = extraout_RDX + 0x240;
  if ((uVar1 & 1) != 0) {
    lVar2 = extraout_RDX + 0x338;
  }
  if (*(int *)(lVar2 + 0x90) == -1) {
                    /* try { // try from 006e2a86 to 006e2a99 has its CatchHandler @ 006e2a9c */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9a0(&DAT_0018e532,0x73,param_4);
  }
  param_1[0xc] = param_2;
  *(undefined4 *)(param_1 + 0xd) = param_3;
  *param_1 = uVar1;
  param_1[1] = extraout_RDX;
  param_1[2] = 2;
  return;
}

