// FUN_0021b0a0

void FUN_0021b0a0(undefined8 *param_1,undefined8 *param_2,long param_3,long param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long extraout_RDX;
  long extraout_RDX_00;
  
  if (param_3 != 0) {
    if (param_4 == 0) {
      lVar8 = 1;
      FUN_00212ad0(1,0);
      if (extraout_RDX_00 == 0) goto LAB_0021b141;
    }
    else {
      lVar8 = (*(code *)PTR_malloc_00713ae0)(param_4);
      if (lVar8 == 0) {
                    /* try { // try from 0021b17f to 0021b18b has its CatchHandler @ 0021b1a5 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,param_4);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar8,param_3,param_4);
      FUN_00212ad0(lVar8,param_4);
      if (extraout_RDX == 0) {
        (*(code *)PTR_free_00713af8)(lVar8);
        goto LAB_0021b141;
      }
    }
                    /* try { // try from 0021b119 to 0021b120 has its CatchHandler @ 0021b18e */
    lVar9 = FUN_004ae620(param_2);
    if (0 < *(long *)(lVar9 + 0x28)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar9 + 0x30));
    }
    *(long *)(lVar9 + 0x28) = param_4;
    *(long *)(lVar9 + 0x30) = lVar8;
    *(long *)(lVar9 + 0x38) = param_4;
  }
LAB_0021b141:
  uVar1 = param_2[0xb];
  param_1[10] = param_2[10];
  param_1[0xb] = uVar1;
  uVar1 = param_2[9];
  param_1[8] = param_2[8];
  param_1[9] = uVar1;
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  uVar5 = param_2[4];
  uVar6 = param_2[5];
  uVar7 = param_2[7];
  param_1[6] = param_2[6];
  param_1[7] = uVar7;
  param_1[4] = uVar5;
  param_1[5] = uVar6;
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  *param_1 = uVar1;
  param_1[1] = uVar2;
  return;
}

