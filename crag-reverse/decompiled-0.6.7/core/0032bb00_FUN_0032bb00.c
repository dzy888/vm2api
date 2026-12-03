// FUN_0032bb00

void FUN_0032bb00(ulong *param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  long lVar5;
  ulong extraout_RDX;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  ulong local_50;
  ulong local_48;
  
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_3 - param_2;
  local_50 = SUB168(auVar4 * ZEXT816(0xe38e38e38e38e38f),8);
  if (0xbfffffffffffffd0 < (ulong)(param_3 - param_2)) {
    FUN_006517d0();
    local_50 = extraout_RDX;
  }
  if (param_3 == param_2) {
    local_50 = 0;
    local_48 = 8;
  }
  else {
    local_50 = local_50 >> 6;
    local_48 = (*(code *)PTR_malloc_00713ae0)(local_50 * 0x30);
    if (local_48 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,local_50 * 0x30);
    }
    plVar8 = (long *)(local_48 + 0x28);
    plVar9 = (long *)(param_2 + 0x28);
    uVar7 = 0;
    do {
      lVar1 = plVar9[-3];
      lVar6 = 1;
      lVar5 = 1;
      if (lVar1 != 0) {
        lVar2 = plVar9[-4];
        lVar5 = (*(code *)PTR_malloc_00713ae0)(lVar1);
        if (lVar5 == 0) {
                    /* try { // try from 0032bcaf to 0032bcc0 has its CatchHandler @ 0032bcd0 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar1);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar5,lVar2,lVar1);
      }
      lVar2 = *plVar9;
      if (lVar2 != 0) {
        lVar3 = plVar9[-1];
        lVar6 = (*(code *)PTR_malloc_00713ae0)(lVar2);
        if (lVar6 == 0) {
                    /* try { // try from 0032bca0 to 0032bcac has its CatchHandler @ 0032bcd5 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar2);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar6,lVar3,lVar2);
      }
      plVar8[-5] = lVar1;
      plVar8[-4] = lVar5;
      plVar8[-3] = lVar1;
      plVar8[-2] = lVar2;
      plVar8[-1] = lVar6;
      *plVar8 = lVar2;
      uVar7 = uVar7 + 1;
      plVar8 = plVar8 + 6;
      plVar9 = plVar9 + 9;
    } while (local_50 != uVar7);
  }
  param_1[2] = local_50;
  *param_1 = local_50;
  param_1[1] = local_48;
  return;
}

