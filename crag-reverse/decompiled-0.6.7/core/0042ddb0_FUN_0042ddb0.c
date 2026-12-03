// FUN_0042ddb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042ddb0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x2d);
  uVar1 = _UNK_0016f0da;
  if (puVar2 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x2d);
  }
  *(ulong *)((long)puVar2 + 0x1d) = CONCAT53(_UNK_0016f0d5,_DAT_0016f0d2);
  *(undefined8 *)((long)puVar2 + 0x25) = uVar1;
  uVar1 = CONCAT35(_DAT_0016f0d2,_UNK_0016f0cd);
  puVar2[2] = _DAT_0016f0c5;
  puVar2[3] = uVar1;
  uVar1 = _UNK_0016f0bd;
  *puVar2 = _DAT_0016f0b5;
  puVar2[1] = uVar1;
  *param_1 = 0x2d;
  param_1[1] = puVar2;
  param_1[2] = 0x2d;
  return;
}

