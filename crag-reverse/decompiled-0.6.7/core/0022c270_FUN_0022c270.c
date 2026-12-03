// FUN_0022c270

void FUN_0022c270(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  if ((char)param_1[9] != '\0') {
    lVar4 = *param_2;
    lVar10 = param_2[1];
    lVar11 = param_2[2];
    lVar5 = param_2[3];
    uVar7 = param_1[4];
    uVar9 = param_1[7];
    if (uVar9 == uVar7) {
                    /* try { // try from 0022c2b5 to 0022c2bd has its CatchHandler @ 0022c41a */
      FUN_004e3d20(param_1 + 4);
      uVar7 = param_1[4];
      uVar9 = param_1[7];
    }
    param_1[7] = uVar9 + 1;
    uVar8 = 0;
    if (uVar7 <= uVar9 + param_1[6]) {
      uVar8 = uVar7;
    }
    lVar3 = param_1[5];
    lVar6 = ((uVar9 + param_1[6]) - uVar8) * 0x50;
    puVar1 = (undefined8 *)(lVar3 + 0x40 + lVar6);
    *puVar1 = local_40;
    puVar1[1] = uStack_38;
    puVar1 = (undefined8 *)(lVar3 + 0x30 + lVar6);
    *puVar1 = local_50;
    puVar1[1] = uStack_48;
    plVar2 = (long *)(lVar3 + 0x20 + lVar6);
    *plVar2 = lVar5;
    plVar2[1] = lStack_58;
    plVar2 = (long *)(lVar3 + 0x10 + lVar6);
    *plVar2 = lVar10;
    plVar2[1] = lVar11;
    *(undefined8 *)(lVar3 + lVar6) = 0;
    ((undefined8 *)(lVar3 + lVar6))[1] = lVar4;
    return;
  }
  uVar7 = param_2[2];
  uVar9 = param_1[3];
  if (uVar9 == 0) {
LAB_0022c364:
    lVar10 = param_2[1];
    if (uVar7 == 0) goto LAB_0022c3c3;
    lVar11 = param_1[2];
    uVar9 = *param_1 - lVar11;
  }
  else {
    lVar4 = *param_1;
    uVar8 = param_1[2];
    if (uVar7 <= lVar4 - uVar8) goto LAB_0022c364;
    if (uVar8 < uVar9) {
                    /* try { // try from 0022c402 to 0022c412 has its CatchHandler @ 0022c42e */
                    /* WARNING: Subroutine does not return */
      FUN_0065a8a0(0,uVar9,uVar8,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070f9a8);
    }
    param_1[2] = 0;
    lVar11 = uVar8 - uVar9;
    if (lVar11 == 0) {
      lVar11 = 0;
    }
    else {
      (*(code *)PTR_memmove_00713b20)(param_1[1],uVar9 + param_1[1],lVar11);
      param_1[2] = lVar11;
    }
    param_1[3] = 0;
    lVar10 = param_2[1];
    uVar9 = lVar4 - lVar11;
  }
  if (uVar9 < uVar7) {
                    /* try { // try from 0022c3e3 to 0022c3fb has its CatchHandler @ 0022c415 */
    FUN_002ca600(param_1,lVar11,uVar7,1,1);
    lVar11 = param_1[2];
  }
  (*(code *)PTR_memcpy_00713ae8)(param_1[1] + lVar11,lVar10,uVar7);
  param_1[2] = lVar11 + uVar7;
  lVar10 = lVar10 + uVar7;
LAB_0022c3c3:
                    /* WARNING: Could not recover jumptable at 0x0022c3e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x20))(param_2[3],lVar10,0);
  return;
}

