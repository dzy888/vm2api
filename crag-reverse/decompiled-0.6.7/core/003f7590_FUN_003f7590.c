// FUN_003f7590

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003f7590(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x1d);
  uVar1 = _UNK_0016e80f;
  if (puVar2 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x1d);
  }
  *(ulong *)((long)puVar2 + 0xd) = CONCAT53(_UNK_0016e80a,_DAT_0016e807);
  *(undefined8 *)((long)puVar2 + 0x15) = uVar1;
  uVar1 = CONCAT35(_DAT_0016e807,_UNK_0016e802);
  *puVar2 = _DAT_0016e7fa;
  puVar2[1] = uVar1;
  *param_1 = 0x1d;
  param_1[1] = puVar2;
  param_1[2] = 0x1d;
  return;
}

