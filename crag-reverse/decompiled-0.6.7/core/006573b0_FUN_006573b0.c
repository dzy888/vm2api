// FUN_006573b0

void FUN_006573b0(undefined8 *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined **ppuVar5;
  long *plVar6;
  
  lVar1 = *param_2;
  lVar2 = param_2[2];
  if (lVar2 == lVar1) {
    if (lVar2 == 0) {
      param_1[1] = 1;
      param_1[2] = 0;
      param_1[3] = 0;
      ppuVar5 = &PTR_LAB_0070e640;
    }
    else {
      uVar3 = param_2[1];
      if ((uVar3 & 1) == 0) {
        param_1[1] = uVar3;
        param_1[2] = lVar2;
        param_1[3] = uVar3 | 1;
        ppuVar5 = &PTR_LAB_0070ed68;
      }
      else {
        param_1[1] = uVar3;
        param_1[2] = lVar2;
        param_1[3] = uVar3;
        ppuVar5 = &PTR_LAB_0070ed90;
      }
    }
  }
  else {
    plVar6 = (long *)(*(code *)PTR_malloc_00713ae0)(0x18);
    if (plVar6 == (long *)0x0) {
                    /* try { // try from 00657462 to 00657470 has its CatchHandler @ 00657473 */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(8,0x18);
    }
    lVar4 = param_2[1];
    *plVar6 = lVar4;
    plVar6[1] = lVar1;
    plVar6[2] = 1;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
    param_1[3] = plVar6;
    ppuVar5 = &PTR_LAB_0070e730;
  }
  *param_1 = ppuVar5;
  return;
}

