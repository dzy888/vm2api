// FUN_004ae770

void FUN_004ae770(undefined8 *param_1,undefined8 *param_2,long *param_3,uint param_4,
                 undefined4 param_5)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long extraout_RDX;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  long local_50;
  undefined8 local_48;
  undefined8 local_40;
  byte local_38;
  
  lVar10 = *param_3;
  if (lVar10 != -1) {
    lVar1 = param_3[1];
    lVar9 = param_3[2];
    FUN_00212ad0(lVar1,lVar9);
    if (extraout_RDX != 0) {
                    /* try { // try from 004ae7b8 to 004ae7cc has its CatchHandler @ 004ae90f */
      FUN_0060c150(&local_50,lVar1,lVar9);
                    /* try { // try from 004ae7e7 to 004ae7f5 has its CatchHandler @ 004ae8f7 */
      FUN_00606f30(&local_68,local_48,local_40);
                    /* try { // try from 004ae7f6 to 004ae802 has its CatchHandler @ 004ae8df */
      lVar9 = FUN_004ae620(param_2);
      if (0 < *(long *)(lVar9 + 0x130)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar9 + 0x138));
      }
      *(undefined8 *)(lVar9 + 0x140) = local_58;
      *(undefined4 *)(lVar9 + 0x130) = local_68;
      *(undefined4 *)(lVar9 + 0x134) = uStack_64;
      *(undefined4 *)(lVar9 + 0x138) = uStack_60;
      *(undefined4 *)(lVar9 + 0x13c) = uStack_5c;
      *(byte *)(lVar9 + 0x176) = *(byte *)(lVar9 + 0x176) | local_38;
      if (local_50 != 0) {
        (*(code *)PTR_free_00713af8)(local_48);
      }
    }
    if (lVar10 != 0) {
      (*(code *)PTR_free_00713af8)(lVar1);
    }
  }
  if ((param_4 & 1) != 0) {
                    /* try { // try from 004ae874 to 004ae87b has its CatchHandler @ 004ae924 */
    lVar10 = FUN_004ae620(param_2);
    *(undefined4 *)(lVar10 + 0x148) = 1;
    *(undefined4 *)(lVar10 + 0x14c) = param_5;
  }
  uVar2 = param_2[0xb];
  param_1[10] = param_2[10];
  param_1[0xb] = uVar2;
  uVar2 = param_2[9];
  param_1[8] = param_2[8];
  param_1[9] = uVar2;
  uVar2 = *param_2;
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar5 = param_2[3];
  uVar6 = param_2[4];
  uVar7 = param_2[5];
  uVar8 = param_2[7];
  param_1[6] = param_2[6];
  param_1[7] = uVar8;
  param_1[4] = uVar6;
  param_1[5] = uVar7;
  param_1[2] = uVar4;
  param_1[3] = uVar5;
  *param_1 = uVar2;
  param_1[1] = uVar3;
  return;
}

