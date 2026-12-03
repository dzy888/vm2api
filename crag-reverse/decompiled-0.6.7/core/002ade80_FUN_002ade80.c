// FUN_002ade80

void FUN_002ade80(undefined8 param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 local_1028 [512];
  
  puVar3 = local_1028;
  local_1028[0] = 0;
  uVar4 = param_2 - (param_2 >> 1);
  uVar5 = 0x51615;
  if (param_2 < 0x51615) {
    uVar5 = param_2;
  }
  if (uVar5 <= uVar4) {
    uVar5 = uVar4;
  }
  uVar2 = 0x30;
  if (0x30 < uVar5) {
    uVar2 = uVar5;
  }
  if (0xaa < uVar5) {
    if (0x555555555555555 < uVar4) {
      uVar2 = FUN_006517d0();
    }
    lVar1 = uVar2 * 0x18;
    if (lVar1 == 0) {
      puVar3 = (undefined8 *)&DAT_00000008;
    }
    else {
      puVar3 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(lVar1);
      if (puVar3 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(8,lVar1);
      }
    }
  }
                    /* try { // try from 002adf5c to 002adf63 has its CatchHandler @ 002adf87 */
  FUN_002b8920();
  if (0xaa < uVar5) {
    (*(code *)PTR_free_00713af8)(puVar3);
  }
  return;
}

