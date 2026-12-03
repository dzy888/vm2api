// FUN_006b0360

void FUN_006b0360(undefined8 param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined8 local_1030 [512];
  
  local_1030[0] = 0;
  uVar3 = param_2 - (param_2 >> 1);
  uVar5 = 0x51615;
  if (param_2 < 0x51615) {
    uVar5 = param_2;
  }
  if (uVar5 <= uVar3) {
    uVar5 = uVar3;
  }
  uVar2 = 0x30;
  if (0x30 < uVar5) {
    uVar2 = uVar5;
  }
  if (uVar5 < 0xab) {
    puVar4 = local_1030;
  }
  else {
    if (0x555555555555555 < uVar3) {
      uVar2 = FUN_006517d0();
    }
    lVar1 = uVar2 * 0x18;
    if (lVar1 == 0) {
      puVar4 = (undefined8 *)&DAT_00000008;
    }
    else {
      auVar6 = (*(code *)PTR_malloc_00713ae0)(lVar1);
      puVar4 = auVar6._0_8_;
      if (puVar4 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(8,lVar1,auVar6._8_8_,uVar2);
      }
    }
  }
                    /* try { // try from 006b042c to 006b0433 has its CatchHandler @ 006b0458 */
  FUN_006b07d0();
  if (0xaa < uVar5) {
    (*(code *)PTR_free_00713af8)(puVar4);
  }
  return;
}

