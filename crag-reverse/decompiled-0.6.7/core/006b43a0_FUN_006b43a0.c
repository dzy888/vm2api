// FUN_006b43a0

void FUN_006b43a0(undefined8 param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined8 local_1030 [512];
  
  local_1030[0] = 0;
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
      if (puVar3 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(8,uVar4,auVar6._8_8_,uVar1);
      }
      goto LAB_006b444f;
    }
    FUN_006517d0();
  }
  puVar3 = local_1030;
LAB_006b444f:
                    /* try { // try from 006b445a to 006b4461 has its CatchHandler @ 006b4493 */
  FUN_006b6360();
  if (0x100 < uVar5) {
    (*(code *)PTR_free_00713af8)(puVar3);
  }
  return;
}

