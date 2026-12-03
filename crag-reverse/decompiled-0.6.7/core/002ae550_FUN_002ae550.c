// FUN_002ae550

void FUN_002ae550(undefined8 param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 *puVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined1 auStack_1028 [4096];
  
  uVar2 = param_2 - (param_2 >> 1);
  uVar5 = 500000;
  if (param_2 < 500000) {
    uVar5 = param_2;
  }
  if (uVar5 <= uVar2) {
    uVar5 = uVar2;
  }
  uVar1 = 0x30;
  if (0x30 < uVar5) {
    uVar1 = uVar5;
  }
  if (0x100 < uVar5) {
    uVar4 = uVar1 << 4;
    if (uVar2 >> 0x3c == 0 && uVar4 < 0x7ffffffffffffff9) {
      auVar6 = (*(code *)PTR_malloc_00713ae0)(uVar4);
      puVar3 = auVar6._0_8_;
      if (puVar3 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(8,uVar4,auVar6._8_8_,uVar1);
      }
      goto LAB_002ae5ee;
    }
    FUN_006517d0();
  }
  puVar3 = auStack_1028;
LAB_002ae5ee:
                    /* try { // try from 002ae5f9 to 002ae600 has its CatchHandler @ 002ae631 */
  FUN_002bb240();
  if (0x100 < uVar5) {
    (*(code *)PTR_free_00713af8)(puVar3);
  }
  return;
}

