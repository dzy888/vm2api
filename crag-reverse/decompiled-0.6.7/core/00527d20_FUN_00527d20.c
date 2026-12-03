// FUN_00527d20

void FUN_00527d20(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  
  lVar4 = (*(code *)PTR_calloc_00713b38)(0x2000,1);
  if (lVar4 == 0) {
                    /* try { // try from 00527e3e to 00527e4c has its CatchHandler @ 00527e4f */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x2000);
  }
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar3;
  *param_1 = uVar1;
  param_1[1] = uVar2;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[4] = 3;
  param_1[6] = lVar4;
  param_1[7] = 0x2000;
  param_1[0x16] = 0;
  param_1[0x17] = 1;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x27] = "agy_tui_bridge_v";
  param_1[0x28] = 0x11;
  param_1[0x1a] = 8;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x24] = 0xffffffffffffffff;
  param_1[0xe] = 2;
  param_1[0x12] = 2;
  param_1[0x1d] = 8;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0x2000000;
  param_1[0x20] = 0;
  param_1[0x21] = 8;
  param_1[10] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  *(undefined2 *)(param_1 + 0x2a) = 1;
  param_1[0x29] = 0;
  param_1[0xc] = 0;
  return;
}

