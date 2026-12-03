// FUN_003f7ab0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003f7ab0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x36);
  uVar1 = _UNK_0016e965;
  if (puVar2 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x36);
  }
  puVar2[4] = _DAT_0016e95d;
  puVar2[5] = uVar1;
  uVar1 = _UNK_0016e955;
  puVar2[2] = _DAT_0016e94d;
  puVar2[3] = uVar1;
  uVar1 = _UNK_0016e945;
  *puVar2 = _DAT_0016e93d;
  puVar2[1] = uVar1;
  *(undefined8 *)((long)puVar2 + 0x2e) = 0x7463656a626f2027;
  *param_1 = 0x36;
  param_1[1] = puVar2;
  param_1[2] = 0x36;
  return;
}

