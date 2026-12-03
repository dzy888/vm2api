// FUN_004e1160

void FUN_004e1160(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  if ((((param_2[2] == 0) && (param_2[5] == 0)) && (param_2[8] == 0)) && (param_2[0xb] == 0)) {
    *param_1 = 0xffffffffffffffff;
    FUN_0027e280(param_2);
    return;
  }
  puVar2 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(9);
  if (puVar2 == (undefined8 *)0x0) {
                    /* try { // try from 004e123e to 004e124c has its CatchHandler @ 004e124f */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,9);
  }
  *puVar2 = 0x6e61747369737361;
  *(undefined1 *)(puVar2 + 1) = 0x74;
  param_1[8] = param_2[5];
  uVar1 = param_2[4];
  param_1[6] = param_2[3];
  param_1[7] = uVar1;
  uVar1 = param_2[7];
  param_1[0xc] = param_2[6];
  param_1[0xd] = uVar1;
  param_1[0xe] = param_2[8];
  param_1[0x11] = param_2[0xb];
  uVar1 = param_2[10];
  param_1[0xf] = param_2[9];
  param_1[0x10] = uVar1;
  *param_1 = 9;
  param_1[1] = puVar2;
  param_1[2] = 9;
  param_1[5] = param_2[2];
  uVar1 = param_2[1];
  param_1[3] = *param_2;
  param_1[4] = uVar1;
  param_1[9] = 0;
  param_1[10] = 8;
  param_1[0xb] = 0;
  return;
}

