// FUN_006a68a0

void FUN_006a68a0(undefined8 param_1,ulong param_2)

{
  ulong uVar1;
  undefined1 *puVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 local_1050 [32];
  undefined8 local_1030;
  ulong local_50;
  undefined1 *local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_1030 = 0;
  uVar1 = param_2 - (param_2 >> 1);
  uVar5 = 250000;
  if (param_2 < 250000) {
    uVar5 = param_2;
  }
  if (uVar5 <= uVar1) {
    uVar5 = uVar1;
  }
  uVar3 = 0x30;
  if (0x30 < uVar5) {
    uVar3 = uVar5;
  }
  if (0x80 < uVar5) {
    uVar4 = uVar3 << 5;
    if (uVar1 >> 0x3b == 0 && uVar4 < 0x7ffffffffffffff9) {
      local_38 = param_1;
      puVar2 = (undefined1 *)(*(code *)PTR_malloc_00713ae0)(uVar4);
      if (puVar2 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(8,uVar4);
      }
      local_40 = 0;
      local_50 = uVar3;
      local_48 = puVar2;
      goto LAB_006a6962;
    }
    FUN_006517d0();
  }
  puVar2 = local_1050;
LAB_006a6962:
                    /* try { // try from 006a696d to 006a6974 has its CatchHandler @ 006a69a6 */
  FUN_006a77e0();
  if (0x80 < uVar5) {
    (*(code *)PTR_free_00713af8)(puVar2);
  }
  return;
}

